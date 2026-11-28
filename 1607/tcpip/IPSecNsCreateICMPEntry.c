/*
 * XREFs of IPSecNsCreateICMPEntry @ 0x1C02097D8
 * Callers:
 *     IPSecCreateNsConnentryInbound @ 0x1C02093DC (IPSecCreateNsConnentryInbound.c)
 * Callees:
 *     WfpReportAppErrorAsNtStatus @ 0x1C0157724 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     IPSecLookupInboundHostConnectionEntry @ 0x1C0209550 (IPSecLookupInboundHostConnectionEntry.c)
 *     IPSecAcquireReadLockHashTable @ 0x1C020B3E0 (IPSecAcquireReadLockHashTable.c)
 *     IPSecReleaseReadLockHashTable @ 0x1C020B4C8 (IPSecReleaseReadLockHashTable.c)
 */

__int64 __fastcall IPSecNsCreateICMPEntry(__int64 a1)
{
  __int64 v2; // rdi
  int v3; // esi
  __int64 v5; // rcx
  int v6; // r10d
  int v7; // r9d
  char v9; // [rsp+40h] [rbp+8h] BYREF

  *(_WORD *)(a1 + 68) = -1;
  v2 = 0LL;
  v3 = 0;
  IPSecAcquireReadLockHashTable(&v9);
  while ( IPSecLookupInboundHostConnectionEntry(a1) )
  {
    if ( (*(_WORD *)(a1 + 68))-- == 1 )
      goto LABEL_6;
  }
  v3 = 1;
LABEL_6:
  IPSecReleaseReadLockHashTable(&v9);
  if ( v3 )
  {
    v6 = *(unsigned __int16 *)(a1 + 66);
    v7 = *(unsigned __int16 *)(a1 + 68);
    *(_DWORD *)(a1 + 136) = v7 + ((unsigned int)~v6 >> 16) + (unsigned __int16)~*(_WORD *)(a1 + 66);
    *(_DWORD *)(a1 + 140) = v6 + 0xFFFF + (unsigned __int16)~(_WORD)v7;
  }
  else
  {
    v2 = WfpReportAppErrorAsNtStatus(v5, (int)"IPSecNsCreateICMPEntry", -1073741823);
  }
  if ( v2 )
    WfpReportErrorIPSec(v2, (int)"IPSecNsCreateICMPEntry");
  return v2;
}
