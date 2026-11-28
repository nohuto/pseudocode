/*
 * XREFs of ?Invoke@CBackgroundFolderPicker@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180158540
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ??$Callback@U?$IAsyncOperationCompletedHandler@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@V_lambda_41bcaedd2683e137e61df0bd4d29a327_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@@01@V_lambda_41bcaedd2683e137e61df0bd4d29a327_@@@Z @ 0x1801576C8 (--$Callback@U-$IAsyncOperationCompletedHandler@PEAVStorageFolder@Storage@Windows@@@Foundation@Wi.c)
 *     ?CreateFolderPicker@Personalization@SystemSettings@@YAPEAUIFolderPicker@Pickers@Storage@Windows@@QEBG0QEBQEBGI@Z @ 0x180176EC0 (-CreateFolderPicker@Personalization@SystemSettings@@YAPEAUIFolderPicker@Pickers@Storage@Windows@.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Personalization::CBackgroundFolderPicker::Invoke(
        SystemSettings::Personalization::CBackgroundFolderPicker *this,
        HWND a2)
{
  int *Value; // rdi
  unsigned int v4; // ecx
  struct Windows::Storage::Pickers::IFolderPicker *FolderPicker; // rax
  struct Windows::Storage::Pickers::IFolderPicker *v6; // rsi
  __int64 v7; // r12
  __int64 v8; // r14
  unsigned int v9; // edx
  __int64 v10; // r15
  unsigned int v12; // [rsp+20h] [rbp-40h]
  int v13; // [rsp+28h] [rbp-38h]
  int TlsValue; // [rsp+30h] [rbp-30h] BYREF
  __int64 v15; // [rsp+38h] [rbp-28h] BYREF
  struct Windows::Storage::Pickers::IFolderPicker *v16; // [rsp+40h] [rbp-20h]
  __int64 v17; // [rsp+48h] [rbp-18h]
  int *v18; // [rsp+50h] [rbp-10h]
  DWORD v19; // [rsp+B0h] [rbp+50h] BYREF
  __int64 v20; // [rsp+B8h] [rbp+58h] BYREF

  v17 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v19 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v19 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v18 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xEu,
        &WPP_5bda2177fdceb2389846fe35ba94c0ae_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xEu,
        &WPP_5bda2177fdceb2389846fe35ba94c0ae_Traceguids,
        &asc_180316130[479LL - v4],
        this);
  }
  FolderPicker = SystemSettings::Personalization::CreateFolderPicker(
                   (SystemSettings::Personalization *)L"SystemSettings_Personalize_BackgroundSlideshowPicker_ChooseFolder",
                   L"BackgroundSlideshow",
                   &off_180316320,
                   (const unsigned __int16 *const *const)0xB,
                   v12);
  v6 = FolderPicker;
  v16 = FolderPicker;
  if ( FolderPicker )
    (*(void (__fastcall **)(struct Windows::Storage::Pickers::IFolderPicker *))(*(_QWORD *)FolderPicker + 8LL))(FolderPicker);
  if ( v6 )
  {
    v20 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    if ( (*(int (__fastcall **)(struct Windows::Storage::Pickers::IFolderPicker *, __int64 *))(*(_QWORD *)v6 + 120LL))(
           v6,
           &v20) >= 0 )
    {
      v7 = v20;
      Microsoft::WRL::Callback<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFolder *>,_lambda_41bcaedd2683e137e61df0bd4d29a327_>(
        &v15,
        (__int64)this);
      v8 = v15;
      if ( v15 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 48LL))(v7, v15);
      if ( v8 )
      {
        v15 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *Value;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    v13 = 0;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xFu,
      &WPP_5bda2177fdceb2389846fe35ba94c0ae_Traceguids,
      &asc_180316130[v10],
      this,
      v13);
  }
  if ( v6 )
  {
    v16 = 0LL;
    (*(void (__fastcall **)(struct Windows::Storage::Pickers::IFolderPicker *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v19);
  return 0LL;
}
