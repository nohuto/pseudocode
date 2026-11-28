/*
 * XREFs of ?RuntimeClassInitialize@CSyncIAMEventHandler@@QEAAJXZ @ 0x1800893F4
 * Callers:
 *     ??$MakeAndInitialize@VCSyncIAMEventHandler@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800C9BB0 (--$MakeAndInitialize@VCSyncIAMEventHandler@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknow.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSyncIAMEventHandler::RuntimeClassInitialize(CSyncIAMEventHandler *this)
{
  if ( (dword_18067F008 & 1) == 0 )
  {
    dword_18067F008 |= 1u;
    s_rgServices_2[0].guidService = IID_ISyncIAMEventHandler;
    qword_18067EF10 = 0LL;
    qword_18067EF18 = 0LL;
    qword_18067EF30 = 0LL;
    xmmword_18067EF20 = (__int128)IID_IActiveZBandNotificationForMonitorService;
    qword_18067EF38 = 0LL;
  }
  return CImmersiveShellComponent::RegisterServiceInformation(
           &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>,
           (__int64)s_rgServices_2,
           2uLL);
}
