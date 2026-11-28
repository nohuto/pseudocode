/*
 * XREFs of ?_SetImage@CBackgroundPicker@DataModel@SystemSettings@@EEAAJPEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x1801AA840
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18002AEDC (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIStorageItem@Storage@Windows@@@?$ComPtr@UIStorageFile@Storage@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStorageItem@Storage@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800DB5AC (--$As@UIStorageItem@Storage@Windows@@@-$ComPtr@UIStorageFile@Storage@Windows@@@WRL@Microsoft@@QE.c)
 *     ??0?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180140B5C (--0-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     ?Stop@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180147A40 (-Stop@-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     ?UpdateImage@Personalization@SystemSettings@@YAJPEBG@Z @ 0x18016DE74 (-UpdateImage@Personalization@SystemSettings@@YAJPEBG@Z.c)
 *     ??1SetStartImageFromPicker@ThemeSettingsTelemetry@@QEAA@XZ @ 0x1801A69E8 (--1SetStartImageFromPicker@ThemeSettingsTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@SetStartImageFromPicker@ThemeSettingsTelemetry@@QEAAXXZ @ 0x1801A935C (-StartActivity@SetStartImageFromPicker@ThemeSettingsTelemetry@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CBackgroundPicker::_SetImage(
        SystemSettings::DataModel::CBackgroundPicker *this,
        HWND a2,
        struct Windows::Storage::IStorageFile *a3)
{
  int updated; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  SystemSettings::Personalization *StringRawBuffer; // rax
  const unsigned __int16 *v8; // rdx
  __int64 v10; // [rsp+28h] [rbp-E0h] BYREF
  struct Windows::Storage::IStorageFile *v11; // [rsp+30h] [rbp-D8h] BYREF
  HSTRING string[2]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v13[40]; // [rsp+48h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A0h] [rbp+98h]

  string[1] = (HSTRING)-2LL;
  wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v13,
    (__int64)"SetStartImageFromPicker");
  v13[0] = &ThemeSettingsTelemetry::SetStartImageFromPicker::`vftable';
  ThemeSettingsTelemetry::SetStartImageFromPicker::StartActivity((ThemeSettingsTelemetry::SetStartImageFromPicker *)v13);
  string[0] = 0LL;
  v11 = a3;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v11);
  v10 = 0LL;
  updated = Microsoft::WRL::ComPtr<Windows::Storage::IStorageFile>::As<Windows::Storage::IStorageItem>(&v11, &v10);
  v5 = updated;
  if ( updated < 0 )
  {
    v6 = 944LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\image.cpp",
      (const char *)(unsigned int)updated);
    goto LABEL_9;
  }
  updated = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v10 + 96LL))(v10, string);
  v5 = updated;
  if ( updated < 0 )
  {
    v6 = 945LL;
    goto LABEL_7;
  }
  StringRawBuffer = (SystemSettings::Personalization *)WindowsGetStringRawBuffer(string[0], 0LL);
  updated = SystemSettings::Personalization::UpdateImage(StringRawBuffer, v8);
  v5 = updated;
  if ( updated < 0 )
  {
    v6 = 946LL;
    goto LABEL_7;
  }
  wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)v13,
    0);
  v5 = 0;
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  if ( string[0] )
    WindowsDeleteString(string[0]);
  ThemeSettingsTelemetry::SetStartImageFromPicker::~SetStartImageFromPicker((ThemeSettingsTelemetry::SetStartImageFromPicker *)v13);
  return v5;
}
