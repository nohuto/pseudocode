/*
 * XREFs of ??$CreateGitHelper@UIMiracastConnectionEventHandlerAdapter@@V?$GitPtrSupportsAgile@UIMiracastConnectionEventHandlerAdapter@@@Internal@Windows@@@Details@Internal@Windows@@YAJPEAUIMiracastConnectionEventHandlerAdapter@@PEAPEAU3@@Z @ 0x1803C0FC4
 * Callers:
 *     ?Add@?$GitEventSourceSupportsAgile@UIMiracastConnectionEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@QEAAJPEAUIMiracastConnectionEventHandlerAdapter@@PEAUEventRegistrationToken@@@Z @ 0x1803C1D14 (-Add@-$GitEventSourceSupportsAgile@UIMiracastConnectionEventHandlerAdapter@@U-$InvokeModeOptions.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$Make@U?$GitInvokeHelper@UIMiracastConnectionEventHandlerAdapter@@V?$GitPtrSupportsAgile@UIMiracastConnectionEventHandlerAdapter@@@Internal@Windows@@$0A@@Details@Internal@Windows@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$GitInvokeHelper@UIMiracastConnectionEventHandlerAdapter@@V?$GitPtrSupportsAgile@UIMiracastConnectionEventHandlerAdapter@@@Internal@Windows@@$0A@@Details@Internal@Windows@@@12@XZ @ 0x1803C126C (--$Make@U-$GitInvokeHelper@UIMiracastConnectionEventHandlerAdapter@@V-$GitPtrSupportsAgile@UIMir.c)
 */

__int64 __fastcall Windows::Internal::Details::CreateGitHelper<IMiracastConnectionEventHandlerAdapter,Windows::Internal::GitPtrSupportsAgile<IMiracastConnectionEventHandlerAdapter>>(
        IMiracastConnectionEventHandlerAdapter *delegateInterface,
        IMiracastConnectionEventHandlerAdapter **wrapper)
{
  Microsoft::WRL::ComPtr<ITaskService> *v4; // rax
  Microsoft::WRL::ComPtr<ITaskService> *ptr; // rbx
  Windows::Internal::Details::GitInvokeHelper<IMiracastConnectionEventHandlerAdapter,Windows::Internal::GitPtrSupportsAgile<IMiracastConnectionEventHandlerAdapter>,0> *v6; // rcx
  HRESULT AgileReference; // edi
  ITaskService **p_ptr; // rsi
  ITaskService *v9; // rcx
  Microsoft::WRL::ComPtr<ITaskService> v11; // [rsp+48h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Details::GitInvokeHelper<IMiracastConnectionEventHandlerAdapter,Windows::Internal::GitPtrSupportsAgile<IMiracastConnectionEventHandlerAdapter>,0> > result; // [rsp+50h] [rbp+18h] BYREF

  *wrapper = 0LL;
  v4 = (Microsoft::WRL::ComPtr<ITaskService> *)Microsoft::WRL::Details::Make<Windows::Internal::Details::GitInvokeHelper<IMiracastConnectionEventHandlerAdapter,Windows::Internal::GitPtrSupportsAgile<IMiracastConnectionEventHandlerAdapter>,0>,>(&result);
  ptr = 0LL;
  if ( &v11 != v4 )
  {
    ptr = (Microsoft::WRL::ComPtr<ITaskService> *)v4->ptr_;
    v4->ptr_ = 0LL;
  }
  v6 = result.ptr_;
  if ( result.ptr_ )
  {
    result.ptr_ = 0LL;
    v6->Release(v6);
  }
  AgileReference = ptr == 0LL ? 0x8007000E : 0;
  if ( ptr )
  {
    p_ptr = &ptr[7].ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(ptr + 7);
    AgileReference = 0;
    if ( delegateInterface )
    {
      v11.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
      AgileReference = RoGetAgileReference(
                         AGILEREFERENCE_DEFAULT,
                         &GUID_d0de459a_b8f1_45fc_a97a_a36675b2c0b9,
                         delegateInterface,
                         (IAgileReference **)&v11);
      if ( AgileReference >= 0 )
      {
        v9 = *p_ptr;
        *p_ptr = v11.ptr_;
        v11.ptr_ = v9;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    }
    if ( AgileReference >= 0 )
      AgileReference = ((__int64 (__fastcall *)(Microsoft::WRL::ComPtr<ITaskService> *, GUID *, IMiracastConnectionEventHandlerAdapter **))ptr->ptr_->__vftable)(
                         ptr,
                         &GUID_d0de459a_b8f1_45fc_a97a_a36675b2c0b9,
                         wrapper);
    ((void (__fastcall *)(Microsoft::WRL::ComPtr<ITaskService> *))ptr->ptr_[2].__vftable)(ptr);
  }
  return (unsigned int)AgileReference;
}
