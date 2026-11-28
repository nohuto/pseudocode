/*
 * XREFs of IPSecNsCreateICMPEntry @ 0x1C021DA1C
 * Callers:
 *     IPSecCreateNsConnentryInbound @ 0x1C021D5F4 (IPSecCreateNsConnentryInbound.c)
 * Callees:
 *     WfpReportAppErrorAsNtStatus @ 0x1C015A814 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C015A820 (WfpReportErrorIPSec.c)
 *     IPSecLookupInboundHostConnectionEntry @ 0x1C021D770 (IPSecLookupInboundHostConnectionEntry.c)
 */

__int64 __fastcall IPSecNsCreateICMPEntry(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rcx
  int v5; // r10d
  int v6; // r9d

  *(_WORD *)(a1 + 68) = -1;
  v2 = 0LL;
  while ( IPSecLookupInboundHostConnectionEntry(a1) )
  {
    if ( (*(_WORD *)(a1 + 68))-- == 1 )
    {
      v2 = WfpReportAppErrorAsNtStatus(v3, (int)"IPSecNsCreateICMPEntry", -1073741823);
      goto LABEL_6;
    }
  }
  v5 = *(unsigned __int16 *)(a1 + 66);
  v6 = *(unsigned __int16 *)(a1 + 68);
  *(_DWORD *)(a1 + 136) = v6 + ((unsigned int)~v5 >> 16) + (unsigned __int16)~*(_WORD *)(a1 + 66);
  *(_DWORD *)(a1 + 140) = v5 + 0xFFFF + (unsigned __int16)~(_WORD)v6;
LABEL_6:
  if ( v2 )
    WfpReportErrorIPSec(v2, "IPSecNsCreateICMPEntry");
  return v2;
}
