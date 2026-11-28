/*
 * XREFs of ?CreateInstance@ShellModeToggle@ShellMode@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180011D90
 * Callers:
 *     GetSetting @ 0x180011100 (GetSetting.c)
 * Callees:
 *     ?QueryInterface@CDataSetting@DataModel@SystemSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800111D0 (-QueryInterface@CDataSetting@DataModel@SystemSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CDataSetting@DataModel@SystemSettings@@UEAAKXZ @ 0x180011270 (-Release@CDataSetting@DataModel@SystemSettings@@UEAAKXZ.c)
 *     ??$MakeAndInitialize@VTabletModeAvailabilityEventListener@TabletModeAvailabilityEvents@@V12@PEAUITabletModeController@@QEAVShellModeToggle@ShellMode@SystemSettings@@@Details@WRL@Microsoft@@YAJPEAPEAVTabletModeAvailabilityEventListener@TabletModeAvailabilityEvents@@$$QEAPEAUITabletModeController@@$$QEBQEAVShellModeToggle@ShellMode@SystemSettings@@@Z @ 0x180011FF0 (--$MakeAndInitialize@VTabletModeAvailabilityEventListener@TabletModeAvailabilityEvents@@V12@PEAU.c)
 *     ?GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x180012140 (-GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?Register@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18001304C (-Register@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 *     ??0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ @ 0x180013240 (--0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DD28 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::ShellMode::ShellModeToggle::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  SystemSettings::DataModel::CBoolSetting_False *v4; // rax
  SystemSettings::DataModel::CBoolSetting_False *v5; // rbx
  void **v6; // r9
  int ImmersiveShellComponentInterface; // eax
  int v8; // eax
  __int64 v9; // rcx
  __int64 (__fastcall *v10)(SystemSettings::DataModel::CDataSetting *, const struct _GUID *, SystemSettings::DataModel::CCHSWubiIME_FloatingIconTime **); // rax
  unsigned int Interface; // eax
  unsigned int v12; // edi
  __int64 (__fastcall *v13)(SystemSettings::DataModel::CDataSetting *); // rax
  __int64 v15; // rdx
  int CallbackContext; // [rsp+20h] [rbp-58h]
  __int64 v17; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  struct _GUID v19; // [rsp+90h] [rbp+18h] BYREF

  v4 = (SystemSettings::DataModel::CBoolSetting_False *)operator new(
                                                          0x108uLL,
                                                          (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( !v4 )
    return 2147942414LL;
  SystemSettings::DataModel::CBoolSetting_False::CBoolSetting_False(v4);
  *((_QWORD *)v5 + 28) = 0LL;
  *((_QWORD *)v5 + 27) = (char *)v5 + 208;
  *((_QWORD *)v5 + 26) = (char *)v5 + 208;
  *(_QWORD *)v5 = &SystemSettings::ShellMode::ShellModeToggle::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)v5 + 1) = &SystemSettings::DataModel::CDataSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)v5 + 2) = &SystemSettings::DataModel::CBoolSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)v5 + 3) = &SystemSettings::ShellMode::ShellModeToggle::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)v5 + 4) = &SystemSettings::ShellMode::ShellModeToggle::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)v5 + 5) = &SystemSettings::DataModel::CRegistryBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)v5 + 25) = &SystemSettings::ShellMode::ShellModeToggle::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>::CNoCallback'};
  *((_QWORD *)v5 + 29) = &SystemSettings::ShellMode::ShellModeToggle::`vftable'{for `TabletModeAvailabilityEvents::ITabletModeAvailabilityHandler'};
  *((_QWORD *)v5 + 30) = 0LL;
  *((_DWORD *)v5 + 62) = 0;
  *((_QWORD *)v5 + 32) = 0LL;
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::Register(&SystemSettings::ShellMode::g_ShellModeSingleton);
  (*(void (__fastcall **)(__int64 *))(SystemSettings::ShellMode::g_ShellModeSingleton + 8))(&SystemSettings::ShellMode::g_ShellModeSingleton);
  RtlSubscribeWnfStateChangeNotification(
    (PVOID *)v5 + 30,
    WNF_TMCN_ISTABLETMODE,
    0,
    (PWNF_USER_CALLBACK)SystemSettings::ShellMode::ShellModeToggleWnfCallback,
    v5,
    0LL,
    0,
    1u);
  if ( !*((_QWORD *)v5 + 30) )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xF8,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\shellmode\\lib\\shellmode.cpp",
      (const char *)0x8007000ELL,
      CallbackContext);
  *(_QWORD *)&v19.Data1 = 0LL;
  ImmersiveShellComponentInterface = SystemSettings::DataModel::GetImmersiveShellComponentInterface(
                                       (SystemSettings::DataModel *)&GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
                                       &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
                                       &v19,
                                       v6);
  if ( ImmersiveShellComponentInterface < 0 )
  {
    v15 = 251LL;
  }
  else
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)&v19.Data1 + 64LL))(
           *(_QWORD *)&v19.Data1,
           (_QWORD *)v5 + 31);
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xFD,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\shellmode\\lib\\shellmode.cpp",
        (const char *)(unsigned int)v8,
        CallbackContext);
    v9 = *((_QWORD *)v5 + 32);
    *(_QWORD *)v19.Data4 = v5;
    v17 = *(_QWORD *)&v19.Data1;
    if ( v9 )
    {
      *((_QWORD *)v5 + 32) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    ImmersiveShellComponentInterface = Microsoft::WRL::Details::MakeAndInitialize<TabletModeAvailabilityEvents::TabletModeAvailabilityEventListener,TabletModeAvailabilityEvents::TabletModeAvailabilityEventListener,ITabletModeController *,SystemSettings::ShellMode::ShellModeToggle * const>(
                                         (char *)v5 + 256,
                                         &v17,
                                         v19.Data4);
    if ( ImmersiveShellComponentInterface >= 0 )
      goto LABEL_10;
    v15 = 254LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v15,
    (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\shellmode\\lib\\shellmode.cpp",
    (const char *)(unsigned int)ImmersiveShellComponentInterface,
    CallbackContext);
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  if ( a1 )
    *((_QWORD *)v5 + 10) = *((_QWORD *)a1 + 5);
  *((_QWORD *)v5 + 11) = a1;
  v10 = **(__int64 (__fastcall ***)(SystemSettings::DataModel::CDataSetting *, const struct _GUID *, SystemSettings::DataModel::CCHSWubiIME_FloatingIconTime **))v5;
  if ( v10 == SystemSettings::DataModel::CDataSetting::QueryInterface )
    Interface = SystemSettings::DataModel::CDataSetting::QueryInterface(
                  v5,
                  &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
                  a2);
  else
    Interface = v10(v5, &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf, a2);
  v12 = Interface;
  v13 = *(__int64 (__fastcall **)(SystemSettings::DataModel::CDataSetting *))(*(_QWORD *)v5 + 16LL);
  if ( v13 == SystemSettings::DataModel::CDataSetting::Release )
    SystemSettings::DataModel::CDataSetting::Release(v5);
  else
    v13(v5);
  return v12;
}
