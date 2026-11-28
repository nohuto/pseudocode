/*
 * XREFs of ?ReportFailure_CaughtExceptionCommon@details@wil@@YAJPEAXIPEBD110W4FailureType@2@PEAG_KW4SupportedExceptions@2@@Z @ 0x180325A48
 * Callers:
 *     ?GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosticsInfo@3@JPEAX@Z @ 0x1803251A8 (-GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosti.c)
 * Callees:
 *     ?ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z @ 0x1800918EC (-ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::details::ReportFailure_CaughtExceptionCommon(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  char v9; // dl
  __int64 v12; // rcx
  int v13; // ebx
  int v14; // eax
  char v15; // r9
  __int64 v17; // [rsp+38h] [rbp-60h]
  _BYTE v18[8]; // [rsp+50h] [rbp-48h] BYREF

  v9 = 0;
  v18[0] = 0;
  v12 = -1LL;
  do
    ++v12;
  while ( *(_WORD *)(a8 + 2 * v12) );
  v13 = 0;
  if ( g_pfnResultFromCaughtExceptionInternal )
  {
    v14 = g_pfnResultFromCaughtExceptionInternal(a8 + 2 * v12, 2048 - v12, v18);
    v9 = v18[0];
    v13 = v14;
  }
  if ( v13 >= 0 )
    v13 = -2147024322;
  v15 = 1;
  if ( v9 )
    v15 = 5;
  LODWORD(v17) = v13;
  wil::details::ReportFailure(a1, a2, a3, 0LL, 0LL, a6, 2, v17, a8, v15);
  return (unsigned int)v13;
}
