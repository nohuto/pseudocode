/*
 * XREFs of WfpAleValidateRemoteAddressInRecord @ 0x1C0146BB8
 * Callers:
 *     WfpAleAuthorizeConnect @ 0x1C0073774 (WfpAleAuthorizeConnect.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     WfpAleLogRemoteAddressValidation @ 0x1C0146460 (WfpAleLogRemoteAddressValidation.c)
 */

__int64 __fastcall WfpAleValidateRemoteAddressInRecord(int *a1, __int16 a2, __int64 a3)
{
  __int64 v3; // rbx
  unsigned __int8 IsIpInRecord; // di
  int *v8; // rdx
  __int128 *v9; // r8
  __int64 v10; // rcx
  int v12; // [rsp+20h] [rbp-38h] BYREF
  __int128 v13; // [rsp+28h] [rbp-30h] BYREF

  v3 = 0LL;
  IsIpInRecord = 0;
  if ( a2 == 2 )
  {
    v8 = &v12;
    v12 = *a1;
    v9 = 0LL;
  }
  else
  {
    if ( a2 != 23 )
      goto LABEL_6;
    v9 = &v13;
    v8 = 0LL;
    v13 = *(_OWORD *)a1;
  }
  IsIpInRecord = NetioNrtIsIpInRecord(a3, v8, v9);
LABEL_6:
  WfpAleLogRemoteAddressValidation((__int64)a1, a2, a3, IsIpInRecord);
  if ( !IsIpInRecord )
    return WfpReportSysErrorAsNtStatus(v10, (int)"WfpAleValidateRemoteAddressInRecord", -1073741790);
  return v3;
}
