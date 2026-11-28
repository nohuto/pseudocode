/*
 * XREFs of ??$Initialize@UIUriRuntimeClass@Foundation@Windows@@@?$GitPtrSupportsAgile@UIUriRuntimeClass@Foundation@Windows@@@Internal@Windows@@QEAAJPEAUIUriRuntimeClass@Foundation@2@@Z @ 0x18019CDAC
 * Callers:
 *     Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_008c0162c1ac90c2a15aadcb0dbd7034____Windows::Internal::CBasicResult_unsigned_char_0__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_008c0162c1ac90c2a15aadcb0dbd7034____Windows::Internal::CBasicResult_unsigned_char_0__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_ @ 0x18019FA74 (Windows--Internal--COperationLambda2_Windows--Internal--CCallAsyncStagedLambda__lambda_008c0162c.c)
 *     Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_596af2a7f60cfff6b7b8bb9005e50b84____Windows::Internal::CBasicResult_enum_Windows::System::LaunchUriStatus_3__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_596af2a7f60cfff6b7b8bb9005e50b84____Windows::Internal::CBasicResult_enum_Windows::System::LaunchUriStatus_3__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_ @ 0x18019FCA8 (Windows--Internal--COperationLambda2_Windows--Internal--CCallAsyncStagedLambda__lambda_596af2a7f.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Windows::Internal::GitPtrSupportsAgile<Windows::Foundation::IUriRuntimeClass>::Initialize<Windows::Foundation::IUriRuntimeClass>(
        Windows::Internal::GitPtrSupportsAgile<Windows::Foundation::IUriRuntimeClass> *this,
        Windows::Foundation::IUriRuntimeClass *ptr)
{
  HRESULT AgileReference; // edi
  IAgileReference *v5; // rdx
  Microsoft::WRL::ComPtr<IAgileReference> spAgileReference; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)this);
  AgileReference = 0;
  if ( ptr )
  {
    spAgileReference.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAgileReference);
    AgileReference = RoGetAgileReference(
                       AGILEREFERENCE_DEFAULT,
                       &GUID_9e365e57_48b2_4160_956f_c7385120bbfc,
                       ptr,
                       &spAgileReference.ptr_);
    if ( AgileReference >= 0 )
    {
      v5 = this->_spAgileReference.ptr_;
      this->_spAgileReference = spAgileReference;
      spAgileReference.ptr_ = v5;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAgileReference);
  }
  return (unsigned int)AgileReference;
}
