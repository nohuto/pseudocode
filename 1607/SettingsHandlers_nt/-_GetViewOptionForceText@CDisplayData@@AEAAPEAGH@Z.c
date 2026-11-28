/*
 * XREFs of ?_GetViewOptionForceText@CDisplayData@@AEAAPEAGH@Z @ 0x1800DEDA4
 * Callers:
 *     ?GetViewOptions@CDisplayData@@UEAAJHPEAUtagVIEWOPTION@@PEAH@Z @ 0x1800D9830 (-GetViewOptions@CDisplayData@@UEAAJHPEAUtagVIEWOPTION@@PEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800583DC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180059BC8 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F288 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800C6690 (-_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?_GetDisplayTargetName@CDisplayData@@CAJU_LUID@@IPEAUDISPLAYCONFIG_TARGET_DEVICE_NAME@@@Z @ 0x1800DE404 (-_GetDisplayTargetName@CDisplayData@@CAJU_LUID@@IPEAUDISPLAYCONFIG_TARGET_DEVICE_NAME@@@Z.c)
 *     ?_GetOutputTechnologyString@CDisplayData@@AEAA?AV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@H@Z @ 0x1800DE690 (-_GetOutputTechnologyString@CDisplayData@@AEAA-AV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Wi.c)
 */

// Hidden C++ exception states: #wind=3
unsigned __int16 *__fastcall CDisplayData::_GetViewOptionForceText(CDisplayData *this, int a2)
{
  unsigned int DisplayTargetName; // eax
  unsigned __int16 **v3; // r8
  int ResourceStringById; // eax
  wil::details::in1diag3 *v5; // rcx
  int v6; // eax
  const char *v7; // r9
  __int64 v8; // rbx
  unsigned __int16 v10[4]; // [rsp+20h] [rbp-218h] BYREF
  __int64 v11; // [rsp+28h] [rbp-210h]
  __int64 v12; // [rsp+30h] [rbp-208h]
  __int64 v13; // [rsp+38h] [rbp-200h] BYREF
  __int64 v14; // [rsp+40h] [rbp-1F8h]
  __int64 v15; // [rsp+48h] [rbp-1F0h]
  __int64 v16; // [rsp+50h] [rbp-1E8h]
  _QWORD v17[3]; // [rsp+58h] [rbp-1E0h] BYREF
  struct DISPLAYCONFIG_TARGET_DEVICE_NAME v18; // [rsp+70h] [rbp-1C8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+238h] [rbp+0h]

  v16 = -2LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  try
  {
    DisplayTargetName = CDisplayData::_GetDisplayTargetName(
                          *(LUID *)(*((_QWORD *)this + 7) + 72LL * a2 + 20),
                          *(_DWORD *)(*((_QWORD *)this + 7) + 72LL * a2 + 28),
                          &v18);
    if ( DisplayTargetName )
      wil::details::in1diag3::_Throw_Win32(
        retaddr,
        (void *)0x3BE,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\displaydata.cpp",
        (const char *)DisplayTargetName);
    *(_QWORD *)v10 = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v10);
    v11 = -1LL;
    v12 = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Display_Duplicate_ForceConnector",
                           (STRSAFE_LPWSTR *)v10,
                           v3);
    v5 = retaddr;
    if ( ResourceStringById < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3C1,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\displaydata.cpp",
        (const char *)(unsigned int)ResourceStringById);
    CDisplayData::_GetOutputTechnologyString((__int64)v5, (__int64)v17, v18.outputTechnology);
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
           (__int64)&v13,
           *(size_t **)v10,
           v17[0]);
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3C4,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\displaydata.cpp",
        (const char *)(unsigned int)v6);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v17);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v10);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x3C6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\displaydata.cpp",
      v7);
  }
  v8 = v13;
  v13 = 0LL;
  v15 = 0LL;
  v14 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  return (unsigned __int16 *)v8;
}
