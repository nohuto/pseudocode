/*
 * XREFs of ?Invoke@CImagePicker@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801F7CB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180058550 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ??$?0$0CH@@StringReference@Internal@Windows@@QEAA@AEAY0CH@$$CBG@Z @ 0x1801BE8B8 (--$-0$0CH@@StringReference@Internal@Windows@@QEAA@AEAY0CH@$$CBG@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIFileOpenPicker@Pickers@Storage@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIFileOpenPicker@Pickers@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801BE998 (--$ActivateInstance@V-$ComPtr@UIFileOpenPicker@Pickers@Storage@Windows@@@WRL@Microsoft@@@Foundat.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1801C2F64 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$StartOperationAndThenAgileCallback@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@23@V_lambda_8175ed2618ac79f79af600b47fe8fd56_@@@@YAJPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@$$QEAV_lambda_8175ed2618ac79f79af600b47fe8fd56_@@@Z @ 0x1801F4A38 (--$StartOperationAndThenAgileCallback@U-$IAsyncOperationCompletedHandler@PEAVStorag_ea_1801F4A38.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::DataModel::CImagePicker::Invoke(
        SystemSettings::DataModel::CImagePicker *this,
        HSTRING a2)
{
  int *Value; // rdi
  const char *v5; // rdx
  unsigned int v6; // ecx
  __int64 *v7; // rax
  int ResourceStringById; // ebx
  HSTRING *v9; // r8
  __int64 v10; // rbx
  unsigned int v11; // edx
  __int64 v12; // r14
  int v14; // [rsp+30h] [rbp-21h]
  HSTRING string; // [rsp+38h] [rbp-19h] BYREF
  __int64 v16; // [rsp+40h] [rbp-11h] BYREF
  DWORD v17; // [rsp+48h] [rbp-9h] BYREF
  int TlsValue; // [rsp+50h] [rbp-1h] BYREF
  __int64 v19[3]; // [rsp+58h] [rbp+7h] BYREF
  HSTRING v20[4]; // [rsp+70h] [rbp+1Fh] BYREF

  v19[1] = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v17 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v17 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v19[2] = (__int64)Value;
  if ( Value )
    ++*Value;
  v5 = "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                            ";
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xCu,
        &WPP_ffb7df47e2cd3813cdaeb7a3a8d0ae64_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xCu,
        &WPP_ffb7df47e2cd3813cdaeb7a3a8d0ae64_Traceguids,
        &asc_1803B8270[479LL - v6],
        this);
  }
  (*(void (__fastcall **)(SystemSettings::DataModel::CImagePicker *, const char *))(*(_QWORD *)this + 224LL))(this, v5);
  v16 = 0LL;
  v7 = (__int64 *)Windows::Internal::StringReference::StringReference(v20, L"Windows.Storage.Pickers.FileOpenPicker");
  ResourceStringById = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Storage::Pickers::IFileOpenPicker>>(
                         *v7,
                         &v16);
  if ( ResourceStringById >= 0 )
  {
    ResourceStringById = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 88LL))(v16, 6LL);
    if ( ResourceStringById >= 0 )
    {
      ResourceStringById = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 56LL))(v16, 1LL);
      if ( ResourceStringById >= 0 )
      {
        WindowsDeleteString(0LL);
        string = 0LL;
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               (const WCHAR *)L"SystemSettings_Personalize_ChooseImage",
                               &string,
                               v9);
        if ( ResourceStringById >= 0 )
          ResourceStringById = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v16 + 104LL))(v16, string);
        WindowsDeleteString(string);
        string = 0LL;
        if ( ResourceStringById >= 0 )
        {
          (*(void (__fastcall **)(SystemSettings::DataModel::CImagePicker *, __int64))(*(_QWORD *)this + 232LL))(
            this,
            v16);
          (*(void (__fastcall **)(SystemSettings::DataModel::CImagePicker *, __int64))(*(_QWORD *)this + 240LL))(
            this,
            v16);
          string = 0LL;
          v10 = v16;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
          ResourceStringById = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v10 + 120LL))(v10, &string);
          if ( ResourceStringById >= 0 )
          {
            v19[0] = (__int64)this;
            Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v19);
            v20[0] = (HSTRING)this;
            Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)v20);
            v20[1] = a2;
            ResourceStringById = StartOperationAndThenAgileCallback<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFile *>,_lambda_8175ed2618ac79f79af600b47fe8fd56_>(
                                   (__int64)string,
                                   (__int64)v20);
            v20[0] = 0LL;
            (*(void (__fastcall **)(SystemSettings::DataModel::CImagePicker *))(*(_QWORD *)this + 16LL))(this);
            v19[0] = 0LL;
            (*(void (__fastcall **)(SystemSettings::DataModel::CImagePicker *))(*(_QWORD *)this + 16LL))(this);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
        }
      }
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v11 = 5 * *Value;
    if ( v11 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v11;
    v14 = ResourceStringById;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xDu,
      &WPP_ffb7df47e2cd3813cdaeb7a3a8d0ae64_Traceguids,
      &asc_1803B8270[v12],
      this,
      v14,
      string);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v17);
  return (unsigned int)ResourceStringById;
}
