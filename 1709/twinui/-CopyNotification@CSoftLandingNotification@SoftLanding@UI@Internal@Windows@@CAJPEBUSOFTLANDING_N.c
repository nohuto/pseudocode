/*
 * XREFs of ?CopyNotification@CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@CAJPEBUSOFTLANDING_NOTIFICATION@2345@PEAU62345@@Z @ 0x180401A34
 * Callers:
 *     ?RuntimeClassInitialize@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJPEAUSOFTLANDING_CREATIVE@2345@PEAUICourtesyEngine@2345@I@Z @ 0x18040293C (-RuntimeClassInitialize@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJPEAUSOFTLAND.c)
 *     ?_ShowNotificationCenterMessage@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x18040567C (-_ShowNotificationCenterMessage@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingNotification::CopyNotification(
        const Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *pInNotification,
        Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *pOutNotification)
{
  HSTRING__ *Title; // rcx
  HSTRING__ *ActivateUri; // rcx
  int v6; // esi
  unsigned int v7; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  Title = pInNotification->Title;
  if ( !Title )
    return 2147942487LL;
  if ( !WindowsGetStringLen(Title) )
    return 2147942487LL;
  if ( (unsigned int)(pInNotification->Template - 2) > 1 )
  {
    ActivateUri = pInNotification->ActivateUri;
    if ( !ActivateUri || !WindowsGetStringLen(ActivateUri) )
      return 2147942487LL;
  }
  v6 = WindowsDuplicateString(pInNotification->Title, &pOutNotification->Title);
  if ( v6 < 0 )
  {
    v7 = 53;
LABEL_8:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v7,
      "shell\\twinui\\softlanding\\lib\\softlandingpresenter.h",
      v6);
    return (unsigned int)v6;
  }
  v6 = WindowsDuplicateString(pInNotification->Content, &pOutNotification->Content);
  if ( v6 < 0 )
  {
    v7 = 54;
    goto LABEL_8;
  }
  v6 = WindowsDuplicateString(pInNotification->ImageUri, &pOutNotification->ImageUri);
  if ( v6 < 0 )
  {
    v7 = 55;
    goto LABEL_8;
  }
  v6 = WindowsDuplicateString(pInNotification->ImageAltText, &pOutNotification->ImageAltText);
  if ( v6 < 0 )
  {
    v7 = 56;
    goto LABEL_8;
  }
  v6 = WindowsDuplicateString(pInNotification->ActivateUri, &pOutNotification->ActivateUri);
  if ( v6 < 0 )
  {
    v7 = 57;
    goto LABEL_8;
  }
  v6 = WindowsDuplicateString(pInNotification->EventTrackingUri, &pOutNotification->EventTrackingUri);
  if ( v6 < 0 )
  {
    v7 = 58;
    goto LABEL_8;
  }
  pOutNotification->Template = pInNotification->Template;
  pOutNotification->Options = pInNotification->Options;
  return 0LL;
}
