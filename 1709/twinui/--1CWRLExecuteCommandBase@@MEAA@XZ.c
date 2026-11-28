/*
 * XREFs of ??1CWRLExecuteCommandBase@@MEAA@XZ @ 0x1801DC668
 * Callers:
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLExecuteCommandBase@@UIInitializeCommand@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1801DC750 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLExecuteCommandBase@@UIInitialize.c)
 *     ??_GCWRLExecuteCommandBase@@MEAAPEAXI@Z @ 0x1801DC790 (--_GCWRLExecuteCommandBase@@MEAAPEAXI@Z.c)
 *     ??_EPackagedApplicationExecuteCommand@@UEAAPEAXI@Z @ 0x1801DC7C0 (--_EPackagedApplicationExecuteCommand@@UEAAPEAXI@Z.c)
 *     ??_GAvailableNetworksExperienceFlow@@UEAAPEAXI@Z @ 0x1803A29B0 (--_GAvailableNetworksExperienceFlow@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18047497C (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     Str_SetPtrW @ 0x1804813D0 (Str_SetPtrW.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CWRLExecuteCommandBase::~CWRLExecuteCommandBase(CWRLExecuteCommandBase *this)
{
  IAssociationElement *paeAssoc; // rcx

  this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IExecuteCommand,IObjectWithAssociationElement,IObjectWithSelection,CWRLObjectWithSite>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IExecuteCommand,IObjectWithAssociationElement,IObjectWithSelection,CWRLObjectWithSite>::IExecuteCommand::IUnknown::__vftable = (CWRLExecuteCommandBase_vtbl *)CWRLExecuteCommandBase::`vftable'{for `IExecuteCommand'};
  this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IExecuteCommand,IObjectWithAssociationElement,IObjectWithSelection,CWRLObjectWithSite>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IExecuteCommand,IObjectWithAssociationElement,IObjectWithSelection,CWRLObjectWithSite>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithAssociationElement,IObjectWithSelection,CWRLObjectWithSite>::IObjectWithAssociationElement::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithAssociationElement,IObjectWithSelection,CWRLObjectWithSite>_vtbl *)CWRLExecuteCommandBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithAssociationElement,IObjectWithSelection,CWRLObjectWithSite>'};
  this->lpVtbl = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithSelection,CWRLObjectWithSite>_vtbl *)CWRLExecuteCommandBase::`vftable'{for `IObjectWithSelection'};
  this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IExecuteCommand,IObjectWithAssociationElement,IObjectWithSelection,CWRLObjectWithSite>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IExecuteCommand,IObjectWithAssociationElement,IObjectWithSelection,CWRLObjectWithSite>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithAssociationElement,IObjectWithSelection,CWRLObjectWithSite>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithSelection,CWRLObjectWithSite>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithSite>::CWRLObjectWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IObjectWithSite>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithSite>::IObjectWithSite::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithSite>_vtbl *)CWRLExecuteCommandBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithSite>'};
  g_pfn_Str_SetPtrW(&this->_pszParameters, 0LL);
  g_pfn_Str_SetPtrW(&this->_pszDirectory, 0LL);
  SafeRelease<IShellItemArray>((IQueryAssociations **)&this->_psiaSelection);
  paeAssoc = this->_paeAssoc;
  this->_paeAssoc = 0LL;
  if ( paeAssoc )
    paeAssoc->Release(paeAssoc);
  SafeRelease<IShellItemArray>((IQueryAssociations **)&this->_pqs);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&this->_spunkSite);
}
