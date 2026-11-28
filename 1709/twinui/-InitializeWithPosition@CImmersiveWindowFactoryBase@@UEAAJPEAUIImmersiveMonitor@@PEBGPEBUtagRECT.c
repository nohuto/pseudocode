/*
 * XREFs of ?InitializeWithPosition@CImmersiveWindowFactoryBase@@UEAAJPEAUIImmersiveMonitor@@PEBGPEBUtagRECT@@@Z @ 0x18000FDF0
 * Callers:
 *     <none>
 * Callees:
 *     ?v_Initialize@CImmersiveWindowFactory@@EEAAJPEAUIImmersiveMonitor@@PEBUtagRECT@@@Z @ 0x180010060 (-v_Initialize@CImmersiveWindowFactory@@EEAAJPEAUIImmersiveMonitor@@PEBUtagRECT@@@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2870 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall CImmersiveWindowFactoryBase::InitializeWithPosition(
        CImmersiveWindowFactoryBase *this,
        IImmersiveMonitor *pMonitor,
        const wchar_t *pszAppID,
        const tagRECT *prcAppPosition)
{
  unsigned __int64 v5; // r9
  HRESULT result; // eax
  CImmersiveWindowFactory *v9; // rcx
  HRESULT (__fastcall *v10)(CImmersiveWindowFactory *, IImmersiveMonitor *, const tagRECT *); // rax
  unsigned __int64 v11; // [rsp+20h] [rbp-18h]

  v5 = -1LL;
  do
    ++v5;
  while ( pszAppID[v5] );
  result = _AllocStringWorker<CTCoAllocPolicy>(
             this,
             (unsigned int)pMonitor,
             pszAppID,
             v5,
             v11,
             (wchar_t **)&this->gap40);
  if ( result >= 0 )
  {
    v9 = (CImmersiveWindowFactory *)&this[-1].Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Windows::UI::Core::ICoreWindowFactory,Microsoft::WRL::CloakedIid<CWrlLightweightHandlerServer>,Microsoft::WRL::CloakedIid<IConfigureWindowFactory>,Microsoft::WRL::CloakedIid<ICoreWindowFactoryPriv> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::UI::Core::ICoreWindowFactory,Microsoft::WRL::CloakedIid<CWrlLightweightHandlerServer>,Microsoft::WRL::CloakedIid<IConfigureWindowFactory>,Microsoft::WRL::CloakedIid<ICoreWindowFactoryPriv> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<CWrlLightweightHandlerServer>,Microsoft::WRL::CloakedIid<IConfigureWindowFactory>,Microsoft::WRL::CloakedIid<ICoreWindowFactoryPriv> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IConfigureWindowFactory>,Microsoft::WRL::CloakedIid<ICoreWindowFactoryPriv> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<ICoreWindowFactoryPriv> >::gap8;
    v10 = *(HRESULT (__fastcall **)(CImmersiveWindowFactory *, IImmersiveMonitor *, const tagRECT *))(*(_QWORD *)&this[-1].Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Windows::UI::Core::ICoreWindowFactory,Microsoft::WRL::CloakedIid<CWrlLightweightHandlerServer>,Microsoft::WRL::CloakedIid<IConfigureWindowFactory>,Microsoft::WRL::CloakedIid<ICoreWindowFactoryPriv> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::UI::Core::ICoreWindowFactory,Microsoft::WRL::CloakedIid<CWrlLightweightHandlerServer>,Microsoft::WRL::CloakedIid<IConfigureWindowFactory>,Microsoft::WRL::CloakedIid<ICoreWindowFactoryPriv> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<CWrlLightweightHandlerServer>,Microsoft::WRL::CloakedIid<IConfigureWindowFactory>,Microsoft::WRL::CloakedIid<ICoreWindowFactoryPriv> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IConfigureWindowFactory>,Microsoft::WRL::CloakedIid<ICoreWindowFactoryPriv> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<ICoreWindowFactoryPriv> >::gap8 + 72LL);
    if ( v10 == CImmersiveWindowFactory::v_Initialize )
      return CImmersiveWindowFactory::v_Initialize(v9, pMonitor, prcAppPosition);
    else
      return v10(v9, pMonitor, prcAppPosition);
  }
  return result;
}
