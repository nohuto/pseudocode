/*
 * XREFs of ??$MakeAndInitialize@VCCortanaExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x1801A1010
 * Callers:
 *     CortanaExperienceManager_CreateInstance @ 0x1801A0FA0 (CortanaExperienceManager_CreateInstance.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UICortanaExperienceManager@Experience@Shell@Internal@Windows@@U?$InterfaceList@UILightDismissNotification@@U?$InterfaceList@UIImmersiveSessionIdleNotification@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@U?$InterfaceList@U?$ChainInterfaces@UIShellTargetingBackContractNotification@@UIShellTargetingContractNotification@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UIClosable@Foundation@Windows@@U?$InterfaceList@UIInitializeTrustedComponentForegroundControl@@U?$InterfaceList@UIInputHostLayoutChanges@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C8380 (-Release@-$RuntimeClass@U-$InterfaceList@UICortanaExperienceManager@Experience@Shell@Internal@Wi.c)
 *     ??0CCortanaExperienceManager@@QEAA@XZ @ 0x1800F45EC (--0CCortanaExperienceManager@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CCortanaExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x1800F8160 (-RuntimeClassInitialize@CCortanaExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ??$CopyTo@UIInspectable@@@?$ComPtr@VCCortanaExperienceManager@@@WRL@Microsoft@@QEBAJPEAPEAUIInspectable@@@Z @ 0x1801A10B0 (--$CopyTo@UIInspectable@@@-$ComPtr@VCCortanaExperienceManager@@@WRL@Microsoft@@QEBAJPEAPEAUIInsp.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CCortanaExperienceManager,IInspectable,IServiceProvider * &>(
        _QWORD *a1,
        struct IServiceProvider **a2)
{
  char *v4; // rbx
  CCortanaExperienceManager *v5; // rax
  volatile int *v6; // rdx
  int v7; // edi
  char *v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+50h] [rbp+18h]

  *a1 = 0LL;
  v4 = 0LL;
  v5 = (CCortanaExperienceManager *)operator new(0x3B0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v4 = (char *)CCortanaExperienceManager::CCortanaExperienceManager(v5);
    v9 = v4;
    v10 = 0LL;
    v7 = CCortanaExperienceManager::RuntimeClassInitialize(v4, *a2);
    if ( v7 >= 0 )
      v7 = Microsoft::WRL::ComPtr<CCortanaExperienceManager>::CopyTo<IInspectable>(&v9, a1);
  }
  else
  {
    v7 = -2147024882;
  }
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::ICortanaExperienceManager,Microsoft::WRL::Details::InterfaceList<ILightDismissNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IShellTargetingBackContractNotification,IShellTargetingContractNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<IInitializeTrustedComponentForegroundControl,Microsoft::WRL::Details::InterfaceList<IInputHostLayoutChanges,Microsoft::WRL::Details::Nil>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(
      (__int64)v4,
      v6);
  return (unsigned int)v7;
}
