/*
 * XREFs of ??1CWRLExecuteCommandBase@@MEAA@XZ @ 0x1803766B4
 * Callers:
 *     ??1CAvailabilityVerbBase@@UEAA@XZ @ 0x18037664C (--1CAvailabilityVerbBase@@UEAA@XZ.c)
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCSyncRootCommandStateBase@@VCWRLExecuteCommandBase@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180376824 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCSyncRootCommandStateBa_ea_180376824.c)
 *     ??_GCSyncStateTogglePause@@UEAAPEAXI@Z @ 0x1803768D0 (--_GCSyncStateTogglePause@@UEAAPEAXI@Z.c)
 *     ??_GCUnpauseSyncVerb@@UEAAPEAXI@Z @ 0x180376904 (--_GCUnpauseSyncVerb@@UEAAPEAXI@Z.c)
 *     ??_GCWRLExecuteCommandBase@@MEAAPEAXI@Z @ 0x180376950 (--_GCWRLExecuteCommandBase@@MEAAPEAXI@Z.c)
 *     ??_GCExecuteAppIDAndActivationContext@@UEAAPEAXI@Z @ 0x180379960 (--_GCExecuteAppIDAndActivationContext@@UEAAPEAXI@Z.c)
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLExecuteCommandBase@@UIExecuteCommandApplicationHostEnvironment@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18037A4F0 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLExecuteCommandBase@@UIExecuteCom.c)
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIInitializeCommand@@VCWRLExecuteCommandBase@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18037AEA4 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIInitializeCommand@@VCW_ea_18037AEA4.c)
 *     ??_GCExecuteVerbOnProperty@@UEAAPEAXI@Z @ 0x18037AEE4 (--_GCExecuteVerbOnProperty@@UEAAPEAXI@Z.c)
 *     ??_GCOpenDefaultLocationCommand@@UEAAPEAXI@Z @ 0x180382C70 (--_GCOpenDefaultLocationCommand@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800249FC (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800253E8 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     Str_SetPtrW @ 0x1800BC220 (Str_SetPtrW.c)
 */

void __fastcall CWRLExecuteCommandBase::~CWRLExecuteCommandBase(CWRLExecuteCommandBase *this)
{
  *(_QWORD *)this = &CWRLExecuteCommandBase::`vftable'{for `IExecuteCommand'};
  *((_QWORD *)this + 1) = &CAvailabilityVerbBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithAssociationElement,IObjectWithSelection,CWRLObjectWithSite>'};
  *((_QWORD *)this + 2) = &CSyncStateTogglePause::`vftable'{for `IObjectWithSelection'};
  *((_QWORD *)this + 3) = &CWRLExecuteCommandBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithSite>'};
  g_pfn_Str_SetPtrW((LPWSTR *)this + 11, 0LL);
  g_pfn_Str_SetPtrW((LPWSTR *)this + 12, 0LL);
  SafeRelease<IShellItemArray>((__int64 *)this + 15);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 13);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 14);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)this + 5);
}
