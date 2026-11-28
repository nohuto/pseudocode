/*
 * XREFs of ?IsPersistentCampaign@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAA_NXZ @ 0x180512E10
 * Callers:
 *     ?_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x180516B84 (-_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::IsPersistentCampaign(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this)
{
  return (*((_DWORD *)this + 63) & 0x100) != 0 || (*((_DWORD *)this + 49) & 0x100) != 0;
}
