/*
 * XREFs of _lambda_5ecc9535661ce46ce975ee30c6bb68d3_::operator() @ 0x1804B4C40
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_5ecc9535661ce46ce975ee30c6bb68d3_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1804BBEF0 (-Run@-$CTaskWrapper@V_lambda_5ecc9535661ce46ce975ee30c6bb68d3_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180083070 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1804B52E0 (-ContinueOnCurrentThread@-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTa.c)
 *     _anonymous_namespace_::EnsureScreenClipAppPackageRegistered @ 0x1804BB15C (_anonymous_namespace_--EnsureScreenClipAppPackageRegistered.c)
 *     ?Stop@?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1804BC204 (-Stop@-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?DoScreenclipLaunch@ClickNoteCommon@@SAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@00@Z @ 0x1805B0394 (-DoScreenclipLaunch@ClickNoteCommon@@SAJAEBV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_5ecc9535661ce46ce975ee30c6bb68d3_::operator()(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  int v5; // eax
  __int64 v7; // [rsp+28h] [rbp-70h] BYREF
  __int64 v8; // [rsp+30h] [rbp-68h]
  __int64 v9; // [rsp+38h] [rbp-60h]
  _BYTE v10[80]; // [rsp+40h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (struct wil::details::IFailureCallback *)(a1 + 72),
    (wil::ActivityThreadWatcher *)v10);
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
  v8 = -1LL;
  v9 = -1LL;
  v2 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)(*(_QWORD *)a1 + 80LL) + 56LL))(
         *(_QWORD *)a1 + 80LL,
         &v7);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v5 = anonymous_namespace_::EnsureScreenClipAppPackageRegistered(*(_QWORD *)(a1 + 40));
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x296,
        (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
        (const char *)(unsigned int)v5);
    v2 = ClickNoteCommon::DoScreenclipLaunch(a1 + 8, a1 + 40, &v7);
    v3 = v2;
    if ( v2 >= 0 )
    {
      wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(a1 + 72);
      v3 = 0;
      goto LABEL_9;
    }
    v4 = 664LL;
  }
  else
  {
    v4 = 660LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v4,
    (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
    (const char *)(unsigned int)v2);
LABEL_9:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v10);
  return v3;
}
