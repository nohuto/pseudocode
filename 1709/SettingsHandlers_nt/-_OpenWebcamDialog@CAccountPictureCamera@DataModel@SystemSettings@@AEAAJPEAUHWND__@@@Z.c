/*
 * XREFs of ?_OpenWebcamDialog@CAccountPictureCamera@DataModel@SystemSettings@@AEAAJPEAUHWND__@@@Z @ 0x1801AA360
 * Callers:
 *     ?Invoke@CAccountPictureCamera@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801A8540 (-Invoke@CAccountPictureCamera@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0CG@@StringReference@Internal@Windows@@QEAA@AEAY0CG@$$CBG@Z @ 0x18019AEB4 (--$-0$0CG@@StringReference@Internal@Windows@@QEAA@AEAY0CG@$$CBG@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UICameraCaptureUI@Capture@Media@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UICameraCaptureUI@Capture@Media@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801A4570 (--$ActivateInstance@V-$ComPtr@UICameraCaptureUI@Capture@Media@Windows@@@WRL@Microsoft@@@Foundati.c)
 *     StartOperationAndThen_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64___lambda_4edbb2af3a67992f23ad0f3036d71b48___ @ 0x1801A53CC (StartOperationAndThen_Windows--Foundation--IAsyncOperationCompletedHandler_Windows-_ea_1801A53CC.c)
 *     SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::AccountImageEvent_::_Notify__lambda_2880b5f102bccd2b5c977f3d892df2ad___ @ 0x1801A570C (SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--DataModel--AccountImageEvent_--.c)
 *     ?_SetupWebcamDialogParameters@CAccountPictureCamera@DataModel@SystemSettings@@AEAAJPEAUICameraCaptureUI@Capture@Media@Windows@@@Z @ 0x1801AB138 (-_SetupWebcamDialogParameters@CAccountPictureCamera@DataModel@SystemSettings@@AEAAJPEAUICameraCa.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CAccountPictureCamera::_OpenWebcamDialog(
        SystemSettings::DataModel::CAccountPictureCamera *this,
        unsigned int *a2)
{
  __int64 *v3; // rax
  SystemSettings::DataModel::CAccountPictureCamera *v4; // rcx
  int v5; // ebx
  struct Windows::Media::Capture::ICameraCaptureUI *v6; // rbx
  RTL_SRWLOCK *v7; // rcx
  RTL_SRWLOCK *v8; // rcx
  int v10; // [rsp+20h] [rbp-50h] BYREF
  unsigned int *v11; // [rsp+28h] [rbp-48h] BYREF
  __int64 v12; // [rsp+30h] [rbp-40h] BYREF
  struct Windows::Media::Capture::ICameraCaptureUI *v13[2]; // [rsp+38h] [rbp-38h] BYREF
  HSTRING string; // [rsp+48h] [rbp-28h] BYREF

  v13[1] = (struct Windows::Media::Capture::ICameraCaptureUI *)-2LL;
  WinSqmIncrementDWORD(0LL, 8852LL, 1LL);
  v13[0] = 0LL;
  v3 = (__int64 *)Windows::Internal::StringReference::StringReference(&string, L"Windows.Media.Capture.CameraCaptureUI");
  v5 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Media::Capture::ICameraCaptureUI>>(
         *v3,
         (__int64 *)v13);
  if ( v5 >= 0 )
  {
    v5 = SystemSettings::DataModel::CAccountPictureCamera::_SetupWebcamDialogParameters(v4, v13[0]);
    if ( v5 >= 0 )
    {
      v12 = 0LL;
      v6 = v13[0];
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
      v5 = (*(__int64 (__fastcall **)(struct Windows::Media::Capture::ICameraCaptureUI *, _QWORD, __int64 *))(*(_QWORD *)v6 + 64LL))(
             v6,
             0LL,
             &v12);
      if ( v5 >= 0 )
      {
        v10 = 0;
        v11 = (unsigned int *)&v10;
        SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::AccountImageEvent_::_Notify__lambda_2880b5f102bccd2b5c977f3d892df2ad___(
          v7,
          &v11);
        v11 = a2;
        v5 = StartOperationAndThen_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64___lambda_4edbb2af3a67992f23ad0f3036d71b48___(
               v12,
               (__int64 *)&v11);
        if ( v5 < 0 )
        {
          v10 = 1;
          v11 = (unsigned int *)&v10;
          SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::AccountImageEvent_::_Notify__lambda_2880b5f102bccd2b5c977f3d892df2ad___(
            v8,
            &v11);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v13);
  return (unsigned int)v5;
}
