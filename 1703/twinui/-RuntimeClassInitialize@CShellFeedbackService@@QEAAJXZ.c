/*
 * XREFs of ?RuntimeClassInitialize@CShellFeedbackService@@QEAAJXZ @ 0x1800B1D8C
 * Callers:
 *     ??$MakeAndInitialize@VCShellFeedbackService@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800B1C44 (--$MakeAndInitialize@VCShellFeedbackService@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnkno.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellFeedbackService::RuntimeClassInitialize(CShellFeedbackService *this)
{
  if ( (dword_18067EFE4 & 1) == 0 )
  {
    dword_18067EFE4 |= 1u;
    qword_18067EEE0 = 0LL;
    qword_18067EEE8 = 0LL;
    s_rgServices_1[0].guidService = IID_IFeedbackHubAppInfo;
  }
  return CImmersiveShellComponent::RegisterServiceInformation(
           &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>,
           (__int64)s_rgServices_1,
           1uLL);
}
