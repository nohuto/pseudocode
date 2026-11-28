/*
 * XREFs of _lambda_a0f01a68d5ac0fc93c2efa576ac70955_::operator() @ 0x1804BD1E0
 * Callers:
 *     ?Run@?$COperationLambda0@V?$CCallAsyncLambda@V_lambda_a0f01a68d5ac0fc93c2efa576ac70955_@@@Internal@Windows@@V?$CBasicResult@E$0A@@23@@Internal@Windows@@UEAAJW4AsyncStage@23@JAEAV?$CBasicResult@E$0A@@23@@Z @ 0x1804BD560 (-Run@-$COperationLambda0@V-$CCallAsyncLambda@V_lambda_a0f01a68d5ac0fc93c2efa576ac70955_@@@Intern.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LaunchAppByAppUserModelId@Common@ClickNoteAppPackagingHelpers@@YAJPEBG@Z @ 0x1804BD3E0 (-LaunchAppByAppUserModelId@Common@ClickNoteAppPackagingHelpers@@YAJPEBG@Z.c)
 *     ?TryLaunchAppByPackageFamilyAndDisplayNameBlocking@Common@ClickNoteAppPackagingHelpers@@YAJPEBG0@Z @ 0x1804BD58C (-TryLaunchAppByPackageFamilyAndDisplayNameBlocking@Common@ClickNoteAppPackagingHelpers@@YAJPEBG0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_a0f01a68d5ac0fc93c2efa576ac70955_::operator()(const wchar_t **a1, __int64 a2)
{
  wchar_t *v4; // rax
  const unsigned __int16 *v5; // rdx
  wchar_t *v6; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // r9
  __int64 v10; // rdx
  wchar_t *v11; // rax
  __int64 v12; // r9
  wchar_t *v13; // rdi
  int v14; // eax
  __int64 v15; // r9
  int v16; // eax
  const unsigned __int16 *v17; // r8
  unsigned __int16 *v19[3]; // [rsp+28h] [rbp-38h] BYREF
  ClickNoteAppPackagingHelpers::Common *v20[4]; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v4 = wcschr(*a1, 0x21u);
  v6 = (wchar_t *)*a1;
  if ( v4 )
  {
    v7 = ClickNoteAppPackagingHelpers::Common::LaunchAppByAppUserModelId((ClickNoteAppPackagingHelpers::Common *)v6, v5);
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = (unsigned int)v7;
      v10 = 136LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (__int64)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
        (const char *)v9);
    }
  }
  else
  {
    v11 = wcschr(v6, 0x40u);
    v13 = v11;
    if ( !v11 )
    {
      v8 = -2147024809;
      v9 = 2147942487LL;
      v10 = 141LL;
      goto LABEL_4;
    }
    memset(v20, 0, 24);
    v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v20,
            (__int64)*a1,
            v11 - *a1,
            v12);
    v8 = v14;
    if ( v14 >= 0 )
    {
      memset(v19, 0, sizeof(v19));
      v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)v19,
              (__int64)(v13 + 1),
              0xFFFFFFFFFFFFFFFFuLL,
              v15);
      v8 = v16;
      if ( v16 >= 0 )
      {
        *(_BYTE *)(a2 + 16) = ClickNoteAppPackagingHelpers::Common::TryLaunchAppByPackageFamilyAndDisplayNameBlocking(
                                v20[0],
                                v19[0],
                                v17) >= 0;
        v8 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x93,
          (__int64)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
          (const char *)(unsigned int)v16);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x91,
        (__int64)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
        (const char *)(unsigned int)v14);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
  }
  return v8;
}
