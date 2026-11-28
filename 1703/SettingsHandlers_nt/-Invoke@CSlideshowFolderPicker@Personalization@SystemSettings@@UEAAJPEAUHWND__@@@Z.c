/*
 * XREFs of ?Invoke@CSlideshowFolderPicker@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18018B160
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18007290C (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180074208 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     Microsoft::WRL::Callback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFolder_____ptr64___lambda_2853d3ee0bd7f2a26da21236f4affcdf___ @ 0x180188BC0 (Microsoft--WRL--Callback_Windows--Foundation--IAsyncOperationCompletedHandler_Windo_ea_180188BC0.c)
 *     ??$LockScreenSlideshowFolderPickerInvoked@U_GUID@@@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@@Z @ 0x18018917C (--$LockScreenSlideshowFolderPickerInvoked@U_GUID@@@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@@Z.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x180197F10 (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Personalization::CSlideshowFolderPicker::Invoke(
        SystemSettings::Personalization::CSlideshowFolderPicker *this,
        HWND a2)
{
  int v3; // edi
  __int64 v4; // rcx
  __int64 v5; // rbx
  HSTRING *v6; // r8
  int ResourceStringById; // eax
  HSTRING v8; // rbx
  unsigned int v9; // esi
  const WCHAR **v10; // r14
  __int64 v11; // rdi
  __int64 v12; // rcx
  struct SystemSettings::DataModel::ISettingItemTelemetry *v13; // r8
  struct _GUID *v14; // rdx
  HSTRING v15; // rsi
  __int64 v16; // rdi
  __int64 v18; // [rsp+28h] [rbp-79h] BYREF
  HSTRING v19; // [rsp+30h] [rbp-71h] BYREF
  __int128 v20; // [rsp+38h] [rbp-69h] BYREF
  __int64 v21[2]; // [rsp+48h] [rbp-59h] BYREF
  __int64 v22; // [rsp+58h] [rbp-49h]
  __int64 v23; // [rsp+60h] [rbp-41h]
  HSTRING string; // [rsp+68h] [rbp-39h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp-31h] BYREF
  _QWORD v26[4]; // [rsp+88h] [rbp-19h] BYREF
  _QWORD v27[4]; // [rsp+A8h] [rbp+7h] BYREF

  v23 = -2LL;
  v18 = 0LL;
  if ( WindowsCreateStringReference(L"Windows.Storage.Pickers.FolderPicker", 0x24u, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v18 = 0LL;
  v3 = RoActivateInstance(string, &v20);
  if ( v3 < 0 )
  {
LABEL_20:
    v5 = v18;
    goto LABEL_21;
  }
  v4 = *(_QWORD *)&GUID_084f7799_f3fb_400a_99b1_7b4a772fd60d.Data1
     - *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1;
  if ( *(_QWORD *)&GUID_084f7799_f3fb_400a_99b1_7b4a772fd60d.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1 )
    v4 = *(_QWORD *)GUID_084f7799_f3fb_400a_99b1_7b4a772fd60d.Data4
       - *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4;
  if ( v4 )
  {
    v3 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v20)(
           v20,
           &GUID_084f7799_f3fb_400a_99b1_7b4a772fd60d,
           &v18);
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v20 + 16LL))(v20);
    v5 = v18;
  }
  else
  {
    v5 = v20;
    v18 = v20;
  }
  if ( v3 >= 0 )
  {
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)v26,
      (const WCHAR *)L"LockScreenSlideshow");
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 72LL))(v18, v26[0]);
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 88LL))(v18, 6LL);
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 56LL))(v18, 1LL);
    v19 = 0LL;
    WindowsDeleteString(0LL);
    v19 = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Personalize_LockScreenSlideshowPicker_ChooseFolder",
                           &v19,
                           v6);
    v8 = v19;
    if ( ResourceStringById >= 0 )
      (*(void (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v18 + 104LL))(v18, v19);
    v21[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v21);
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v18 + 112LL))(v18, v21) >= 0 )
    {
      v9 = 0;
      v10 = (const WCHAR **)&SystemSettings::Personalization::CSlideshowFolderPicker::_sc_rgpszVALID_SLIDESHOW_IMAGE_FILE_EXTENSIONS;
      while ( 1 )
      {
        v11 = v21[0];
        Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v27, *v10);
        if ( (*(int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 104LL))(v11, v27[0]) < 0 )
          break;
        ++v9;
        ++v10;
        if ( v9 >= 5 )
          goto LABEL_19;
      }
      v12 = v18;
      v18 = 0LL;
      if ( v12 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
LABEL_19:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v21);
    WindowsDeleteString(v8);
    v19 = 0LL;
    goto LABEL_20;
  }
LABEL_21:
  v22 = v5;
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    v14 = (struct _GUID *)((char *)this + 16);
    if ( !this )
      v14 = 0LL;
    v20 = (__int128)*SystemSettings::Personalization::GetPageSessionId((SystemSettings::Personalization *)v21, v14, v13);
    ThemeSettingsTelemetry::LockScreenSlideshowFolderPickerInvoked<_GUID>(&v20);
    v19 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    if ( (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v5 + 120LL))(v5, &v19) >= 0 )
    {
      v15 = v19;
      v21[0] = (__int64)this;
      Microsoft::WRL::Callback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFolder_____ptr64___lambda_2853d3ee0bd7f2a26da21236f4affcdf___(&v20);
      v16 = v20;
      if ( (_QWORD)v20 )
        (*(void (__fastcall **)(HSTRING, _QWORD))(*(_QWORD *)v15 + 48LL))(v15, v20);
      if ( v16 )
      {
        *(_QWORD *)&v20 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  }
  if ( v5 )
  {
    v22 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return 0LL;
}
