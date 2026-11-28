/*
 * XREFs of ?RuntimeClassInitialize@CProjectionManager@@QEAAJXZ @ 0x1800A5A54
 * Callers:
 *     ??$MakeAndInitialize@VCProjectionManager@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800A5290 (--$MakeAndInitialize@VCProjectionManager@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@.c)
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x1800799D0 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800B6954 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

__int64 __fastcall CProjectionManager::RuntimeClassInitialize(CProjectionManager *this)
{
  CCriticalFailureHandler *v1; // r9
  unsigned __int64 *v3; // [rsp+28h] [rbp-40h]
  HRESULT hr; // [rsp+30h] [rbp-38h] BYREF
  CImmersiveShellComponent::ISC_SERVICE prgServices; // [rsp+38h] [rbp-30h] BYREF

  this->_lockScreenMode.m_SRWLock.Value = 0LL;
  prgServices.punk = 0LL;
  *(_QWORD *)&prgServices.dwCookie = 0LL;
  prgServices.guidService = IID_IProjectionManager;
  hr = CImmersiveShellComponent::RegisterServiceInformation(
         &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>,
         (__int64)&prgServices,
         1uLL);
  CRVPrivate::_VerifyCriticalResult(
    &hr,
    L"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
    0xF4u,
    v1,
    0LL,
    v3);
  return (unsigned int)hr;
}
