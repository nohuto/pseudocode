/*
 * XREFs of ?_GetFeedbackContextFromExePath@CShellFeedbackService@@AEAAJPEBGPEAPEAUIFeedbackHubApp@@@Z @ 0x180288708
 * Callers:
 *     ?_AddClassicAppEntry@CShellFeedbackService@@AEAAJPEAUHWND__@@PEAUIObjectCollection@@@Z @ 0x180288420 (-_AddClassicAppEntry@CShellFeedbackService@@AEAAJPEAUHWND__@@PEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@AEAY00$$CBGAEAY00$$CBGAEAY00$$CBGAEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIFeedbackHubApp@@$$QEAW4FEEDBACK_HUB_APP@@AEAY00$$CBG22AEAPEBG@Z @ 0x180285E58 (--$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@AEAY00$$CBGAEAY00$$C.c)
 */

__int64 __fastcall CShellFeedbackService::_GetFeedbackContextFromExePath(
        CShellFeedbackService *this,
        wchar_t *pszFilePath,
        IFeedbackHubApp **value)
{
  int v4; // ebx
  IFeedbackHubApp *ptr; // rcx
  FEEDBACK_HUB_APP arg1; // [rsp+40h] [rbp+8h] BYREF
  int v8; // [rsp+44h] [rbp+Ch]
  wchar_t *arg5; // [rsp+48h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IFeedbackHubApp> spItem; // [rsp+50h] [rbp+18h] BYREF

  arg5 = pszFilePath;
  v8 = HIDWORD(this);
  spItem.ptr_ = 0LL;
  *value = 0LL;
  arg1 = FEEDBACK_HUB_APP_DESKTOP;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItem);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<FeedbackHubApp,IFeedbackHubApp,enum FEEDBACK_HUB_APP,unsigned short const (&)[1],unsigned short const (&)[1],unsigned short const (&)[1],unsigned short const * &>(
         (FeedbackHubApp **)&spItem,
         &arg1,
         pszStatus,
         pszStatus,
         (wchar_t *)pszStatus,
         (const wchar_t **)&arg5);
  if ( v4 >= 0 )
  {
    ptr = spItem.ptr_;
    spItem.ptr_ = 0LL;
    *value = ptr;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItem);
  return (unsigned int)v4;
}
