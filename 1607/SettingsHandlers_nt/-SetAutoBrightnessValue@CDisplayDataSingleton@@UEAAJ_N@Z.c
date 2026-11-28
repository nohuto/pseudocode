/*
 * XREFs of ?SetAutoBrightnessValue@CDisplayDataSingleton@@UEAAJ_N@Z @ 0x1800C2810
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Notify@V_lambda_de0e273a74f98b7aa6c91175eefcdf0c_@@@?$CSingletonHelper@I@DataModel@SystemSettings@@AEAAXAEBV_lambda_de0e273a74f98b7aa6c91175eefcdf0c_@@@Z @ 0x18006E7E4 (--$_Notify@V_lambda_de0e273a74f98b7aa6c91175eefcdf0c_@@@-$CSingletonHelper@I@DataModel@SystemSet.c)
 *     ?IsBatteryPresent@CDisplayDataSingleton@@QEAA_NXZ @ 0x1800C0264 (-IsBatteryPresent@CDisplayDataSingleton@@QEAA_NXZ.c)
 *     ??$out_param@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AU?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@0@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x1801FD878 (--$out_param@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_NGC_USER_ID_KEY_INFO@@Uhlocal_deleter@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x1802000F0 (--1-$out_param_t@V-$unique_ptr@U_NGC_USER_ID_KEY_INFO@@Uhlocal_deleter@wil@@@wistd@@@details@wil.c)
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
  unsigned int *v12[2]; // [rsp+30h] [rbp-30h] BYREF
  _BYTE v13[32]; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  int v15; // [rsp+90h] [rbp+30h] BYREF
  GUID *SchemeGuid; // [rsp+98h] [rbp+38h] BYREF

  v12[1] = (unsigned int *)-2LL;
  v4 = -2147467259;
  SchemeGuid = 0LL;
  v5 = wil::out_param<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>>(
         v13,
         &SchemeGuid);
  ActiveScheme = PowerGetActiveScheme(0LL, (GUID **)(v5 + 8));
  wil::details::out_param_t<wistd::unique_ptr<_NGC_USER_ID_KEY_INFO,wil::hlocal_deleter>>::~out_param_t<wistd::unique_ptr<_NGC_USER_ID_KEY_INFO,wil::hlocal_deleter>>(v13);
  if ( !ActiveScheme && SchemeGuid )
  {
    v7 = PowerWriteACValueIndex(0LL, SchemeGuid, &GUID_VIDEO_SUBGROUP, &GUID_VIDEO_ADAPTIVE_DISPLAY_BRIGHTNESS, a2);
    if ( v7 > 0 )
      v9 = (unsigned __int16)v7 | 0x80070000;
    else
      v9 = v7;
    if ( (v9 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x726,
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
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x732,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
            (const char *)(unsigned int)v4);
          goto LABEL_16;
        }
        v15 = 12;
        v12[0] = (unsigned int *)&v15;
        SystemSettings::DataModel::CSingletonHelper<unsigned int>::_Notify<_lambda_de0e273a74f98b7aa6c91175eefcdf0c_>(
          (__int64)this,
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
