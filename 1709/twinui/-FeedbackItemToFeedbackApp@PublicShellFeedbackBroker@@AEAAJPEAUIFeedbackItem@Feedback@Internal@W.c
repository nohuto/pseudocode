/*
 * XREFs of ?FeedbackItemToFeedbackApp@PublicShellFeedbackBroker@@AEAAJPEAUIFeedbackItem@Feedback@Internal@Windows@@PEAPEAUIFeedbackHubApp@@@Z @ 0x18026E19C
 * Callers:
 *     ?GetInstalledLegacyApps@PublicShellFeedbackBroker@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x18026E5F0 (-GetInstalledLegacyApps@PublicShellFeedbackBroker@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?GetRunningApps@PublicShellFeedbackBroker@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x18026E850 (-GetRunningApps@PublicShellFeedbackBroker@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@PEBGPEBGPEBGPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIFeedbackHubApp@@$$QEAW4FEEDBACK_HUB_APP@@$$QEAPEBG222@Z @ 0x18026DEBC (--$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@PEBGPEBGPEBGPEBG@Det.c)
 */

__int64 __fastcall PublicShellFeedbackBroker::FeedbackItemToFeedbackApp(
        PublicShellFeedbackBroker *this,
        Windows::Internal::Feedback::IFeedbackItem *item,
        IFeedbackHubApp **app)
{
  unsigned int v5; // ebx
  Windows::Internal::Feedback::IFeedbackItem_vtbl *v6; // rax
  HRESULT v7; // eax
  unsigned int v8; // edx
  Windows::Internal::Feedback::IFeedbackItem_vtbl *v9; // rax
  Windows::Internal::Feedback::IFeedbackItem_vtbl *v10; // rax
  Windows::Internal::Feedback::IFeedbackItem_vtbl *v11; // rax
  wchar_t *v12; // rax
  IFeedbackHubApp *ptr; // rcx
  Microsoft::WRL::Wrappers::HString programId; // [rsp+30h] [rbp-40h] BYREF
  Microsoft::WRL::Wrappers::HString displayName; // [rsp+38h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<IFeedbackHubApp> spApp; // [rsp+40h] [rbp-30h] BYREF
  wchar_t *StringRawBuffer; // [rsp+48h] [rbp-28h] BYREF
  wchar_t *v19; // [rsp+50h] [rbp-20h] BYREF
  wchar_t *v20; // [rsp+58h] [rbp-18h] BYREF
  wchar_t *v21; // [rsp+60h] [rbp-10h] BYREF
  void *retaddr; // [rsp+98h] [rbp+28h]
  PublicShellFeedbackBroker *v23; // [rsp+A0h] [rbp+30h] BYREF
  Microsoft::WRL::Wrappers::HString exeName; // [rsp+A8h] [rbp+38h] BYREF
  Microsoft::WRL::Wrappers::HString fileId; // [rsp+B8h] [rbp+48h] BYREF

  v23 = this;
  if ( item )
  {
    spApp.ptr_ = 0LL;
    displayName.hstr_ = 0LL;
    programId.hstr_ = 0LL;
    fileId.hstr_ = 0LL;
    exeName.hstr_ = 0LL;
    WindowsDeleteString(0LL);
    v6 = item->__vftable;
    displayName.hstr_ = 0LL;
    v7 = v6->get_DisplayName(item, &displayName.hstr_);
    v5 = v7;
    if ( v7 >= 0 )
    {
      WindowsDeleteString(programId.hstr_);
      v9 = item->__vftable;
      programId.hstr_ = 0LL;
      v7 = v9->get_ProgramId(item, &programId.hstr_);
      v5 = v7;
      if ( v7 >= 0 )
      {
        WindowsDeleteString(fileId.hstr_);
        v10 = item->__vftable;
        fileId.hstr_ = 0LL;
        v7 = v10->get_FileId(item, &fileId.hstr_);
        v5 = v7;
        if ( v7 >= 0 )
        {
          WindowsDeleteString(exeName.hstr_);
          v11 = item->__vftable;
          exeName.hstr_ = 0LL;
          v7 = v11->get_ExeName(item, &exeName.hstr_);
          v5 = v7;
          if ( v7 >= 0 )
          {
            StringRawBuffer = (wchar_t *)WindowsGetStringRawBuffer(exeName.hstr_, 0LL);
            v19 = (wchar_t *)WindowsGetStringRawBuffer(fileId.hstr_, 0LL);
            v20 = (wchar_t *)WindowsGetStringRawBuffer(programId.hstr_, 0LL);
            v12 = (wchar_t *)WindowsGetStringRawBuffer(displayName.hstr_, 0LL);
            LODWORD(v23) = 0;
            v21 = v12;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spApp);
            v7 = Microsoft::WRL::Details::MakeAndInitialize<FeedbackHubApp,IFeedbackHubApp,enum FEEDBACK_HUB_APP,unsigned short const *,unsigned short const *,unsigned short const *,unsigned short const *>(
                   (FeedbackHubApp **)&spApp,
                   (FEEDBACK_HUB_APP *)&v23,
                   (const wchar_t **)&v21,
                   (const wchar_t **)&v20,
                   (const wchar_t **)&v19,
                   (const wchar_t **)&StringRawBuffer);
            v5 = v7;
            if ( v7 >= 0 )
            {
              ptr = spApp.ptr_;
              if ( spApp.ptr_ )
              {
                spApp.ptr_->AddRef(spApp.ptr_);
                ptr = spApp.ptr_;
              }
              *app = ptr;
              v5 = 0;
              goto LABEL_17;
            }
            v8 = 269;
          }
          else
          {
            v8 = 262;
          }
        }
        else
        {
          v8 = 261;
        }
      }
      else
      {
        v8 = 260;
      }
    }
    else
    {
      v8 = 259;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v8,
      "shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
      v7);
LABEL_17:
    WindowsDeleteString(exeName.hstr_);
    exeName.hstr_ = 0LL;
    WindowsDeleteString(fileId.hstr_);
    fileId.hstr_ = 0LL;
    WindowsDeleteString(programId.hstr_);
    programId.hstr_ = 0LL;
    WindowsDeleteString(displayName.hstr_);
    displayName.hstr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spApp);
    return v5;
  }
  v5 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0xFBu,
    "shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
    -2147024809);
  return v5;
}
