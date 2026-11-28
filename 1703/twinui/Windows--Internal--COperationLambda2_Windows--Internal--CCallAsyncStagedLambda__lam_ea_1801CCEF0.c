/*
 * XREFs of Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_1cee751240d47cf64d575ab2c44c9828____Windows::Internal::CBasicResult_enum_Windows::System::LaunchUriStatus_3__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_::Run @ 0x1801CCEF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$CopyLocal@UILauncherOptions@System@Windows@@@?$GitPtrSupportsAgile@UILauncherOptions@System@Windows@@@Internal@Windows@@QEAAJV?$ComPtrRef@V?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801BE338 (--$CopyLocal@UILauncherOptions@System@Windows@@@-$GitPtrSupportsAgile@UILauncherOptions@System@W.c)
 *     ??$CopyLocal@UIUriRuntimeClass@Foundation@Windows@@@?$GitPtrSupportsAgile@UIUriRuntimeClass@Foundation@Windows@@@Internal@Windows@@QEAAJV?$ComPtrRef@V?$ComPtr@UIUriRuntimeClass@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801BE51C (--$CopyLocal@UIUriRuntimeClass@Foundation@Windows@@@-$GitPtrSupportsAgile@UIUriRuntimeClass@Foun.c)
 *     _lambda_1cee751240d47cf64d575ab2c44c9828_::operator() @ 0x1801C452C (_lambda_1cee751240d47cf64d575ab2c44c9828_--operator().c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_1cee751240d47cf64d575ab2c44c9828____Windows::Internal::CBasicResult_enum_Windows::System::LaunchUriStatus_3__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_::Run(
        __int64 stage,
        Windows::Internal::AsyncStage hr,
        unsigned __int64 result,
        Windows::Internal::CResultBase *a4)
{
  Windows::Internal::GitPtrSupportsAgile<Windows::Foundation::IUriRuntimeClass> *v7; // rcx
  unsigned int v8; // ebx
  Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClass> spMarshal1; // [rsp+30h] [rbp-18h] BYREF
  __int64 v11; // [rsp+38h] [rbp-10h]
  Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions> spMarshal2; // [rsp+50h] [rbp+8h] BYREF

  v11 = -2LL;
  if ( (result & 0x80000000) == 0LL )
    result = *(unsigned int *)(stage + 8);
  spMarshal1.ptr_ = 0LL;
  spMarshal2.ptr_ = 0LL;
  if ( (result & 0x80000000) == 0LL && hr == Wait )
  {
    v7 = (Windows::Internal::GitPtrSupportsAgile<Windows::Foundation::IUriRuntimeClass> *)(stage + 16);
    if ( v7->_spAgileReference.ptr_ )
      result = (unsigned int)Windows::Internal::GitPtrSupportsAgile<Windows::Foundation::IUriRuntimeClass>::CopyLocal<Windows::Foundation::IUriRuntimeClass>(
                               v7,
                               (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClass> >)&spMarshal1);
    else
      result = 0LL;
    if ( (result & 0x80000000) == 0LL )
    {
      if ( *(_QWORD *)(stage + 24) )
        result = (unsigned int)Windows::Internal::GitPtrSupportsAgile<Windows::System::ILauncherOptions>::CopyLocal<Windows::System::ILauncherOptions>(
                                 (Windows::Internal::GitPtrSupportsAgile<Windows::System::ILauncherOptions> *)(stage + 24),
                                 (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions> >)&spMarshal2);
      else
        result = 0LL;
    }
  }
  v8 = lambda_1cee751240d47cf64d575ab2c44c9828_::operator()(
         stage + 32,
         hr,
         (Windows::Foundation::IUriRuntimeClass *)result,
         (ILockAppHostLauncherInterop *)spMarshal1.ptr_,
         spMarshal2.ptr_,
         a4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spMarshal2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spMarshal1);
  return v8;
}
