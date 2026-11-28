/*
 * XREFs of ?RuntimeClassInitialize@SttExperienceManager@@QEAAJXZ @ 0x18007AA30
 * Callers:
 *     ??$MakeAndInitialize@VSttExperienceManager@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVSttExperienceManager@@@Z @ 0x1800CA154 (--$MakeAndInitialize@VSttExperienceManager@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVSttExperienceMa.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x1800799D0 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

__int64 __fastcall SttExperienceManager::RuntimeClassInitialize(SttExperienceManager *this)
{
  HRESULT v1; // eax
  unsigned int v2; // ebx
  CImmersiveShellComponent::ISC_SERVICE prgServices; // [rsp+20h] [rbp-38h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  prgServices.punk = 0LL;
  prgServices.guidService = GUID_f600b2ee_05da_4ddf_a779_a58a432107a8;
  *(_QWORD *)&prgServices.dwCookie = 0LL;
  v1 = CImmersiveShellComponent::RegisterServiceInformation(
         &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>,
         (__int64)&prgServices,
         1uLL);
  v2 = v1;
  if ( v1 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0xB1u,
    "shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
    v1);
  return v2;
}
