/*
 * XREFs of ?RuntimeClassInitialize@CSyncIAMEventHandler@@QEAAJXZ @ 0x1800E3900
 * Callers:
 *     ??$MakeAndInitialize@VCSyncIAMEventHandler@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18019D944 (--$MakeAndInitialize@VCSyncIAMEventHandler@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknow.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSyncIAMEventHandler::RuntimeClassInitialize(CSyncIAMEventHandler *this)
{
  if ( (dword_180787CA0 & 1) == 0 )
  {
    dword_180787CA0 |= 1u;
    xmmword_1807874E0 = IID_ISyncIAMEventHandler;
    qword_1807874F0 = 0LL;
    qword_1807874F8 = 0LL;
    qword_180787510 = 0LL;
    xmmword_180787500 = (__int128)IID_IActiveZBandNotificationForMonitorService;
    qword_180787518 = 0LL;
  }
  return CImmersiveShellComponent::RegisterServiceInformation(
           (CSyncIAMEventHandler *)((char *)this + 16),
           (const struct CImmersiveShellComponent::ISC_SERVICE *)&xmmword_1807874E0,
           2u);
}
