/*
 * XREFs of ?RuntimeClassInitialize@CConnectedSearchShellService@@QEAAJXZ @ 0x1800AF658
 * Callers:
 *     ??$MakeAndInitialize@VCConnectedSearchShellService@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800AF108 (--$MakeAndInitialize@VCConnectedSearchShellService@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEA.c)
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x1800799D0 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

__int64 __fastcall CConnectedSearchShellService::RuntimeClassInitialize(CConnectedSearchShellService *this)
{
  CImmersiveShellComponent::ISC_SERVICE prgServices; // [rsp+20h] [rbp-38h] BYREF

  this->_dwBackgroundThreadContext = _InterlockedIncrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_dwUniqueCallingContext);
  this->_dwSuggestionsBackgroundThreadContext = _InterlockedIncrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_dwUniqueCallingContext);
  prgServices.punk = 0LL;
  *(_QWORD *)&prgServices.dwCookie = 0LL;
  prgServices.guidService = IID_IConnectedSearchSettingsManager;
  return CImmersiveShellComponent::RegisterServiceInformation(
           &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>,
           (__int64)&prgServices,
           1uLL);
}
