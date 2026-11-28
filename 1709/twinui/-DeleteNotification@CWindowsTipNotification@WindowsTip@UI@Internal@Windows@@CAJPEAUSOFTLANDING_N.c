/*
 * XREFs of ?DeleteNotification@CWindowsTipNotification@WindowsTip@UI@Internal@Windows@@CAJPEAUSOFTLANDING_NOTIFICATION@SoftLanding@345@@Z @ 0x1803F8F28
 * Callers:
 *     ??1CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UEAA@XZ @ 0x1803F82E8 (--1CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UEAA@XZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::CWindowsTipNotification::DeleteNotification(
        Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *notification)
{
  HSTRING__ *Title; // rcx
  int v3; // edi
  unsigned int v4; // edx
  HSTRING__ *Content; // rcx
  HSTRING__ *ImageUri; // rcx
  HSTRING__ *ImageAltText; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]

  Title = notification->Title;
  if ( Title )
  {
    v3 = WindowsDeleteString(Title);
    if ( v3 < 0 )
    {
      v4 = 64;
LABEL_4:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v4,
        "shell\\twinui\\softlanding\\lib\\windowstippresenter.h",
        v3);
      return (unsigned int)v3;
    }
    notification->Title = 0LL;
  }
  Content = notification->Content;
  if ( Content )
  {
    v3 = WindowsDeleteString(Content);
    if ( v3 < 0 )
    {
      v4 = 69;
      goto LABEL_4;
    }
    notification->Content = 0LL;
  }
  ImageUri = notification->ImageUri;
  if ( ImageUri )
  {
    v3 = WindowsDeleteString(ImageUri);
    if ( v3 < 0 )
    {
      v4 = 74;
      goto LABEL_4;
    }
    notification->ImageUri = 0LL;
  }
  ImageAltText = notification->ImageAltText;
  if ( ImageAltText )
  {
    v3 = WindowsDeleteString(ImageAltText);
    if ( v3 < 0 )
    {
      v4 = 79;
      goto LABEL_4;
    }
    notification->ImageAltText = 0LL;
  }
  return 0LL;
}
