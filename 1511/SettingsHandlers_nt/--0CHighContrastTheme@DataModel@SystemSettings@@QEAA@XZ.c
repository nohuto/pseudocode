/*
 * XREFs of ??0CHighContrastTheme@DataModel@SystemSettings@@QEAA@XZ @ 0x180028FE8
 * Callers:
 *     ?CreateInstance@CHighContrastTheme@DataModel@SystemSettings@@SAJPEAUITheme@@PEAPEAV123@@Z @ 0x18002A4E8 (-CreateInstance@CHighContrastTheme@DataModel@SystemSettings@@SAJPEAUITheme@@PEAPEAV123@@Z.c)
 * Callees:
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180028F04 (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CHighContrastTheme::CHighContrastTheme(RTL_SRWLOCK *this)
{
  __int64 v2; // rbp
  int *v3; // rsi
  DWORD *v4; // rdi
  DWORD SysColor; // eax

  SystemSettings::DataModel::CActionSetting::CActionSetting((SystemSettings::DataModel::CActionSetting *)this);
  this[27].Ptr = 0LL;
  this[26].Ptr = &this[25];
  this[25].Ptr = &this[25];
  this->Ptr = &SystemSettings::DataModel::CHighContrastTheme::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1].Ptr = &SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  this[2].Ptr = &SystemSettings::DataModel::CDisplayDialogLauncher::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3].Ptr = &SystemSettings::DataModel::CBatterySaverBackgroundPageLink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  this[24].Ptr = &SystemSettings::DataModel::CMouseCursorSetting::`vftable';
  LODWORD(this[28].Ptr) = 0;
  this[29].Ptr = 0LL;
  this[30].Ptr = 0LL;
  this[31].Ptr = 0LL;
  LODWORD(this[40].Ptr) = 0;
  InitializeSRWLock(this + 41);
  v2 = 8LL;
  this[43].Ptr = 0LL;
  v3 = (int *)&unk_18039E7B8;
  LODWORD(this[42].Ptr) = 7;
  v4 = (DWORD *)&this[32];
  this[8].Ptr = &this[42];
  do
  {
    SysColor = GetSysColor(*v3);
    v4[1] = SysColor;
    v3 += 4;
    *v4 = SysColor;
    v4 += 2;
    --v2;
  }
  while ( v2 );
  return this;
}
