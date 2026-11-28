/*
 * XREFs of ??$EnumerateViews@V_lambda_74f2d4e35b26c05f5177305784c52a2b_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@AEBV_lambda_74f2d4e35b26c05f5177305784c52a2b_@@@Z @ 0x180570850
 * Callers:
 *     ??$EnumerateAllStartTiles@V_lambda_18f3cbaba170ecf64f5b280701cf0e56_@@@OneCoreDataHelpers@@YAJPEAUIVisualElementEnumerator@@AEBV_lambda_18f3cbaba170ecf64f5b280701cf0e56_@@@Z @ 0x18056EE2C (--$EnumerateAllStartTiles@V_lambda_18f3cbaba170ecf64f5b280701cf0e56_@@@OneCoreDataHelpers@@YAJPE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$EnumerateViews@V_lambda_f25b1afa3f7a5e44b2a8186ce3534f38_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@AEBV_lambda_f25b1afa3f7a5e44b2a8186ce3534f38_@@@Z @ 0x180570BD0 (--$EnumerateViews@V_lambda_f25b1afa3f7a5e44b2a8186ce3534f38_@@@OneCoreDataHelpers@@YAJPEAUITileV.c)
 *     _lambda_5f04e2d0127e3bc041c7523167cf2eed_::operator() @ 0x180572CA4 (_lambda_5f04e2d0127e3bc041c7523167cf2eed_--operator().c)
 */

__int64 __fastcall OneCoreDataHelpers::EnumerateViews<_lambda_74f2d4e35b26c05f5177305784c52a2b_>(
        __int64 a1,
        _QWORD *a2)
{
  int v4; // eax
  int v5; // ebx
  __int64 v6; // rbx
  __int64 v7; // rdi
  int v8; // eax
  __int64 v10; // [rsp+20h] [rbp-20h] BYREF
  __int64 v11; // [rsp+28h] [rbp-18h] BYREF
  __int64 v12; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]

  v12 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 80LL))(a1, &v12);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v11 = 0LL;
    while ( 1 )
    {
      v6 = v12;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
      if ( (*(unsigned int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 24LL))(v6, &v11) )
      {
LABEL_10:
        v5 = 0;
        goto LABEL_11;
      }
      v7 = v11;
      v8 = lambda_5f04e2d0127e3bc041c7523167cf2eed_::operator()(*a2, v11);
      v5 = v8;
      if ( v8 < 0
        || (v10 = *a2,
            v8 = OneCoreDataHelpers::EnumerateViews<_lambda_f25b1afa3f7a5e44b2a8186ce3534f38_>(v7, &v10),
            v5 = v8,
            v8 < 0) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x99,
          (__int64)"internal\\shell\\inc\\onecoredatahelpers.h",
          (const char *)(unsigned int)v8);
      }
      if ( v5 < 0 )
        break;
      if ( v5 == 1 )
        goto LABEL_10;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x37,
      (__int64)"internal\\shell\\inc\\onecoredatahelpers.h",
      (const char *)(unsigned int)v5);
LABEL_11:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x32,
      (__int64)"internal\\shell\\inc\\onecoredatahelpers.h",
      (const char *)(unsigned int)v4);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
  return (unsigned int)v5;
}
