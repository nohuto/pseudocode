/*
 * XREFs of ?GetNotification@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAAEBUSOFTLANDING_NOTIFICATION@2345@XZ @ 0x180512B84
 * Callers:
 *     ?_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x180516B84 (-_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@@Z @ 0x1805178A0 (-_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEA.c)
 * Callees:
 *     <none>
 */

const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *__fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::GetNotification(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this)
{
  const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *result; // rax

  result = (Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)((char *)this + 208);
  if ( !*((_QWORD *)this + 8) )
    return (Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)((char *)this + 152);
  return result;
}
