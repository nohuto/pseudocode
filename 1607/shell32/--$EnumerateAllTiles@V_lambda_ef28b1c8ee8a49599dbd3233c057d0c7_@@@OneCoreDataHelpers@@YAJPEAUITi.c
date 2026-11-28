/*
 * XREFs of ??$EnumerateAllTiles@V_lambda_ef28b1c8ee8a49599dbd3233c057d0c7_@@@OneCoreDataHelpers@@YAJPEAUITileInfoEnumerator@@AEBV_lambda_ef28b1c8ee8a49599dbd3233c057d0c7_@@@Z @ 0x18056FDD8
 * Callers:
 *     ??$EnumerateAllTiles@V_lambda_ef28b1c8ee8a49599dbd3233c057d0c7_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@AEBV_lambda_ef28b1c8ee8a49599dbd3233c057d0c7_@@@Z @ 0x18056FEA8 (--$EnumerateAllTiles@V_lambda_ef28b1c8ee8a49599dbd3233c057d0c7_@@@OneCoreDataHelper_ea_18056FEA8.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     _lambda_18f3cbaba170ecf64f5b280701cf0e56_::operator() @ 0x180572134 (_lambda_18f3cbaba170ecf64f5b280701cf0e56_--operator().c)
 */

__int64 __fastcall OneCoreDataHelpers::EnumerateAllTiles<_lambda_ef28b1c8ee8a49599dbd3233c057d0c7_>(
        __int64 a1,
        _QWORD *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v7 = 0LL;
  while ( 1 )
  {
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v7);
    if ( (*(unsigned int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 24LL))(a1, &v7) )
    {
LABEL_5:
      v5 = 0;
      goto LABEL_6;
    }
    v4 = lambda_18f3cbaba170ecf64f5b280701cf0e56_::operator()(a2[1], v7, *a2);
    v5 = v4;
    if ( v4 < 0 )
      break;
    if ( v4 == 1 )
      goto LABEL_5;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x89,
    (__int64)"internal\\shell\\inc\\onecoredatahelpers.h",
    (const char *)(unsigned int)v4);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1A,
    (__int64)"internal\\shell\\inc\\onecoredatahelpers.h",
    (const char *)v5);
LABEL_6:
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v7);
  return v5;
}
