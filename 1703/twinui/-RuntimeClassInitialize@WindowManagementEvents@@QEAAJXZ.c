/*
 * XREFs of ?RuntimeClassInitialize@WindowManagementEvents@@QEAAJXZ @ 0x1800677E4
 * Callers:
 *     ??$MakeAndInitialize@VWindowManagementEvents@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800AE720 (--$MakeAndInitialize@VWindowManagementEvents@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnkn.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x1800799D0 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

__int64 __fastcall WindowManagementEvents::RuntimeClassInitialize(WindowManagementEvents *this)
{
  HRESULT v1; // eax
  unsigned int v2; // ebx
  CImmersiveShellComponent::ISC_SERVICE prgServices; // [rsp+20h] [rbp-38h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  prgServices.punk = 0LL;
  prgServices.guidService = GUID_45b9a96a_a75e_486a_be8f_12055bb1d55c;
  *(_QWORD *)&prgServices.dwCookie = 0LL;
  v1 = CImmersiveShellComponent::RegisterServiceInformation(
         &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>,
         &prgServices,
         1u);
  v2 = v1;
  if ( v1 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x48u,
    "shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
    v1);
  return v2;
}
