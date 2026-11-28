/*
 * XREFs of WfpAleValidateRemoteAddressAndProxyInRecord @ 0x1C01459BC
 * Callers:
 *     WfpAleAuthorizeConnect @ 0x1C00419A8 (WfpAleAuthorizeConnect.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     WfpAleLogRemoteAddressAndProxyValidation @ 0x1C014523C (WfpAleLogRemoteAddressAndProxyValidation.c)
 */

__int64 __fastcall WfpAleValidateRemoteAddressAndProxyInRecord(int *a1, __int16 a2, __int64 a3)
{
  __int64 *v3; // rbp
  __int64 v4; // rbx
  unsigned __int8 IsIpInRecord; // si
  __int64 v9; // rbp
  unsigned __int8 IsProxyInRecord; // di
  int *v11; // rdx
  __int128 *v12; // r8
  __int64 v13; // rcx
  int v15; // [rsp+30h] [rbp-48h] BYREF
  __int128 v16; // [rsp+38h] [rbp-40h] BYREF

  v3 = *(__int64 **)(a3 + 72);
  v4 = 0LL;
  IsIpInRecord = 0;
  if ( v3 )
  {
    v9 = *v3;
    IsProxyInRecord = NetioNrtIsProxyInRecord(a3, v9 + 96);
  }
  else
  {
    IsProxyInRecord = 1;
    v9 = a3;
  }
  if ( IsProxyInRecord )
  {
    if ( a2 == 2 )
    {
      v11 = &v15;
      v15 = *a1;
      v12 = 0LL;
LABEL_9:
      IsIpInRecord = NetioNrtIsIpInRecord(v9, v11, v12);
      goto LABEL_10;
    }
    if ( a2 == 23 )
    {
      v12 = &v16;
      v11 = 0LL;
      v16 = *(_OWORD *)a1;
      goto LABEL_9;
    }
  }
LABEL_10:
  WfpAleLogRemoteAddressAndProxyValidation((__int64)a1, a2, a3, IsProxyInRecord, IsIpInRecord);
  if ( !IsProxyInRecord || !IsIpInRecord )
    return WfpReportSysErrorAsNtStatus(v13, (int)"WfpAleValidateRemoteAddressAndProxyInRecord", -1073741790);
  return v4;
}
