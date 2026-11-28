/*
 * XREFs of ?Invoke@CBackgroundFolderPicker@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18014D460
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18006D4A8 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180071000 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     StartOperationAndThen_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFolder_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder_____ptr64___lambda_2bf0f85cf2123ff867a1a1b8e416cad3___ @ 0x18014CBE0 (StartOperationAndThen_Windows--Foundation--IAsyncOperationCompletedHandler_Windows--Storage--Sto.c)
 */

// Hidden C++ exception states: #wind=4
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
  __int64 v14; // [rsp+28h] [rbp-59h] BYREF
  __int64 v15; // [rsp+30h] [rbp-51h] BYREF
  HSTRING v16; // [rsp+38h] [rbp-49h] BYREF
  _QWORD v17[3]; // [rsp+40h] [rbp-41h] BYREF
  HSTRING string; // [rsp+58h] [rbp-29h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp-21h] BYREF
  _QWORD v20[4]; // [rsp+78h] [rbp-9h] BYREF
  _QWORD v21[4]; // [rsp+98h] [rbp+17h] BYREF

  v17[1] = -2LL;
  v14 = 0LL;
  if ( WindowsCreateStringReference(L"Windows.Storage.Pickers.FolderPicker", 0x24u, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v14 = 0LL;
  v3 = RoActivateInstance(string, v17);
  if ( v3 < 0 )
  {
LABEL_20:
    v5 = v14;
    goto LABEL_21;
  }
  v4 = *(_QWORD *)&GUID_084f7799_f3fb_400a_99b1_7b4a772fd60d.Data1
     - *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1;
  if ( *(_QWORD *)&GUID_084f7799_f3fb_400a_99b1_7b4a772fd60d.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1 )
    v4 = *(_QWORD *)GUID_084f7799_f3fb_400a_99b1_7b4a772fd60d.Data4
       - *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4;
  if ( v4 )
  {
    v3 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v17[0])(
           v17[0],
           &GUID_084f7799_f3fb_400a_99b1_7b4a772fd60d,
           &v14);
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v17[0] + 16LL))(v17[0]);
    v5 = v14;
  }
  else
  {
    v5 = v17[0];
    v14 = v17[0];
  }
  if ( v3 >= 0 )
  {
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)v20,
      (const WCHAR *)L"BackgroundSlideshow");
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 72LL))(v14, v20[0]);
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 88LL))(v14, 6LL);
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 56LL))(v14, 1LL);
    WindowsDeleteString(0LL);
    v16 = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Personalize_BackgroundSlideshowPicker_ChooseFolder",
                           &v16,
                           v6);
    v8 = v16;
    if ( ResourceStringById >= 0 )
      (*(void (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v14 + 104LL))(v14, v16);
    v15 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 112LL))(v14, &v15) >= 0 )
    {
      v9 = 0;
      v10 = (const WCHAR **)off_180289460;
      while ( 1 )
      {
        v11 = v15;
        Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v21, *v10);
        if ( (*(int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 104LL))(v11, v21[0]) < 0 )
          break;
        ++v9;
        ++v10;
        if ( v9 >= 0xB )
          goto LABEL_19;
      }
      v12 = v14;
      v14 = 0LL;
      if ( v12 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
LABEL_19:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    WindowsDeleteString(v8);
    goto LABEL_20;
  }
LABEL_21:
  v17[2] = v5;
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    v15 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 120LL))(v5, &v15) >= 0 )
    {
      v16 = (HSTRING)this;
      StartOperationAndThen_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFolder_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder_____ptr64___lambda_2bf0f85cf2123ff867a1a1b8e416cad3___(
        v15,
        (__int64 *)&v16);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  }
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  return 0LL;
}
