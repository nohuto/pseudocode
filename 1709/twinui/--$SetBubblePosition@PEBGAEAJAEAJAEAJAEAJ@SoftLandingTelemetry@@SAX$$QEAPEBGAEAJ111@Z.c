/*
 * XREFs of ??$SetBubblePosition@PEBGAEAJAEAJAEAJAEAJ@SoftLandingTelemetry@@SAX$$QEAPEBGAEAJ111@Z @ 0x1803F7D64
 * Callers:
 *     ?CreateNotification@WindowsTip@UI@Internal@Windows@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@11PEAUIToastNotificationManagerStatics@Notifications@24@PEAUHWND__@@PEAUtagRECT@@411AEBUSOFTLANDING_BUTTON@6234@51111_N6PEAPEAUIToastNotification@924@@Z @ 0x1800F9644 (-CreateNotification@WindowsTip@UI@Internal@Windows@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@.c)
 *     ?CreateNotification@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRING__@@PEAUIToastNotificationManagerStatics@Notifications@35@PEAUHWND__@@PEAUtagRECT@@411PEAUSOFTLANDING_BUTTON@2345@5111PEAPEAUIToastNotification@835@@Z @ 0x180401CD0 (-CreateNotification@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRIN.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18004FCD8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18004FD10 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VSoftLandingLogging@@@details@wil@@QEAAPEAVSoftLandingLogging@@P6AXXZ@Z @ 0x18024AA8C (-get@-$static_lazy@VSoftLandingLogging@@@details@wil@@QEAAPEAVSoftLandingLogging@@P6AXXZ@Z.c)
 */

void __fastcall SoftLandingTelemetry::SetBubblePosition<unsigned short const *,long &,long &,long &,long &>(
        const wchar_t **id,
        int *left,
        int *top,
        int *right,
        int *bottom)
{
  SoftLandingLogging *v9; // rax
  const _TlgProvider_t *v10; // r10
  _EVENT_DATA_DESCRIPTOR _TlgData[7]; // [rsp+30h] [rbp-41h] BYREF

  v9 = wil::details::static_lazy<SoftLandingLogging>::get(
         (wil::details::static_lazy<SoftLandingLogging> *)id,
         (int (__fastcall *)())lambda_846079e23c0257884385df0931f00d2a_::_lambda_invoker_cdecl_);
  if ( v9->m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(v9->m_providerHandle, 0x200000000000uLL) )
    {
      TlgCreateWsz(&_TlgData[2], *id);
      _TlgData[6].Ptr = (unsigned __int64)bottom;
      _TlgData[3].Ptr = (unsigned __int64)left;
      *(_QWORD *)&_TlgData[3].Size = 4LL;
      _TlgData[4].Ptr = (unsigned __int64)top;
      *(_QWORD *)&_TlgData[4].Size = 4LL;
      _TlgData[5].Ptr = (unsigned __int64)right;
      *(_QWORD *)&_TlgData[5].Size = 4LL;
      *(_QWORD *)&_TlgData[6].Size = 4LL;
      TlgWrite(
        v10,
        (char *)&`SoftLandingTelemetry::SetBubblePosition<unsigned short const *,long &,long &,long &,long &>'::`4'::_TlgEvent._TlgChannel,
        0LL,
        0LL,
        7u,
        _TlgData);
    }
  }
}
