/*
 * XREFs of ?SetProperty@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1801ED590
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800179A8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180055F5C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180082BE0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG_K@Z @ 0x180194858 (-make_cotaskmem_string_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801ECB78 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?InitializeWin32AppEntry@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@AEAAJV?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@@Z @ 0x1801ECFEC (-InitializeWin32AppEntry@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSett.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting::SetProperty(
        void **this,
        SystemSettings::DataModel *a2,
        struct IInspectable *a3)
{
  PCWSTR StringRawBuffer; // rax
  int v7; // eax
  const unsigned __int16 *v8; // r8
  unsigned int v9; // ebx
  const unsigned __int16 *v10; // r8
  HSTRING v11; // rbx
  int v12; // eax
  WCHAR *v13; // rax
  void **cotaskmem_string_nothrow; // rax
  void **v15; // rdi
  bool v16; // bl
  LPVOID pv[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  HSTRING string; // [rsp+70h] [rbp+30h] BYREF
  HSTRING v21; // [rsp+78h] [rbp+38h] BYREF

  StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
    "na",
    0x305u,
    "SetProperty: propertyName=%ws",
    StringRawBuffer);
  v21 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  v7 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, HSTRING *))a3->lpVtbl->QueryInterface)(
         a3,
         &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
         &v21);
  v9 = v7;
  if ( v7 >= 0 )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180345A68, v8) )
    {
      string = 0LL;
      v11 = v21;
      WindowsDeleteString(0LL);
      string = 0LL;
      v12 = (*(__int64 (__fastcall **)(HSTRING, HSTRING *))(*(_QWORD *)v11 + 152LL))(v11, &string);
      v9 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x30D,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
          (const char *)(unsigned int)v12);
LABEL_12:
        WindowsDeleteString(string);
        goto LABEL_19;
      }
      v13 = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
      cotaskmem_string_nothrow = (void **)wil::make_cotaskmem_string_nothrow(pv, v13);
      v15 = cotaskmem_string_nothrow;
      if ( this + 27 != cotaskmem_string_nothrow )
      {
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
          this + 27,
          *cotaskmem_string_nothrow);
        *v15 = 0LL;
      }
      v16 = this[27] == 0LL;
      if ( pv[0] )
        CoTaskMemFree(pv[0]);
      if ( v16 )
      {
        v9 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x30E,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
          (const char *)0x8007000ELL);
        goto LABEL_12;
      }
      SystemSettings::DataModel::CSettingBase::OnValueChanged((SystemSettings::DataModel::CSettingBase *)this, L"Value");
      WindowsDeleteString(string);
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180372390, v10) )
    {
      string = v21;
      if ( v21 )
        (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v21 + 8LL))(v21);
      SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting::InitializeWin32AppEntry(
        (SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting *)this,
        (__int64 *)&string);
    }
    v9 = 0;
    goto LABEL_19;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x308,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
    (const char *)(unsigned int)v7);
LABEL_19:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  return v9;
}
