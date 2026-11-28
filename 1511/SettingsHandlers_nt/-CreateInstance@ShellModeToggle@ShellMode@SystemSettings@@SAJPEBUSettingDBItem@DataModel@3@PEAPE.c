/*
 * XREFs of ?CreateInstance@ShellModeToggle@ShellMode@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180004850
 * Callers:
 *     GetSetting @ 0x180004530 (GetSetting.c)
 * Callees:
 *     ?GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x180004610 (-GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryInterface@CDataSetting@DataModel@SystemSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800051E0 (-QueryInterface@CDataSetting@DataModel@SystemSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CDataSetting@DataModel@SystemSettings@@UEAAKXZ @ 0x180005380 (-Release@CDataSetting@DataModel@SystemSettings@@UEAAKXZ.c)
 *     ??$MakeAndInitialize@VTabletModeAvailabilityEventListener@TabletModeAvailabilityEvents@@V12@PEAUITabletModeController@@QEAVShellModeToggle@ShellMode@SystemSettings@@@Details@WRL@Microsoft@@YAJPEAPEAVTabletModeAvailabilityEventListener@TabletModeAvailabilityEvents@@$$QEAPEAUITabletModeController@@$$QEBQEAVShellModeToggle@ShellMode@SystemSettings@@@Z @ 0x180005E60 (--$MakeAndInitialize@VTabletModeAvailabilityEventListener@TabletModeAvailabilityEvents@@V12@PEAU.c)
 *     ?RefreshConfiguration@ShellModeSingleton@ShellMode@SystemSettings@@QEAAJXZ @ 0x180005FE0 (-RefreshConfiguration@ShellModeSingleton@ShellMode@SystemSettings@@QEAAJXZ.c)
 *     ?Register@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180006180 (-Register@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 *     ??0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ @ 0x180006310 (--0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180009990 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180065720 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::ShellMode::ShellModeToggle::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  SystemSettings::DataModel::CBoolSetting_False *v4; // rax
  SystemSettings::DataModel::CBoolSetting_False *v5; // rdi
  SystemSettings::ShellMode::ShellModeSingleton *v6; // rcx
  void **v7; // r9
  int ImmersiveShellComponentInterface; // eax
  int v9; // eax
  __int64 v10; // r15
  int (*v11)(SystemSettings::DataModel::CDataSetting *__hidden, const struct _GUID *, void **); // rbx
  int Interface; // eax
  unsigned int v13; // esi
  unsigned int (__fastcall *v14)(SystemSettings::DataModel::CDataSetting *__hidden); // rbx
  __int64 v16; // rdx
  int CallbackContext; // [rsp+20h] [rbp-68h]
  __int64 v18; // [rsp+40h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  struct _GUID v20; // [rsp+A0h] [rbp+18h] BYREF

  v4 = (SystemSettings::DataModel::CBoolSetting_False *)operator new(
                                                          0xF8uLL,
                                                          (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( !v4 )
    return 2147942414LL;
  SystemSettings::DataModel::CBoolSetting_False::CBoolSetting_False(v4);
  *((_QWORD *)v5 + 26) = 0LL;
  *((_QWORD *)v5 + 25) = (char *)v5 + 192;
  *((_QWORD *)v5 + 24) = (char *)v5 + 192;
  *(_QWORD *)v5 = &SystemSettings::ShellMode::ShellModeToggle::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)v5 + 1) = &SystemSettings::DataModel::CKeyboardUnderlineBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)v5 + 2) = &SystemSettings::DataModel::CBoolSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)v5 + 3) = &SystemSettings::DataModel::CRegistryBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)v5 + 23) = &SystemSettings::ShellMode::ShellModeToggle::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>::CNoCallback'};
  *((_QWORD *)v5 + 27) = &SystemSettings::ShellMode::ShellModeToggle::`vftable'{for `TabletModeAvailabilityEvents::ITabletModeAvailabilityHandler'};
  *((_QWORD *)v5 + 28) = 0LL;
  *((_DWORD *)v5 + 58) = 0;
  *((_QWORD *)v5 + 30) = 0LL;
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::Register(&SystemSettings::ShellMode::g_ShellModeSingleton);
  SystemSettings::ShellMode::ShellModeSingleton::RefreshConfiguration(v6);
  RtlSubscribeWnfStateChangeNotification(
    (PVOID *)v5 + 28,
    WNF_TMCN_ISTABLETMODE,
    0,
    (PWNF_USER_CALLBACK)SystemSettings::ShellMode::ShellModeToggleWnfCallback,
    v5,
    0LL,
    0,
    1u);
  if ( !*((_QWORD *)v5 + 28) )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xFA,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\shellmode\\lib\\shellmode.cpp",
      (const char *)0x8007000ELL,
      CallbackContext);
  *(_QWORD *)&v20.Data1 = 0LL;
  ImmersiveShellComponentInterface = SystemSettings::DataModel::GetImmersiveShellComponentInterface(
                                       (SystemSettings::DataModel *)&GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
                                       &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
                                       &v20,
                                       v7);
  if ( ImmersiveShellComponentInterface < 0 )
  {
    v16 = 253LL;
  }
  else
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)&v20.Data1 + 64LL))(
           *(_QWORD *)&v20.Data1,
           (_QWORD *)v5 + 29);
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xFF,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\shellmode\\lib\\shellmode.cpp",
        (const char *)(unsigned int)v9,
        CallbackContext);
    v10 = *((_QWORD *)v5 + 30);
    *(_QWORD *)v20.Data4 = v5;
    v18 = *(_QWORD *)&v20.Data1;
    if ( v10 )
    {
      *((_QWORD *)v5 + 30) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    ImmersiveShellComponentInterface = Microsoft::WRL::Details::MakeAndInitialize<TabletModeAvailabilityEvents::TabletModeAvailabilityEventListener,TabletModeAvailabilityEvents::TabletModeAvailabilityEventListener,ITabletModeController *,SystemSettings::ShellMode::ShellModeToggle * const>(
                                         (char *)v5 + 240,
                                         &v18,
                                         v20.Data4);
    if ( ImmersiveShellComponentInterface >= 0 )
      goto LABEL_10;
    v16 = 256LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v16,
    (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\shellmode\\lib\\shellmode.cpp",
    (const char *)(unsigned int)ImmersiveShellComponentInterface,
    CallbackContext);
LABEL_10:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v20);
  if ( a1 )
    *((_QWORD *)v5 + 8) = *((_QWORD *)a1 + 5);
  *((_QWORD *)v5 + 9) = a1;
  v11 = **(int (***)(SystemSettings::DataModel::CDataSetting *__hidden, const struct _GUID *, void **))v5;
  if ( v11 == SystemSettings::DataModel::CDataSetting::QueryInterface )
    Interface = SystemSettings::DataModel::CDataSetting::QueryInterface(
                  v5,
                  &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
                  (void **)a2);
  else
    Interface = ((__int64 (__fastcall *)(SystemSettings::DataModel::CBoolSetting_False *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v11)(
                  v5,
                  &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
                  a2);
  v13 = Interface;
  v14 = *(unsigned int (__fastcall **)(SystemSettings::DataModel::CDataSetting *__hidden))(*(_QWORD *)v5 + 16LL);
  if ( v14 == SystemSettings::DataModel::CDataSetting::Release )
    SystemSettings::DataModel::CDataSetting::Release(v5);
  else
    v14(v5);
  return v13;
}
