/*
 * XREFs of ?LaunchAppByUserCustomizationIdAsync@Common@ClickNoteAppPackagingHelpers@@YAJPEBGPEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x1804BD448
 * Callers:
 *     ?DoCustomLaunchIfUserOverridden@ClickNote@@AEAAJPEBG_N1PEA_NAEAKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1804B5488 (-DoCustomLaunchIfUserOverridden@ClickNote@@AEAAJPEBG_N1PEA_NAEAKAEAV-$NativeString@V-$CoTaskMemP.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAsyncOperation@V?$CBasicResult@E$0A@@Internal@Windows@@_NVComTaskPoolHandler@23@V_lambda_a0f01a68d5ac0fc93c2efa576ac70955_@@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@_N@Foundation@1@W4TrustLevel@@AEBV_lambda_a0f01a68d5ac0fc93c2efa576ac70955_@@@Z @ 0x1804BD104 (--$MakeAsyncOperation@V-$CBasicResult@E$0A@@Internal@Windows@@_NVComTaskPoolHandler_ea_1804BD104.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ClickNoteAppPackagingHelpers::Common::LaunchAppByUserCustomizationIdAsync(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4)
{
  int v5; // eax
  __int64 v6; // r8
  int v7; // ebx
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rax
  _DWORD v12[4]; // [rsp+28h] [rbp-58h] BYREF
  __int64 v13; // [rsp+38h] [rbp-48h] BYREF
  __int64 v14; // [rsp+40h] [rbp-40h]
  __int64 v15; // [rsp+48h] [rbp-38h]
  char v16; // [rsp+50h] [rbp-30h]
  __int64 v17[3]; // [rsp+58h] [rbp-28h] BYREF
  char v18; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0;
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)&v13,
         a1,
         0xFFFFFFFFFFFFFFFFuLL,
         a4);
  v7 = v5;
  if ( v5 < 0 )
  {
    v8 = (unsigned int)v5;
    v9 = 123LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
      (const char *)v8);
    goto LABEL_6;
  }
  v17[1] = v14;
  v17[2] = v15;
  v10 = v13;
  v13 = 0LL;
  v15 = 0LL;
  v14 = 0LL;
  v17[0] = v10;
  v18 = 0;
  v16 = 1;
  v12[0] = 3;
  v12[1] = 128;
  v12[2] = 0;
  v7 = Windows::Internal::MakeAsyncOperation<Windows::Internal::CBasicResult<unsigned char,0>,bool,Windows::Internal::ComTaskPoolHandler,_lambda_a0f01a68d5ac0fc93c2efa576ac70955_>(
         (__int64)v12,
         a2,
         v6,
         v17);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v17);
  if ( v7 < 0 )
  {
    v8 = (unsigned int)v7;
    v9 = 155LL;
    goto LABEL_5;
  }
LABEL_6:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  return (unsigned int)v7;
}
