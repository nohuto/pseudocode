/*
 * XREFs of ?_OpenWebcamDialog@CAccountPictureCamera@DataModel@SystemSettings@@AEAAJPEAUHWND__@@@Z @ 0x1801CC154
 * Callers:
 *     ?Invoke@CAccountPictureCamera@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801CA720 (-Invoke@CAccountPictureCamera@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ??$ActivateInstance@UICameraCaptureUI@Capture@Media@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUICameraCaptureUI@Capture@Media@1@@Z @ 0x1801C62A4 (--$ActivateInstance@UICameraCaptureUI@Capture@Media@Windows@@@Foundation@Windows@@YAJPEAUHSTRING.c)
 *     ??$StartOperationAndThen@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@23@V_lambda_331fd30030b0513a3496555000a47564_@@@@YAJPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@$$QEAV_lambda_331fd30030b0513a3496555000a47564_@@@Z @ 0x1801C7288 (--$StartOperationAndThen@U-$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Fo.c)
 *     ??$_Notify@V_lambda_48b0741c175a8489380eaa400cc485c0_@@@?$CSingletonHelper@W4AccountImageEvent@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_48b0741c175a8489380eaa400cc485c0_@@@Z @ 0x1801C7674 (--$_Notify@V_lambda_48b0741c175a8489380eaa400cc485c0_@@@-$CSingletonHelper@W4AccountImageEvent@D.c)
 *     ?_SetupWebcamDialogParameters@CAccountPictureCamera@DataModel@SystemSettings@@AEAAJPEAUICameraCaptureUI@Capture@Media@Windows@@@Z @ 0x1801CD4FC (-_SetupWebcamDialogParameters@CAccountPictureCamera@DataModel@SystemSettings@@AEAAJPEAUICameraCa.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CAccountPictureCamera::_OpenWebcamDialog(
        SystemSettings::DataModel::CAccountPictureCamera *this,
        unsigned int *a2)
{
  int *Value; // rsi
  unsigned int v5; // ecx
  HSTRING v6; // rbx
  SystemSettings::DataModel::CAccountPictureCamera *v7; // rcx
  int v8; // ebx
  struct Windows::Media::Capture::ICameraCaptureUI *v9; // rdi
  RTL_SRWLOCK *v10; // rcx
  RTL_SRWLOCK *v11; // rcx
  unsigned int v12; // edx
  __int64 v13; // r14
  int v15; // [rsp+30h] [rbp-41h]
  int v16; // [rsp+38h] [rbp-39h] BYREF
  struct Windows::Media::Capture::ICameraCaptureUI *v17; // [rsp+40h] [rbp-31h] BYREF
  DWORD v18; // [rsp+48h] [rbp-29h] BYREF
  unsigned int *v19; // [rsp+50h] [rbp-21h] BYREF
  __int64 v20; // [rsp+58h] [rbp-19h] BYREF
  int TlsValue; // [rsp+60h] [rbp-11h] BYREF
  int *v22; // [rsp+68h] [rbp-9h]
  __int64 v23; // [rsp+70h] [rbp-1h]
  HSTRING string; // [rsp+78h] [rbp+7h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp+Fh] BYREF

  v23 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v18 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v18 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v22 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x16u,
        &WPP_6b1bb583daa21d9e5fe2671c2e8b69cc_Traceguids,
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
        &WPP_6b1bb583daa21d9e5fe2671c2e8b69cc_Traceguids,
        &asc_180327740[479LL - v5],
        this);
  }
  WinSqmIncrementDWORD(0LL, 8852LL, 1LL);
  v17 = 0LL;
  if ( WindowsCreateStringReference(L"Windows.Media.Capture.CameraCaptureUI", 0x25u, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v6 = string;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  v8 = Windows::Foundation::ActivateInstance<Windows::Media::Capture::ICameraCaptureUI>((__int64)v6, &v17);
  if ( v8 >= 0 )
  {
    v8 = SystemSettings::DataModel::CAccountPictureCamera::_SetupWebcamDialogParameters(v7, v17);
    if ( v8 >= 0 )
    {
      v20 = 0LL;
      v9 = v17;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
      v8 = (*(__int64 (__fastcall **)(struct Windows::Media::Capture::ICameraCaptureUI *, _QWORD, __int64 *))(*(_QWORD *)v9 + 64LL))(
             v9,
             0LL,
             &v20);
      if ( v8 >= 0 )
      {
        v16 = 0;
        v19 = (unsigned int *)&v16;
        SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccountImageEvent>::_Notify<_lambda_48b0741c175a8489380eaa400cc485c0_>(
          v10,
          &v19);
        v19 = a2;
        v8 = StartOperationAndThen<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFile *>,_lambda_331fd30030b0513a3496555000a47564_>(
               v20,
               (__int64 *)&v19);
        if ( v8 < 0 )
        {
          v16 = 1;
          v19 = (unsigned int *)&v16;
          SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccountImageEvent>::_Notify<_lambda_48b0741c175a8489380eaa400cc485c0_>(
            v11,
            &v19);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v12 = 5 * *Value;
    if ( v12 > 0x1E1 )
      v13 = 0LL;
    else
      v13 = 479LL - v12;
    v15 = v8;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x17u,
      &WPP_6b1bb583daa21d9e5fe2671c2e8b69cc_Traceguids,
      &asc_180327740[v13],
      this,
      v15);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v18);
  return (unsigned int)v8;
}
