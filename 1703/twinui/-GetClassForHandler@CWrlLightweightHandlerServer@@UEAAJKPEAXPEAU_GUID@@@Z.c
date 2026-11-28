/*
 * XREFs of ?GetClassForHandler@CWrlLightweightHandlerServer@@UEAAJKPEAXPEAU_GUID@@@Z @ 0x180075C90
 * Callers:
 *     <none>
 * Callees:
 *     ?v_GetHandlerCLSID@CImmersiveWindowFactoryBase@@EEAAAEBU_GUID@@XZ @ 0x180075A30 (-v_GetHandlerCLSID@CImmersiveWindowFactoryBase@@EEAAAEBU_GUID@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CWrlLightweightHandlerServer::GetClassForHandler(
        CWrlLightweightHandlerServer *this,
        unsigned int __formal,
        void *a3,
        _GUID *pclsid)
{
  CImmersiveWindowFactoryBase *p_cbAdditionalData; // rcx
  unsigned int (__fastcall *AddRef)(IUnknown *); // rax
  const _GUID *HandlerCLSID; // rax
  _GUID v8; // xmm0
  __int64 result; // rax

  p_cbAdditionalData = (CImmersiveWindowFactoryBase *)&this[-1]._cbAdditionalData;
  AddRef = p_cbAdditionalData->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Windows::UI::Core::ICoreWindowFactory,Microsoft::WRL::CloakedIid<CWrlLightweightHandlerServer>,Microsoft::WRL::CloakedIid<IConfigureWindowFactory>,Microsoft::WRL::CloakedIid<ICoreWindowFactoryPriv>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::UI::Core::ICoreWindowFactory,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<CWrlLightweightHandlerServer>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IConfigureWindowFactory>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<ICoreWindowFactoryPriv>,Microsoft::WRL::Details::Nil> > > >,1,0>::Windows::UI::Core::ICoreWindowFactory::IInspectable::IUnknown::__vftable[1].AddRef;
  if ( (char *)AddRef == (char *)CImmersiveWindowFactoryBase::v_GetHandlerCLSID )
    HandlerCLSID = CImmersiveWindowFactoryBase::v_GetHandlerCLSID(p_cbAdditionalData);
  else
    HandlerCLSID = (const _GUID *)((__int64 (__fastcall *)(CImmersiveWindowFactoryBase *, const _GUID *(__fastcall *)(CImmersiveWindowFactoryBase *), void *))AddRef)(
                                    p_cbAdditionalData,
                                    CImmersiveWindowFactoryBase::v_GetHandlerCLSID,
                                    a3);
  v8 = *HandlerCLSID;
  result = 0LL;
  *pclsid = v8;
  return result;
}
