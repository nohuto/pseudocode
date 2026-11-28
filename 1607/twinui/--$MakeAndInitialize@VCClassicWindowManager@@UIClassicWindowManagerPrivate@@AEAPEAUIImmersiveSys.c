/*
 * XREFs of ??$MakeAndInitialize@VCClassicWindowManager@@UIClassicWindowManagerPrivate@@AEAPEAUIImmersiveSystemModeInternal@@@Details@WRL@Microsoft@@YAJPEAPEAUIClassicWindowManagerPrivate@@AEAPEAUIImmersiveSystemModeInternal@@@Z @ 0x18016D06C
 * Callers:
 *     ?_InitializeIAMSubcomponents@CApplicationManager@@AEAAJXZ @ 0x18007AA5C (-_InitializeIAMSubcomponents@CApplicationManager@@AEAAJXZ.c)
 * Callees:
 *     ??0CClassicWindowManager@@QEAA@XZ @ 0x1800F142C (--0CClassicWindowManager@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CClassicWindowManager@@QEAAJPEAUIImmersiveSystemModeInternal@@@Z @ 0x1800F152C (-RuntimeClassInitialize@CClassicWindowManager@@QEAAJPEAUIImmersiveSystemModeInternal@@@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@UIClassicWindowManagerPrivate@@U?$InterfaceList@UIApplicationActivationHistory@@U?$InterfaceList@UIClassicWindowManager@@U?$InterfaceList@UIClassicWindowPresentation@@U?$InterfaceList@UIClassicWindowCollectionRefresh@@U?$InterfaceList@UITaskListChangeListener@@U?$InterfaceList@UIClassicWindowOwnershipQuery@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016D200 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$Interfac_ea_18016D200.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@UIClassicWindowManagerPrivate@@U?$InterfaceList@UIApplicationActivationHistory@@U?$InterfaceList@UIClassicWindowManager@@U?$InterfaceList@UIClassicWindowPresentation@@U?$InterfaceList@UIClassicWindowCollectionRefresh@@U?$InterfaceList@UITaskListChangeListener@@U?$InterfaceList@UIClassicWindowOwnershipQuery@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18016D2B0 (-Release@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@V_ea_18016D2B0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CClassicWindowManager,IClassicWindowManagerPrivate,IImmersiveSystemModeInternal * &>(
        _QWORD *a1,
        struct IImmersiveSystemModeInternal **a2)
{
  CClassicWindowManager *v4; // rbx
  CClassicWindowManager *v5; // rax
  int v6; // edi
  __int64 (__fastcall *v7)(CClassicWindowManager *, GUID *, _QWORD *); // rax
  int Interface; // eax
  void (__fastcall *v9)(CClassicWindowManager *); // rax

  *a1 = 0LL;
  v4 = 0LL;
  v5 = (CClassicWindowManager *)operator new(0x108uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v4 = CClassicWindowManager::CClassicWindowManager(v5);
    v6 = CClassicWindowManager::RuntimeClassInitialize(v4, *a2);
    if ( v6 >= 0 )
    {
      v7 = **(__int64 (__fastcall ***)(CClassicWindowManager *, GUID *, _QWORD *))v4;
      if ( (char *)v7 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IClassicWindowManagerPrivate,Microsoft::WRL::Details::InterfaceList<IApplicationActivationHistory,Microsoft::WRL::Details::InterfaceList<IClassicWindowManager,Microsoft::WRL::Details::InterfaceList<IClassicWindowPresentation,Microsoft::WRL::Details::InterfaceList<IClassicWindowCollectionRefresh,Microsoft::WRL::Details::InterfaceList<ITaskListChangeListener,Microsoft::WRL::Details::InterfaceList<IClassicWindowOwnershipQuery,Microsoft::WRL::Details::Nil>>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
        Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IClassicWindowManagerPrivate,Microsoft::WRL::Details::InterfaceList<IApplicationActivationHistory,Microsoft::WRL::Details::InterfaceList<IClassicWindowManager,Microsoft::WRL::Details::InterfaceList<IClassicWindowPresentation,Microsoft::WRL::Details::InterfaceList<IClassicWindowCollectionRefresh,Microsoft::WRL::Details::InterfaceList<ITaskListChangeListener,Microsoft::WRL::Details::InterfaceList<IClassicWindowOwnershipQuery,Microsoft::WRL::Details::Nil>>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                      v4,
                      &GUID_226276c7_ca53_498c_b0be_ad1ea9c0ffee,
                      a1);
      else
        Interface = v7(v4, &GUID_226276c7_ca53_498c_b0be_ad1ea9c0ffee, a1);
      v6 = Interface;
    }
  }
  else
  {
    v6 = -2147024882;
  }
  if ( v4 )
  {
    v9 = *(void (__fastcall **)(CClassicWindowManager *))(*(_QWORD *)v4 + 16LL);
    if ( (char *)v9 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IClassicWindowManagerPrivate,Microsoft::WRL::Details::InterfaceList<IApplicationActivationHistory,Microsoft::WRL::Details::InterfaceList<IClassicWindowManager,Microsoft::WRL::Details::InterfaceList<IClassicWindowPresentation,Microsoft::WRL::Details::InterfaceList<IClassicWindowCollectionRefresh,Microsoft::WRL::Details::InterfaceList<ITaskListChangeListener,Microsoft::WRL::Details::InterfaceList<IClassicWindowOwnershipQuery,Microsoft::WRL::Details::Nil>>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IClassicWindowManagerPrivate,Microsoft::WRL::Details::InterfaceList<IApplicationActivationHistory,Microsoft::WRL::Details::InterfaceList<IClassicWindowManager,Microsoft::WRL::Details::InterfaceList<IClassicWindowPresentation,Microsoft::WRL::Details::InterfaceList<IClassicWindowCollectionRefresh,Microsoft::WRL::Details::InterfaceList<ITaskListChangeListener,Microsoft::WRL::Details::InterfaceList<IClassicWindowOwnershipQuery,Microsoft::WRL::Details::Nil>>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v4);
    else
      v9(v4);
  }
  return (unsigned int)v6;
}
