/*
 * XREFs of ??$EnumerateAllTiles@V_lambda_3ac2178e67e55344b48353f933b7f099_@@@OneCoreDataHelpers@@YAJPEAUITileInfoEnumerator@@AEBV_lambda_3ac2178e67e55344b48353f933b7f099_@@@Z @ 0x180036D2C
 * Callers:
 *     ??$EnumerateAllTiles@V_lambda_3ac2178e67e55344b48353f933b7f099_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@AEBV_lambda_3ac2178e67e55344b48353f933b7f099_@@@Z @ 0x180092110 (--$EnumerateAllTiles@V_lambda_3ac2178e67e55344b48353f933b7f099_@@@OneCoreDataHelper_ea_180092110.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _lambda_3ac2178e67e55344b48353f933b7f099_::operator() @ 0x180036DC8 (_lambda_3ac2178e67e55344b48353f933b7f099_--operator().c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall OneCoreDataHelpers::EnumerateAllTiles<_lambda_3ac2178e67e55344b48353f933b7f099_>(
        __int64 a1,
        __int64 a2)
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
    v4 = lambda_3ac2178e67e55344b48353f933b7f099_::operator()(a2, v7);
    v5 = v4;
    if ( v4 < 0 )
      break;
    if ( v4 == 1 )
      goto LABEL_5;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1A,
    (unsigned int)"internal\\shell\\inc\\onecoredatahelpers.h",
    (const char *)(unsigned int)v4,
    v7);
LABEL_6:
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v7);
  return v5;
}
