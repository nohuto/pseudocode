/*
 * XREFs of ??$MakeAndInitialize@VCTrayBatteryFlyoutExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x180242668
 * Callers:
 *     TrayBatteryFlyoutExperienceManager_CreateInstance @ 0x180242A10 (TrayBatteryFlyoutExperienceManager_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UITrayBatteryFlyoutExperienceManager@Experience@Shell@Internal@Windows@@UIClosable@Foundation@8@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UITrayBatteryFlyoutExperienceManager@Experience@Shell@Internal@Windows@@UIClosable@Foundation@8@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1802425B0 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UITrayBatteryFlyo.c)
 *     ??0CTrayBatteryFlyoutExperienceManager@@QEAA@XZ @ 0x1802426F0 (--0CTrayBatteryFlyoutExperienceManager@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UINetworkFlyoutExperienceManager@Experience@Shell@Internal@Windows@@UIClosable@Foundation@8@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180242900 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UINet_ea_180242900.c)
 *     ?RuntimeClassInitialize@CTrayBatteryFlyoutExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x180242978 (-RuntimeClassInitialize@CTrayBatteryFlyoutExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CTrayBatteryFlyoutExperienceManager,IInspectable,IServiceProvider * &>(
        IInspectable **result,
        IServiceProvider **<args_0>)
{
  CTrayBatteryFlyoutExperienceManager *v4; // rax
  int v5; // ebx
  CTrayBatteryFlyoutExperienceManager *v6; // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ITrayBatteryFlyoutExperienceManager,Windows::Foundation::IClosable> *v7; // rdi

  *result = 0LL;
  v4 = (CTrayBatteryFlyoutExperienceManager *)operator new(0x40uLL, &std::nothrow);
  if ( v4 )
  {
    CTrayBatteryFlyoutExperienceManager::CTrayBatteryFlyoutExperienceManager(v4);
    v7 = v6;
    v5 = CTrayBatteryFlyoutExperienceManager::RuntimeClassInitialize(v6, *<args_0>);
    if ( v5 >= 0 )
      v5 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ITrayBatteryFlyoutExperienceManager,Windows::Foundation::IClosable>>(
             v7,
             &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
             (void **)result);
    if ( v7 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::INetworkFlyoutExperienceManager,Windows::Foundation::IClosable>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ITrayMtcUvcFlyoutExperienceManager,Windows::Foundation::IClosable> *)v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
