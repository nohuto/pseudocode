/*
 * XREFs of ?RuntimeClassInitialize@CShellFeedbackService@@QEAAJXZ @ 0x1801820C4
 * Callers:
 *     ??$MakeAndInitialize@VCShellFeedbackService@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1801822B8 (--$MakeAndInitialize@VCShellFeedbackService@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnkno.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellFeedbackService::RuntimeClassInitialize(CShellFeedbackService *this)
{
  if ( (dword_180787C70 & 1) == 0 )
  {
    dword_180787C70 |= 1u;
    qword_180787208 = 0LL;
    qword_180787210 = 0LL;
    xmmword_1807871F8 = IID_IFeedbackHubAppInfo;
  }
  return CImmersiveShellComponent::RegisterServiceInformation(
           (CShellFeedbackService *)((char *)this + 16),
           (const struct CImmersiveShellComponent::ISC_SERVICE *)&xmmword_1807871F8,
           1uLL);
}
