/*
 * XREFs of IPSecCompleteAuth @ 0x1C020F358
 * Callers:
 *     IpSecEspAuthCompleteInbound @ 0x1C01793D4 (IpSecEspAuthCompleteInbound.c)
 *     IpSecEspCompleteOutbound @ 0x1C020A1DC (IpSecEspCompleteOutbound.c)
 *     IpSecAhCompleteInbound @ 0x1C020AE54 (IpSecAhCompleteInbound.c)
 *     IpSecAhCompleteOutbound @ 0x1C020AFF0 (IpSecAhCompleteOutbound.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0157724 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     IPsecCleanupAuthContext @ 0x1C020FB68 (IPsecCleanupAuthContext.c)
 */

__int64 __fastcall IPSecCompleteAuth(__int64 a1, __int64 a2, UCHAR *a3, __int64 a4, int a5, _DWORD *a6)
{
  __int64 v6; // rbx
  void *v9; // rcx
  __int64 v10; // rax
  NTSTATUS v11; // eax
  __int64 v12; // rcx

  v6 = 0LL;
  if ( a5 )
    return v6;
  if ( *(_DWORD *)a2 )
  {
    *a6 = 1;
    return v6;
  }
  *a6 = 0;
  v9 = *(void **)(a2 + 8);
  if ( !v9 )
  {
    v10 = WfpReportAppErrorAsNtStatus(0LL, (int)"IPSecCompleteAuth", -1073741816);
LABEL_6:
    v6 = v10;
    goto LABEL_10;
  }
  v11 = BCryptFinishHash(v9, a3, *((_DWORD *)&unk_1C01C8BD8 + 48 * *(unsigned __int8 *)(a1 + 1)), 0);
  if ( v11 )
  {
    v10 = WfpReportSysErrorAsNtStatus(v12, (int)"BCryptFinishHash", v11);
    goto LABEL_6;
  }
  IPsecCleanupAuthContext(a1, a2);
LABEL_10:
  if ( v6 )
    WfpReportErrorIPSec(v6, (int)"IPSecCompleteAuth");
  return v6;
}
