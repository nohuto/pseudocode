/*
 * XREFs of ?_OpenWebcamDialog@CAccountPictureCamera@DataModel@SystemSettings@@AEAAJPEAUHWND__@@@Z @ 0x1801D8E64
 * Callers:
 *     ?Invoke@CAccountPictureCamera@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801D6F60 (-Invoke@CAccountPictureCamera@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UICameraCaptureUI@Capture@Media@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UICameraCaptureUI@Capture@Media@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801D2E80 (--$ActivateInstance@V-$ComPtr@UICameraCaptureUI@Capture@Media@Windows@@@WRL@Microsoft@@@Foundati.c)
 *     StartOperationAndThen_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64___lambda_4edbb2af3a67992f23ad0f3036d71b48___ @ 0x1801D3C04 (StartOperationAndThen_Windows--Foundation--IAsyncOperationCompletedHandler_Windows--Storage--Sto.c)
 *     SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::AccountImageEvent_::_Notify__lambda_2880b5f102bccd2b5c977f3d892df2ad___ @ 0x1801D3F80 (SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--DataModel--AccountImageEvent_--.c)
 *     ?_SetupWebcamDialogParameters@CAccountPictureCamera@DataModel@SystemSettings@@AEAAJPEAUICameraCaptureUI@Capture@Media@Windows@@@Z @ 0x1801D9C48 (-_SetupWebcamDialogParameters@CAccountPictureCamera@DataModel@SystemSettings@@AEAAJPEAUICameraCa.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CAccountPictureCamera::_OpenWebcamDialog(
        SystemSettings::DataModel::CAccountPictureCamera *this,
        unsigned int *a2)
{
  SystemSettings::DataModel::CAccountPictureCamera *v3; // rcx
  int v4; // ebx
  struct Windows::Media::Capture::ICameraCaptureUI *v5; // rbx
  RTL_SRWLOCK *v6; // rcx
  RTL_SRWLOCK *v7; // rcx
  int v9; // [rsp+20h] [rbp-50h] BYREF
  unsigned int *v10; // [rsp+28h] [rbp-48h] BYREF
  __int64 v11; // [rsp+30h] [rbp-40h] BYREF
  struct Windows::Media::Capture::ICameraCaptureUI *v12[2]; // [rsp+38h] [rbp-38h] BYREF
  HSTRING string; // [rsp+48h] [rbp-28h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-20h] BYREF

  v12[1] = (struct Windows::Media::Capture::ICameraCaptureUI *)-2LL;
  WinSqmIncrementDWORD(0LL, 8852LL, 1LL);
  v12[0] = 0LL;
  if ( WindowsCreateStringReference(L"Windows.Media.Capture.CameraCaptureUI", 0x25u, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v4 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Media::Capture::ICameraCaptureUI>>(
         (__int64)string,
         (__int64 *)v12);
  if ( v4 >= 0 )
  {
    v4 = SystemSettings::DataModel::CAccountPictureCamera::_SetupWebcamDialogParameters(v3, v12[0]);
    if ( v4 >= 0 )
    {
      v11 = 0LL;
      v5 = v12[0];
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
      v4 = (*(__int64 (__fastcall **)(struct Windows::Media::Capture::ICameraCaptureUI *, _QWORD, __int64 *))(*(_QWORD *)v5 + 64LL))(
             v5,
             0LL,
             &v11);
      if ( v4 >= 0 )
      {
        v9 = 0;
        v10 = (unsigned int *)&v9;
        SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::AccountImageEvent_::_Notify__lambda_2880b5f102bccd2b5c977f3d892df2ad___(
          v6,
          &v10);
        v10 = a2;
        v4 = StartOperationAndThen_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64___lambda_4edbb2af3a67992f23ad0f3036d71b48___(v11);
        if ( v4 < 0 )
        {
          v9 = 1;
          v10 = (unsigned int *)&v9;
          SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::AccountImageEvent_::_Notify__lambda_2880b5f102bccd2b5c977f3d892df2ad___(
            v7,
            &v10);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v12);
  return (unsigned int)v4;
}
