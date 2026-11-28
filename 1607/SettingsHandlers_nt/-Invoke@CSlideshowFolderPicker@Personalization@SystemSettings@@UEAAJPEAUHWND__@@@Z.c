/*
 * XREFs of ?Invoke@CSlideshowFolderPicker@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801978D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ??$Callback@U?$IAsyncOperationCompletedHandler@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@V_lambda_50ade6a88d0ee45854216f82a6a7b013_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@@01@V_lambda_50ade6a88d0ee45854216f82a6a7b013_@@@Z @ 0x180194CD4 (--$Callback@U-$IAsyncOperationCompletedHandler@PEAVStorageFolder@Storage@Windows@@@_ea_180194CD4.c)
 *     ??$LockScreenSlideshowFolderPickerInvoked@U_GUID@@@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@@Z @ 0x180195298 (--$LockScreenSlideshowFolderPickerInvoked@U_GUID@@@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@@Z.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x1801A200C (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 *     ?CreateFolderPicker@Personalization@SystemSettings@@YAPEAUIFolderPicker@Pickers@Storage@Windows@@QEBG0QEBQEBGI@Z @ 0x1801A2AB4 (-CreateFolderPicker@Personalization@SystemSettings@@YAPEAUIFolderPicker@Pickers@Storage@Windows@.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Personalization::CSlideshowFolderPicker::Invoke(
        SystemSettings::Personalization::CSlideshowFolderPicker *this,
        HWND a2)
{
  int *Value; // rbx
  unsigned int v4; // ecx
  struct Windows::Storage::Pickers::IFolderPicker *FolderPicker; // rax
  struct SystemSettings::DataModel::ISettingItemTelemetry *v6; // r8
  struct Windows::Storage::Pickers::IFolderPicker *v7; // rdi
  struct _GUID *v8; // rdx
  __int64 v9; // r12
  __int64 v10; // rsi
  unsigned int v11; // edx
  __int64 v12; // r14
  unsigned int v14; // [rsp+20h] [rbp-50h]
  int TlsValue; // [rsp+30h] [rbp-40h] BYREF
  __int128 v16; // [rsp+38h] [rbp-38h] BYREF
  struct Windows::Storage::Pickers::IFolderPicker *v17; // [rsp+48h] [rbp-28h]
  __int64 v18; // [rsp+50h] [rbp-20h]
  int *v19; // [rsp+58h] [rbp-18h]
  _BYTE v20[16]; // [rsp+60h] [rbp-10h] BYREF
  DWORD v21; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v22; // [rsp+B8h] [rbp+48h] BYREF

  v18 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v21 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v21 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v19 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x16u,
        &WPP_c8c79746f868331b9a48bb810df133ac_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x16u,
        &WPP_c8c79746f868331b9a48bb810df133ac_Traceguids,
        &asc_1803AB0F0[479LL - v4],
        this);
  }
  FolderPicker = SystemSettings::Personalization::CreateFolderPicker(
                   (SystemSettings::Personalization *)L"SystemSettings_Personalize_LockScreenSlideshowPicker_ChooseFolder",
                   L"LockScreenSlideshow",
                   &SystemSettings::Personalization::CSlideshowFolderPicker::_sc_rgpszVALID_SLIDESHOW_IMAGE_FILE_EXTENSIONS,
                   (const unsigned __int16 *const *const)5,
                   v14);
  v7 = FolderPicker;
  v17 = FolderPicker;
  if ( FolderPicker )
    (*(void (__fastcall **)(struct Windows::Storage::Pickers::IFolderPicker *))(*(_QWORD *)FolderPicker + 8LL))(FolderPicker);
  if ( v7 )
  {
    if ( this )
      v8 = (struct _GUID *)((char *)this + 16);
    else
      v8 = 0LL;
    v16 = (__int128)*SystemSettings::Personalization::GetPageSessionId((SystemSettings::Personalization *)v20, v8, v6);
    ThemeSettingsTelemetry::LockScreenSlideshowFolderPickerInvoked<_GUID>(&v16);
    v22 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    if ( (*(int (__fastcall **)(struct Windows::Storage::Pickers::IFolderPicker *, __int64 *))(*(_QWORD *)v7 + 120LL))(
           v7,
           &v22) >= 0 )
    {
      v9 = v22;
      Microsoft::WRL::Callback<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFolder *>,_lambda_50ade6a88d0ee45854216f82a6a7b013_>(
        &v16,
        (__int64)this);
      v10 = v16;
      if ( (_QWORD)v16 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 48LL))(v9, v16);
      if ( v10 )
      {
        *(_QWORD *)&v16 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v11 = 5 * *Value;
    if ( v11 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v11;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x17u,
      &WPP_c8c79746f868331b9a48bb810df133ac_Traceguids,
      &asc_1803AB0F0[v12],
      this,
      0);
  }
  if ( v7 )
  {
    v17 = 0LL;
    (*(void (__fastcall **)(struct Windows::Storage::Pickers::IFolderPicker *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v21);
  return 0LL;
}
