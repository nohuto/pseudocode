/*
 * XREFs of ?get_IsApplicable@DisplayAutoBrightness@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800CE600
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A828 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180065720 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Lock@DisplayDataSingletonBase@@QEAA?AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800C46B8 (-Lock@DisplayDataSingletonBase@@QEAA-AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@X.c)
 */

__int64 __fastcall SystemSettings::DataModel::DisplayAutoBrightness::get_IsApplicable(
        SystemSettings::DataModel::DisplayAutoBrightness *this,
        unsigned __int8 *a2)
{
  int SettingsEnvironmentInstance; // eax
  __int64 v5; // rdi
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int8 v10; // [rsp+30h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v11; // [rsp+38h] [rbp+10h] BYREF

  DisplayDataSingletonBase::Lock((__int64)&g_DisplayDataSingleton, (__int64)&v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 27);
  SettingsEnvironmentInstance = GetSettingsEnvironmentInstance((char *)this + 216);
  if ( SettingsEnvironmentInstance < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      46LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\brightness.cpp",
      (const char *)(unsigned int)SettingsEnvironmentInstance);
  *a2 = 0;
  v5 = *((_QWORD *)this + 27);
  if ( !v5 )
    goto LABEL_7;
  v6 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, unsigned __int8 *))(*(_QWORD *)v5 + 56LL))(
         v5,
         L"SystemSettings_Display_IsAutoBrightnessEnabled",
         &v10);
  v7 = v6;
  if ( v6 >= 0 )
  {
    *a2 = v10;
LABEL_7:
    v7 = 0;
    goto LABEL_8;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    51LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\brightness.cpp",
    (const char *)(unsigned int)v6);
LABEL_8:
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v11);
  return v7;
}
