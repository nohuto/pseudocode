/*
 * XREFs of ??$MakeAndInitialize@VCHostExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x1801A1690
 * Callers:
 *     HostExperienceManager_CreateInstance @ 0x1801A1620 (HostExperienceManager_CreateInstance.c)
 * Callees:
 *     ?Release@CHostExperienceManager@@UEAAKXZ @ 0x1800C84E0 (-Release@CHostExperienceManager@@UEAAKXZ.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@UIHostExperienceManager@Experience@Shell@Internal@Windows@@U?$InterfaceList@UIExperienceManagerPriorityManipulator@Experience@Shell@Internal@Windows@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@U?$InterfaceList@UIClosable@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@UIHostExperienceManager@Experience@Shell@Internal@Windows@@U?$InterfaceList@UIExperienceManagerPriorityManipulator@Experience@Shell@Internal@Windows@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@U?$InterfaceList@UIClosable@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1800DAF10 (--$AsIID@V-$RuntimeClass@U-$InterfaceList@UIHostExperienceManager@Experience@Shell@Internal@Wind.c)
 *     ?RuntimeClassInitialize@CHostExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x1800DB4B0 (-RuntimeClassInitialize@CHostExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ??0CHostExperienceManager@@QEAA@XZ @ 0x1800DB6B8 (--0CHostExperienceManager@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CHostExperienceManager,IInspectable,IServiceProvider * &>(
        CPlayToTarget **a1,
        struct IServiceProvider **a2)
{
  CHostExperienceManager *v4; // rbx
  CHostExperienceManager *v5; // rax
  volatile int *v6; // rdx
  int v7; // edi

  *a1 = 0LL;
  v4 = 0LL;
  v5 = (CHostExperienceManager *)operator new(0x170uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v4 = CHostExperienceManager::CHostExperienceManager(v5);
    v7 = CHostExperienceManager::RuntimeClassInitialize(v4, *a2);
    if ( v7 >= 0 )
      v7 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IHostExperienceManager,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>>(
             v4,
             (__int64)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
             a1);
  }
  else
  {
    v7 = -2147024882;
  }
  if ( v4 )
    CHostExperienceManager::Release(v4, v6);
  return (unsigned int)v7;
}
