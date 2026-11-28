/*
 * XREFs of ?Unregister@CImmersiveSessionIdleDetector@@UEAAJK@Z @ 0x18049A7E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveSessionIdleDetector::Unregister(
        CImmersiveSessionIdleDetector *this,
        unsigned int dwCookie)
{
  unsigned int v2; // ebx
  int v3; // edx
  unsigned __int64 v4; // rax
  CImmersiveShellComponent::ISC_SERVICE *parray; // rdx
  __int64 v6; // r8
  unsigned int *v7; // rdx

  if ( dwCookie )
  {
    v2 = 0;
    v3 = dwCookie - 1;
    if ( v3 < SLODWORD(this->_rgPublish._celem) )
    {
      v4 = v3;
      parray = this->_rgPublish._parray;
      v6 = *((_QWORD *)&parray->guidService.Data1 + v4);
      if ( v6 )
      {
        if ( v4 < this->_rgPublish._celem )
        {
          v7 = &parray->guidService.Data1 + 2 * v4;
          if ( v7 )
            *(_QWORD *)v7 = 0LL;
        }
        --LODWORD(this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IImmersiveSessionIdleDetector,IImmersiveWindowMessageNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleDetector,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleDetector,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::Nil> > >,0,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleDetector,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::Nil> >,1,0>::IImmersiveSessionIdleDetector::IUnknown::__vftable);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
      else
      {
        return (unsigned int)-2147024809;
      }
    }
    else
    {
      return (unsigned int)-2147024809;
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v2;
}
