/*
 * XREFs of ?Invoke@CBackgroundFolderPicker@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180176780
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18007290C (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180074208 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     Microsoft::WRL::Callback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFolder_____ptr64___lambda_850acd2044be423aab106ec7409cf369___ @ 0x180175C60 (Microsoft--WRL--Callback_Windows--Foundation--IAsyncOperationCompletedHandler_Windows--Storage--.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Personalization::CBackgroundFolderPicker::Invoke(
        SystemSettings::Personalization::CBackgroundFolderPicker *this,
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
  HSTRING v13; // rsi
  __int64 v14; // rdi
  __int64 v16; // [rsp+28h] [rbp-59h] BYREF
  HSTRING v17; // [rsp+30h] [rbp-51h] BYREF
  SystemSettings::Personalization::CBackgroundFolderPicker *v18; // [rsp+38h] [rbp-49h] BYREF
  __int64 v19; // [rsp+40h] [rbp-41h] BYREF
  __int64 v20; // [rsp+48h] [rbp-39h]
  __int64 v21; // [rsp+50h] [rbp-31h]
  HSTRING string; // [rsp+58h] [rbp-29h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp-21h] BYREF
  _QWORD v24[4]; // [rsp+78h] [rbp-9h] BYREF
  _QWORD v25[4]; // [rsp+98h] [rbp+17h] BYREF

  v21 = -2LL;
  v16 = 0LL;
  if ( WindowsCreateStringReference(L"Windows.Storage.Pickers.FolderPicker", 0x24u, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v16 = 0LL;
  v3 = RoActivateInstance(string, &v19);
  if ( v3 < 0 )
  {
LABEL_20:
    v5 = v16;
    goto LABEL_21;
  }
  v4 = *(_QWORD *)&GUID_084f7799_f3fb_400a_99b1_7b4a772fd60d.Data1
     - *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1;
  if ( *(_QWORD *)&GUID_084f7799_f3fb_400a_99b1_7b4a772fd60d.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1 )
    v4 = *(_QWORD *)GUID_084f7799_f3fb_400a_99b1_7b4a772fd60d.Data4
       - *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4;
  if ( v4 )
  {
    v3 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v19)(
           v19,
           &GUID_084f7799_f3fb_400a_99b1_7b4a772fd60d,
           &v16);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    v5 = v16;
  }
  else
  {
    v5 = v19;
    v16 = v19;
  }
  if ( v3 >= 0 )
  {
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)v24,
      (const WCHAR *)L"BackgroundSlideshow");
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v16 + 72LL))(v16, v24[0]);
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 88LL))(v16, 6LL);
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 56LL))(v16, 1LL);
    v17 = 0LL;
    WindowsDeleteString(0LL);
    v17 = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Personalize_BackgroundSlideshowPicker_ChooseFolder",
                           &v17,
                           v6);
    v8 = v17;
    if ( ResourceStringById >= 0 )
      (*(void (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v16 + 104LL))(v16, v17);
    v18 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    if ( (*(int (__fastcall **)(__int64, SystemSettings::Personalization::CBackgroundFolderPicker **))(*(_QWORD *)v16 + 112LL))(
           v16,
           &v18) >= 0 )
    {
      v9 = 0;
      v10 = (const WCHAR **)off_1802D5C90;
      while ( 1 )
      {
        v11 = (__int64)v18;
        Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v25, *v10);
        if ( (*(int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 104LL))(v11, v25[0]) < 0 )
          break;
        ++v9;
        ++v10;
        if ( v9 >= 0xB )
          goto LABEL_19;
      }
      v12 = v16;
      v16 = 0LL;
      if ( v12 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
LABEL_19:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    WindowsDeleteString(v8);
    v17 = 0LL;
    goto LABEL_20;
  }
LABEL_21:
  v20 = v5;
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    v17 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    if ( (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v5 + 120LL))(v5, &v17) >= 0 )
    {
      v13 = v17;
      v18 = this;
      Microsoft::WRL::Callback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFolder_____ptr64___lambda_850acd2044be423aab106ec7409cf369___(&v19);
      v14 = v19;
      if ( v19 )
        (*(void (__fastcall **)(HSTRING, __int64))(*(_QWORD *)v13 + 48LL))(v13, v19);
      if ( v14 )
      {
        v19 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  }
  if ( v5 )
  {
    v20 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return 0LL;
}
