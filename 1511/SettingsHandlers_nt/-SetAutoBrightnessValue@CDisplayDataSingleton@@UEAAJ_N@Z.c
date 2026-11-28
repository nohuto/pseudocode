/*
 * XREFs of ?SetAutoBrightnessValue@CDisplayDataSingleton@@UEAAJ_N@Z @ 0x1800C6280
 * Callers:
 *     ?SetValue@DisplayAutoBrightness@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800CE3E0 (-SetValue@DisplayAutoBrightness@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_GUID@@Uhlocal_deleter@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x1800BC6C8 (--1-$out_param_t@V-$unique_ptr@U_GUID@@Uhlocal_deleter@wil@@@wistd@@@details@wil@@QEAA@XZ.c)
 *     ?IsBatteryPresent@CDisplayDataSingleton@@QEAA_NXZ @ 0x1800C3A94 (-IsBatteryPresent@CDisplayDataSingleton@@QEAA_NXZ.c)
 *     ??$_Notify@V_lambda_c55f4b7065464abfccf7df2b974dd273_@@@?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_c55f4b7065464abfccf7df2b974dd273_@@@Z @ 0x1801FB9CC (--$_Notify@V_lambda_c55f4b7065464abfccf7df2b974dd273_@@@-$CSingletonHelper@W4SlideshowNotificati.c)
 *     ??$out_param@V?$unique_ptr@U_GUID@@Uhlocal_deleter@wil@@@wistd@@@wil@@YA?AU?$out_param_t@V?$unique_ptr@U_GUID@@Uhlocal_deleter@wil@@@wistd@@@details@0@AEAV?$unique_ptr@U_GUID@@Uhlocal_deleter@wil@@@wistd@@@Z @ 0x180267734 (--$out_param@V-$unique_ptr@U_GUID@@Uhlocal_deleter@wil@@@wistd@@@wil@@YA-AU-$out_param_t@V-$uniq.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDisplayDataSingleton::SetAutoBrightnessValue(CDisplayDataSingleton *this, unsigned __int8 a2)
{
  signed int v4; // edi
  __int64 v5; // rax
  DWORD ActiveScheme; // ebx
  signed int v7; // eax
  CDisplayDataSingleton *v8; // rcx
  unsigned int v9; // ebx
  signed int v10; // eax
  _QWORD v12[2]; // [rsp+30h] [rbp-30h] BYREF
  void **v13[4]; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  int v15; // [rsp+90h] [rbp+30h] BYREF
  GUID *SchemeGuid; // [rsp+98h] [rbp+38h] BYREF

  v12[1] = -2LL;
  v4 = -2147467259;
  SchemeGuid = 0LL;
  v5 = wil::out_param<wistd::unique_ptr<_GUID,wil::hlocal_deleter>>(v13, &SchemeGuid);
  ActiveScheme = PowerGetActiveScheme(0LL, (GUID **)(v5 + 8));
  wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::hlocal_deleter>>::~out_param_t<wistd::unique_ptr<_GUID,wil::hlocal_deleter>>(v13);
  if ( !ActiveScheme && SchemeGuid )
  {
    v7 = PowerWriteACValueIndex(0LL, SchemeGuid, &GUID_VIDEO_SUBGROUP, &GUID_VIDEO_ADAPTIVE_DISPLAY_BRIGHTNESS, a2);
    if ( v7 > 0 )
      v9 = (unsigned __int16)v7 | 0x80070000;
    else
      v9 = v7;
    if ( (v9 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        2362LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
        (const char *)v9);
      goto LABEL_17;
    }
    if ( !v7 )
    {
      if ( CDisplayDataSingleton::IsBatteryPresent(v8) )
      {
        v10 = PowerWriteDCValueIndex(0LL, SchemeGuid, &GUID_VIDEO_SUBGROUP, &GUID_VIDEO_ADAPTIVE_DISPLAY_BRIGHTNESS, a2);
        v4 = v10;
        if ( v10 > 0 )
          v4 = (unsigned __int16)v10 | 0x80070000;
        if ( v4 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            2374LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
            (const char *)(unsigned int)v4);
          goto LABEL_16;
        }
        v15 = 12;
        v12[0] = &v15;
        SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::_Notify<_lambda_c55f4b7065464abfccf7df2b974dd273_>(
          this,
          v12);
      }
      PowerSetActiveScheme(0LL, SchemeGuid);
    }
  }
LABEL_16:
  v9 = v4;
LABEL_17:
  if ( SchemeGuid )
    LocalFree(SchemeGuid);
  return v9;
}
