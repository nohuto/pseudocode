/*
 * XREFs of ?IsAutoBrightnessOn@CDisplayDataSingleton@@UEAA_NXZ @ 0x1800C3910
 * Callers:
 *     ?GetValue@DisplayAutoBrightness@DataModel@SystemSettings@@MEAA_NXZ @ 0x1800CD790 (-GetValue@DisplayAutoBrightness@DataModel@SystemSettings@@MEAA_NXZ.c)
 *     ?GetValue@DisplayBrightness@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800CD7E0 (-GetValue@DisplayBrightness@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?Initialize@DisplayBrightness@DataModel@SystemSettings@@AEAAJ_N@Z @ 0x1800CDCB0 (-Initialize@DisplayBrightness@DataModel@SystemSettings@@AEAAJ_N@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180065720 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_GUID@@Uhlocal_deleter@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x1800BC6C8 (--1-$out_param_t@V-$unique_ptr@U_GUID@@Uhlocal_deleter@wil@@@wistd@@@details@wil@@QEAA@XZ.c)
 *     ?IsBatteryPresent@CDisplayDataSingleton@@QEAA_NXZ @ 0x1800C3A94 (-IsBatteryPresent@CDisplayDataSingleton@@QEAA_NXZ.c)
 *     ??$out_param@V?$unique_ptr@U_GUID@@Uhlocal_deleter@wil@@@wistd@@@wil@@YA?AU?$out_param_t@V?$unique_ptr@U_GUID@@Uhlocal_deleter@wil@@@wistd@@@details@0@AEAV?$unique_ptr@U_GUID@@Uhlocal_deleter@wil@@@wistd@@@Z @ 0x180267734 (--$out_param@V-$unique_ptr@U_GUID@@Uhlocal_deleter@wil@@@wistd@@@wil@@YA-AU-$out_param_t@V-$uniq.c)
 */

char __fastcall CDisplayDataSingleton::IsAutoBrightnessOn(CDisplayDataSingleton *this)
{
  char v1; // di
  __int64 v2; // rax
  DWORD ActiveScheme; // ebx
  signed int v4; // eax
  CDisplayDataSingleton *v5; // rcx
  signed int v6; // ebx
  unsigned __int64 v7; // r9
  signed int v8; // eax
  signed int v9; // ebx
  unsigned __int64 v10; // r9
  void **v12[4]; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  int Buffer; // [rsp+88h] [rbp+28h] BYREF
  DWORD BufferSize; // [rsp+90h] [rbp+30h] BYREF
  GUID *SchemeGuid; // [rsp+98h] [rbp+38h] BYREF

  v1 = 0;
  if ( PowerSettingAccessCheck(ACCESS_ACTIVE_SCHEME, &GUID_VIDEO_ADAPTIVE_DISPLAY_BRIGHTNESS) )
    return v1;
  SchemeGuid = 0LL;
  v2 = wil::out_param<wistd::unique_ptr<_GUID,wil::hlocal_deleter>>(v12, &SchemeGuid);
  ActiveScheme = PowerGetActiveScheme(0LL, (GUID **)(v2 + 8));
  wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::hlocal_deleter>>::~out_param_t<wistd::unique_ptr<_GUID,wil::hlocal_deleter>>(v12);
  if ( !ActiveScheme )
  {
    if ( !SchemeGuid )
      return v1;
    Buffer = 0;
    BufferSize = 4;
    v4 = PowerReadACValue(
           0LL,
           SchemeGuid,
           &GUID_VIDEO_SUBGROUP,
           &GUID_VIDEO_ADAPTIVE_DISPLAY_BRIGHTNESS,
           0LL,
           (LPBYTE)&Buffer,
           &BufferSize);
    v6 = v4;
    if ( v4 > 0 )
      v7 = (unsigned __int16)v4 | 0x80070000;
    else
      v7 = (unsigned int)v4;
    if ( (v7 & 0x80000000) != 0LL )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2321LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
        (const char *)v7);
    if ( !v6 )
    {
      if ( Buffer )
        goto LABEL_20;
      if ( CDisplayDataSingleton::IsBatteryPresent(v5) )
      {
        BufferSize = 4;
        v8 = PowerReadDCValue(
               0LL,
               SchemeGuid,
               &GUID_VIDEO_SUBGROUP,
               &GUID_VIDEO_ADAPTIVE_DISPLAY_BRIGHTNESS,
               0LL,
               (PUCHAR)&Buffer,
               &BufferSize);
        v9 = v8;
        if ( v8 > 0 )
          v10 = (unsigned __int16)v8 | 0x80070000;
        else
          v10 = (unsigned int)v8;
        if ( (v10 & 0x80000000) != 0LL )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            2333LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
            (const char *)v10);
        if ( v9 )
          goto LABEL_21;
      }
      if ( Buffer )
LABEL_20:
        v1 = 1;
      else
        v1 = 0;
    }
  }
LABEL_21:
  if ( SchemeGuid )
    LocalFree(SchemeGuid);
  return v1;
}
