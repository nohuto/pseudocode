/*
 * XREFs of ??$CreateGitHelper@UIDevicesCharmProjectionManagerEventHandlerAdapter@@V?$GitPtrSupportsAgile@UIDevicesCharmProjectionManagerEventHandlerAdapter@@@Internal@Windows@@@Details@Internal@Windows@@YAJPEAUIDevicesCharmProjectionManagerEventHandlerAdapter@@PEAPEAU3@@Z @ 0x1803C0EB8
 * Callers:
 *     ?Add@?$GitEventSourceSupportsAgile@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@QEAAJPEAUIDevicesCharmProjectionManagerEventHandlerAdapter@@PEAUEventRegistrationToken@@@Z @ 0x1803C1C80 (-Add@-$GitEventSourceSupportsAgile@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U-$Invoke.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$Make@U?$GitInvokeHelper@UIDevicesCharmProjectionManagerEventHandlerAdapter@@V?$GitPtrSupportsAgile@UIDevicesCharmProjectionManagerEventHandlerAdapter@@@Internal@Windows@@$0A@@Details@Internal@Windows@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$GitInvokeHelper@UIDevicesCharmProjectionManagerEventHandlerAdapter@@V?$GitPtrSupportsAgile@UIDevicesCharmProjectionManagerEventHandlerAdapter@@@Internal@Windows@@$0A@@Details@Internal@Windows@@@12@XZ @ 0x1803C11EC (--$Make@U-$GitInvokeHelper@UIDevicesCharmProjectionManagerEventHandlerAdapter@@V-$GitPtrSupports.c)
 */

__int64 __fastcall Windows::Internal::Details::CreateGitHelper<IDevicesCharmProjectionManagerEventHandlerAdapter,Windows::Internal::GitPtrSupportsAgile<IDevicesCharmProjectionManagerEventHandlerAdapter>>(
        IDevicesCharmProjectionManagerEventHandlerAdapter *delegateInterface,
        IDevicesCharmProjectionManagerEventHandlerAdapter **wrapper)
{
  Microsoft::WRL::ComPtr<ITaskService> *v4; // rax
  Microsoft::WRL::ComPtr<ITaskService> *ptr; // rbx
  Windows::Internal::Details::GitInvokeHelper<IDevicesCharmProjectionManagerEventHandlerAdapter,Windows::Internal::GitPtrSupportsAgile<IDevicesCharmProjectionManagerEventHandlerAdapter>,0> *v6; // rcx
  HRESULT AgileReference; // edi
  ITaskService **p_ptr; // rsi
  ITaskService *v9; // rcx
  Microsoft::WRL::ComPtr<ITaskService> v11; // [rsp+48h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Details::GitInvokeHelper<IDevicesCharmProjectionManagerEventHandlerAdapter,Windows::Internal::GitPtrSupportsAgile<IDevicesCharmProjectionManagerEventHandlerAdapter>,0> > result; // [rsp+50h] [rbp+18h] BYREF

  *wrapper = 0LL;
  v4 = (Microsoft::WRL::ComPtr<ITaskService> *)Microsoft::WRL::Details::Make<Windows::Internal::Details::GitInvokeHelper<IDevicesCharmProjectionManagerEventHandlerAdapter,Windows::Internal::GitPtrSupportsAgile<IDevicesCharmProjectionManagerEventHandlerAdapter>,0>,>(&result);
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
                         &GUID_8813377b_4451_440f_ac11_80a44c9e049c,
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
      AgileReference = ((__int64 (__fastcall *)(Microsoft::WRL::ComPtr<ITaskService> *, GUID *, IDevicesCharmProjectionManagerEventHandlerAdapter **))ptr->ptr_->__vftable)(
                         ptr,
                         &GUID_8813377b_4451_440f_ac11_80a44c9e049c,
                         wrapper);
    ((void (__fastcall *)(Microsoft::WRL::ComPtr<ITaskService> *))ptr->ptr_[2].__vftable)(ptr);
  }
  return (unsigned int)AgileReference;
}
