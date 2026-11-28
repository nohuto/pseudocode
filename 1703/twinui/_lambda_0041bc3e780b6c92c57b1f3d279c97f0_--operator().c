/*
 * XREFs of _lambda_0041bc3e780b6c92c57b1f3d279c97f0_::operator() @ 0x18043C288
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0041bc3e780b6c92c57b1f3d279c97f0___::Run @ 0x18043C8D0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_0041bc3e780b6c92c57b1f3d279c97f0___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0CL@@StringReference@Internal@Windows@@QEAA@AEAY0CL@$$CBG@Z @ 0x1801A67E0 (--$-0$0CL@@StringReference@Internal@Windows@@QEAA@AEAY0CL@$$CBG@Z.c)
 *     ??$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YAJPEAUIAsyncAction@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1802A88D8 (--$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YAJPEA.c)
 *     ??$ActivateInstance@V?$ComPtr@UIProcessCreativeEvent@ContentManagement@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIProcessCreativeEvent@ContentManagement@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18043C038 (--$ActivateInstance@V-$ComPtr@UIProcessCreativeEvent@ContentManagement@@@WRL@Microsoft@@@Foundat.c)
 *     Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_IInspectable_____ptr64_HSTRING_______ptr64___lambda_dddc3cd11837962d436a33d61493d369___ @ 0x18043C0D4 (Microsoft--WRL--Callback_Windows--Foundation--ITypedEventHandler_IInspectable_____ptr64_HSTRING_.c)
 */

__int64 __fastcall lambda_0041bc3e780b6c92c57b1f3d279c97f0_::operator()(unsigned int *a1)
{
  HSTRING__ **v2; // rax
  HRESULT v3; // eax
  unsigned int v4; // edi
  Windows::Foundation::ITypedEventHandler<IInspectable *,HSTRING__ *> *ptr; // rdi
  Windows::Foundation::ITypedEventHandler<IInspectable *,HSTRING__ *> *v6; // rbx
  HRESULT v7; // eax
  void *v8; // r8
  unsigned int v9; // edx
  Microsoft::WRL::ComPtr<ITaskService> v11; // [rsp+48h] [rbp+7h] BYREF
  Microsoft::WRL::ComPtr<ContentManagement::IProcessCreativeEvent> spProcessCreativeEvent; // [rsp+50h] [rbp+Fh] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<IInspectable *,HSTRING__ *> > launchUriCallback; // [rsp+58h] [rbp+17h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<IInspectable *,HSTRING__ *> > result; // [rsp+60h] [rbp+1Fh] BYREF
  Windows::Internal::StringReference v15; // [rsp+68h] [rbp+27h] BYREF
  void *retaddr; // [rsp+A0h] [rbp+5Fh]

  launchUriCallback.ptr_ = 0LL;
  Windows::Internal::StringReference::StringReference(
    &v15,
    (const wchar_t (*)[43])RuntimeClass_ContentManagement_ContentManagementService);
  v3 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<ContentManagement::IProcessCreativeEvent>>(
         *v2,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ContentManagement::IProcessCreativeEvent> >)&launchUriCallback);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x2Bu,
      "shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp",
      v3);
    goto LABEL_11;
  }
  LODWORD(spProcessCreativeEvent.ptr_) = *a1;
  Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_IInspectable_____ptr64_HSTRING_______ptr64___lambda_dddc3cd11837962d436a33d61493d369___(
    &result,
    (ProcessCreativeEvent::__l5::<lambda_0041bc3e780b6c92c57b1f3d279c97f0>::()::__l2::<lambda_dddc3cd11837962d436a33d61493d369> *)&spProcessCreativeEvent);
  v11.ptr_ = 0LL;
  ptr = launchUriCallback.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  v6 = result.ptr_;
  v7 = ((__int64 (__fastcall *)(Windows::Foundation::ITypedEventHandler<IInspectable *,HSTRING__ *> *, _QWORD, _QWORD, Windows::Foundation::ITypedEventHandler<IInspectable *,HSTRING__ *> *, _QWORD, Microsoft::WRL::ComPtr<ITaskService> *))ptr->__vftable[1].Invoke)(
         ptr,
         *a1,
         *(_QWORD *)(*((_QWORD *)a1 + 1) + 8LL),
         result.ptr_,
         0LL,
         &v11);
  v4 = v7;
  if ( v7 < 0 )
  {
    v9 = 66;
LABEL_7:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v9,
      "shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp",
      v7);
    goto LABEL_9;
  }
  v7 = WaitForCompletion<Windows::Foundation::IAsyncActionCompletedHandler,Windows::Foundation::IAsyncAction>(
         (Windows::Foundation::IAsyncAction *)v11.ptr_,
         8u,
         v8);
  v4 = v7;
  if ( v7 < 0 )
  {
    v9 = 67;
    goto LABEL_7;
  }
  v4 = 0;
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  if ( v6 )
    v6->Release(v6);
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&launchUriCallback);
  return v4;
}
