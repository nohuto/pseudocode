/*
 * XREFs of IPSecProcessAuth @ 0x1C0237D0C
 * Callers:
 *     IpSecEspAuthInbound @ 0x1C0231514 (IpSecEspAuthInbound.c)
 *     IpSecEspInitOutbound @ 0x1C0231960 (IpSecEspInitOutbound.c)
 *     IpSecEspProcessOutbound @ 0x1C0231DE0 (IpSecEspProcessOutbound.c)
 *     IPSecAhProcessDataInbound @ 0x1C0231F20 (IPSecAhProcessDataInbound.c)
 *     IPSecAhProcessDataOutbound @ 0x1C0231FE4 (IPSecAhProcessDataOutbound.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0164A10 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C0164A24 (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecProcessAuth(__int64 a1, UCHAR *a2, ULONG a3, int a4)
{
  __int64 v4; // rbx
  void *v5; // rcx
  __int64 v6; // rax
  NTSTATUS v7; // eax
  __int64 v8; // rcx

  v4 = 0LL;
  if ( !a4 && !*(_DWORD *)a1 )
  {
    v5 = *(void **)(a1 + 8);
    if ( v5 )
    {
      v7 = BCryptHashData(v5, a2, a3, 0);
      if ( !v7 )
        return v4;
      v6 = WfpReportSysErrorAsNtStatus(v8, (int)"BCryptHashData", v7);
    }
    else
    {
      v6 = WfpReportAppErrorAsNtStatus(0LL, (int)"IPSecProcessAuth", -1073741816);
    }
    v4 = v6;
    if ( v6 )
      WfpReportErrorIPSec(v6, "IPSecProcessAuth");
  }
  return v4;
}
