/*
 * XREFs of ??$Unmarshal@UISplashScreen@Activation@ApplicationModel@Windows@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UISplashScreen@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1804092B4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_abe6c563be9f7426e2946c57f8c07dd4___::Run @ 0x1804099B0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_abe6c563be9f7426e2946c57f8c07dd4___--Run.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bc8ae8f0c3698d97519da870b6478cba___::Run @ 0x180409A50 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_bc8ae8f0c3698d97519da870b6478cba___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall CMarshaledInterface::Unmarshal<Windows::ApplicationModel::Activation::ISplashScreen>(
        CMarshaledInterface *this,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ISplashScreen> > pp)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)pp.ptr_);
  return CMarshaledInterface::_Unmarshal(this, &GUID_ca4d975c_d4d6_43f0_97c0_0833c6391c24, (void **)&pp.ptr_->ptr_, 0);
}
