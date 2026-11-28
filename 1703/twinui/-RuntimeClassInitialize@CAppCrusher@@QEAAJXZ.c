/*
 * XREFs of ?RuntimeClassInitialize@CAppCrusher@@QEAAJXZ @ 0x180095B50
 * Callers:
 *     ??$MakeAndInitialize@VCAppCrusher@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18009661C (--$MakeAndInitialize@VCAppCrusher@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ @ 0x18003E7A0 (-InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x1800799D0 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

__int64 __fastcall CAppCrusher::RuntimeClassInitialize(CAppCrusher *this)
{
  __int64 result; // rax
  CImmersiveShellComponent::ISC_SERVICE prgServices; // [rsp+20h] [rbp-38h] BYREF

  result = CObjectWithThreadUseDetection::InitApartmentId(&this->CObjectWithThreadUseDetection);
  if ( (int)result >= 0 )
  {
    prgServices.punk = 0LL;
    prgServices.guidService = *(_GUID *)&SID_AppCrusher.Revision;
    *(_QWORD *)&prgServices.dwCookie = 0LL;
    return CImmersiveShellComponent::RegisterServiceInformation(
             &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>,
             (__int64)&prgServices,
             1uLL);
  }
  return result;
}
