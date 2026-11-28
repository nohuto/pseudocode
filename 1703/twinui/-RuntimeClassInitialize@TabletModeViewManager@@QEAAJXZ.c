/*
 * XREFs of ?RuntimeClassInitialize@TabletModeViewManager@@QEAAJXZ @ 0x18007BA0C
 * Callers:
 *     ??$MakeAndInitialize@VTabletModeViewManager@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180051E00 (--$MakeAndInitialize@VTabletModeViewManager@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnkno.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x1800799D0 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

__int64 __fastcall TabletModeViewManager::RuntimeClassInitialize(TabletModeViewManager *this)
{
  HRESULT v1; // eax
  unsigned int v2; // ebx
  CImmersiveShellComponent::ISC_SERVICE prgServices; // [rsp+20h] [rbp-38h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  prgServices.punk = 0LL;
  prgServices.guidService = GUID_373e56cf_0a1b_4b4a_a1a4_a46b25ffd7e3;
  *(_QWORD *)&prgServices.dwCookie = 0LL;
  v1 = CImmersiveShellComponent::RegisterServiceInformation(
         &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>,
         (__int64)&prgServices,
         1uLL);
  v2 = v1;
  if ( v1 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x7Fu, "shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp", v1);
  return v2;
}
