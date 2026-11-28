/*
 * XREFs of ?IsDesktopAppBackgroundManageable@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@AEAAJPEA_N@Z @ 0x1800A3D94
 * Callers:
 *     ?GetBackgroundCapabilityString@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1800A31F8 (-GetBackgroundCapabilityString@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@AEAAJPEAPE.c)
 *     ?GetProperty@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800A3440 (-GetProperty@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUI.c)
 *     ?SetProperty@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800A3F80 (-SetProperty@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIIns.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180010830 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?IsModernAppBackgroundManageable@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@AEAAJPEA_N@Z @ 0x1800A3EC0 (-IsModernAppBackgroundManageable@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@AEAAJPEA.c)
 *     ?IsAppThrottleable@CAppThrottlePolicyManager@DataModel@SystemSettings@@QEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEA_N@Z @ 0x1800A6228 (-IsAppThrottleable@CAppThrottlePolicyManager@DataModel@SystemSettings@@QEAAJV-$basic_string@GU-$.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CBatterySaverUsageAppDetails::IsDesktopAppBackgroundManageable(
        SystemSettings::DataModel::CBatterySaverUsageAppDetails *this,
        bool *a2)
{
  int IsModernAppBackgroundManageable; // eax
  unsigned int v5; // ebx
  __int64 v6; // rbx
  unsigned int v7; // edi
  void **StringRawBuffer; // rax
  void **v9; // rax
  __int64 v10; // rcx
  int IsAppThrottleable; // eax
  bool v12; // al
  HSTRING string[3]; // [rsp+20h] [rbp-40h] BYREF
  void *v15[5]; // [rsp+38h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  bool v17; // [rsp+90h] [rbp+30h] BYREF
  char v18; // [rsp+98h] [rbp+38h] BYREF

  string[1] = (HSTRING)-2LL;
  v17 = 0;
  IsModernAppBackgroundManageable = SystemSettings::DataModel::CBatterySaverUsageAppDetails::IsModernAppBackgroundManageable(
                                      this,
                                      &v17);
  v5 = IsModernAppBackgroundManageable;
  if ( IsModernAppBackgroundManageable >= 0 )
  {
    string[0] = 0LL;
    v6 = *((_QWORD *)this + 30);
    WindowsDeleteString(0LL);
    string[0] = 0LL;
    v7 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v6 + 56LL))(v6, string);
    v18 = 0;
    string[2] = (HSTRING)v15;
    StringRawBuffer = (void **)WindowsGetStringRawBuffer(string[0], 0LL);
    v9 = std::wstring::wstring(v15, StringRawBuffer);
    IsAppThrottleable = SystemSettings::DataModel::CAppThrottlePolicyManager::IsAppThrottleable(v10, v9, &v18);
    v5 = IsAppThrottleable;
    if ( IsAppThrottleable >= 0 )
    {
      v12 = !v17 && v18 && byte_180404848;
      *a2 = v12;
      v5 = v7;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x26,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\batterysaver\\lib\\batterysaverusageappdetails.cpp",
        (const char *)(unsigned int)IsAppThrottleable);
    }
    WindowsDeleteString(string[0]);
    string[0] = 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x1F,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\batterysaver\\lib\\batterysaverusageappdetails.cpp",
      (const char *)(unsigned int)IsModernAppBackgroundManageable);
  }
  return v5;
}
