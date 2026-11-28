/*
 * XREFs of ?UriEscapeString@@YAJPEAUHSTRING__@@PEAPEAU1@@Z @ 0x18043C9E0
 * Callers:
 *     ?CreateNotification@WindowsTip@UI@Internal@Windows@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@PEAUIToastNotificationManagerStatics@Notifications@24@PEAUHWND__@@PEAUtagRECT@@411AEBUSOFTLANDING_BUTTON@6234@5111PEAPEAUIToastNotification@924@@Z @ 0x1804362B4 (-CreateNotification@WindowsTip@UI@Internal@Windows@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@.c)
 *     ?SetToastActions@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEBUSOFTLANDING_BUTTON@SoftLanding@234@1@Z @ 0x180439380 (-SetToastActions@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEBUSOFTLAND.c)
 *     ?CreateNotification@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRING__@@PEAUIToastNotificationManagerStatics@Notifications@35@PEAUHWND__@@PEAUtagRECT@@411PEAUSOFTLANDING_BUTTON@2345@5111PEAPEAUIToastNotification@835@@Z @ 0x18043E3AC (-CreateNotification@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRIN.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriEscapeStatics@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriEscapeStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801FC790 (--$GetActivationFactory@V-$ComPtr@UIUriEscapeStatics@Foundation@Windows@@@WRL@Microsoft@@@Founda.c)
 */

__int64 __fastcall UriEscapeString(HSTRING__ *sourceString, HSTRING__ **escapedString)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  unsigned int v6; // edx
  Microsoft::WRL::ComPtr<Windows::Foundation::IUriEscapeStatics> uriEscapeStatics; // [rsp+20h] [rbp-38h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v9; // [rsp+28h] [rbp-30h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  *escapedString = 0LL;
  uriEscapeStatics.ptr_ = 0LL;
  v9.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v9, RuntimeClass_Windows_Foundation_Uri, 0x17u, 0x16u);
  v4 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriEscapeStatics>>(
         v9.hstr_,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::IUriEscapeStatics> >)&uriEscapeStatics);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = uriEscapeStatics.ptr_->EscapeComponent(uriEscapeStatics.ptr_, sourceString, escapedString);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v5 = 0;
      goto LABEL_7;
    }
    v6 = 93;
  }
  else
  {
    v6 = 92;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v6,
    "shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp",
    v4);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&uriEscapeStatics);
  return v5;
}
