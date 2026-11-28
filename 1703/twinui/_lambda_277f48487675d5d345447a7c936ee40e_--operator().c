/*
 * XREFs of _lambda_277f48487675d5d345447a7c936ee40e_::operator() @ 0x1803CCCCC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_277f48487675d5d345447a7c936ee40e___::Run @ 0x1803D3F80 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_277f48487675d5d345447a7c936ee40e___--Run.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180092004 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x180092E78 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1801FC2D8 (-ContinueOnCurrentThread@-$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflecto.c)
 *     _anonymous_namespace_::EnsureScreenClipAppPackageRegistered @ 0x1803D313C (_anonymous_namespace_--EnsureScreenClipAppPackageRegistered.c)
 *     ?Stop@?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1803D42DC (-Stop@-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?DoScreenclipLaunch@ClickNoteCommon@@SAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1804E79F0 (-DoScreenclipLaunch@ClickNoteCommon@@SAJAEBV-$NativeString@V-$CoTaskMemPolicy@G@Int_ea_1804E79F0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_277f48487675d5d345447a7c936ee40e_::operator()(__int64 a1)
{
  wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *v2; // rdi
  HRESULT v3; // eax
  HRESULT v4; // eax
  HRESULT v5; // edx
  unsigned int v6; // ebx
  wil::ActivityThreadWatcher activityContinuation; // [rsp+30h] [rbp-58h] BYREF
  void *retaddr; // [rsp+88h] [rbp+0h]

  v2 = (wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)(a1 + 64);
  wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)(a1 + 64),
    &activityContinuation);
  v3 = anonymous_namespace_::EnsureScreenClipAppPackageRegistered(*(const wchar_t **)a1);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x26Du, "shell\\twinui\\clicknote\\lib\\clicknote.cpp", v3);
  v4 = ClickNoteCommon::DoScreenclipLaunch((const Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)(a1 + 32));
  v6 = v4;
  if ( v4 >= 0 )
  {
    wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v2, v5);
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x26Eu, "shell\\twinui\\clicknote\\lib\\clicknote.cpp", v4);
  }
  if ( activityContinuation.m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StopWatching(&activityContinuation.m_callbackHolder);
  wil::details::StoredCallContextInfo::ClearMessage(&activityContinuation.m_callContext);
  return v6;
}
