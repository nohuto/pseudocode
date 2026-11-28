/*
 * XREFs of ?DeleteNotification@CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@CAJPEAUSOFTLANDING_NOTIFICATION@2345@@Z @ 0x180402188
 * Callers:
 *     ??1CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@QEAA@XZ @ 0x180400D68 (--1CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@QEAA@XZ.c)
 *     _lambda_8ada2f3c931438f041d1133dbe862021_::operator() @ 0x18040120C (_lambda_8ada2f3c931438f041d1133dbe862021_--operator().c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingNotification::DeleteNotification(
        Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *pNotification)
{
  HSTRING__ *Title; // rcx
  int v3; // edi
  unsigned int v4; // edx
  HSTRING__ *Content; // rcx
  HSTRING__ *ImageUri; // rcx
  HSTRING__ *ImageAltText; // rcx
  HSTRING__ *ActivateUri; // rcx
  HSTRING__ *EventTrackingUri; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]

  Title = pNotification->Title;
  if ( Title )
  {
    v3 = WindowsDeleteString(Title);
    if ( v3 < 0 )
    {
      v4 = 70;
LABEL_4:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v4,
        "shell\\twinui\\softlanding\\lib\\softlandingpresenter.h",
        v3);
      return (unsigned int)v3;
    }
    pNotification->Title = 0LL;
  }
  Content = pNotification->Content;
  if ( Content )
  {
    v3 = WindowsDeleteString(Content);
    if ( v3 < 0 )
    {
      v4 = 75;
      goto LABEL_4;
    }
    pNotification->Content = 0LL;
  }
  ImageUri = pNotification->ImageUri;
  if ( ImageUri )
  {
    v3 = WindowsDeleteString(ImageUri);
    if ( v3 < 0 )
    {
      v4 = 80;
      goto LABEL_4;
    }
    pNotification->ImageUri = 0LL;
  }
  ImageAltText = pNotification->ImageAltText;
  if ( ImageAltText )
  {
    v3 = WindowsDeleteString(ImageAltText);
    if ( v3 < 0 )
    {
      v4 = 85;
      goto LABEL_4;
    }
    pNotification->ImageAltText = 0LL;
  }
  ActivateUri = pNotification->ActivateUri;
  if ( ActivateUri )
  {
    v3 = WindowsDeleteString(ActivateUri);
    if ( v3 < 0 )
    {
      v4 = 90;
      goto LABEL_4;
    }
    pNotification->ActivateUri = 0LL;
  }
  EventTrackingUri = pNotification->EventTrackingUri;
  if ( EventTrackingUri )
  {
    v3 = WindowsDeleteString(EventTrackingUri);
    if ( v3 < 0 )
    {
      v4 = 95;
      goto LABEL_4;
    }
    pNotification->EventTrackingUri = 0LL;
  }
  return 0LL;
}
