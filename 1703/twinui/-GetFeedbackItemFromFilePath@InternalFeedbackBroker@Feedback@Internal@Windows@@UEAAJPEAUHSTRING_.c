/*
 * XREFs of ?GetFeedbackItemFromFilePath@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAUHSTRING__@@PEAPEAUIFeedbackItem@234@@Z @ 0x180283E00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180048D10 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetFeedbackItemFromExePath@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJPEBG0PEAPEAUIFeedbackItem@234@@Z @ 0x180283D18 (-GetFeedbackItemFromExePath@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJPEBG0PEAPEAUI.c)
 */

__int64 __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::GetFeedbackItemFromFilePath(
        Windows::Internal::Feedback::InternalFeedbackBroker *this,
        HSTRING__ *filePath,
        Windows::Internal::Feedback::IFeedbackItem **value)
{
  HRESULT FeedbackItemFromExePath; // eax
  unsigned int v5; // ebx
  unsigned int v6; // edx
  const WCHAR *StringRawBuffer; // rbx
  const wchar_t *v8; // rdi
  wchar_t *FileNameW; // rax
  Windows::Internal::Feedback::InternalFeedbackBroker *v10; // rcx
  Windows::Internal::Feedback::IFeedbackItem *ptr; // rbx
  Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IFeedbackItem> spItem; // [rsp+20h] [rbp-10h] BYREF
  void *retaddr; // [rsp+48h] [rbp+18h]
  HSTRING__ *str; // [rsp+58h] [rbp+28h] BYREF
  Microsoft::WRL::Wrappers::HString hFilePath; // [rsp+68h] [rbp+38h] BYREF

  str = filePath;
  spItem.ptr_ = 0LL;
  hFilePath.hstr_ = 0LL;
  FeedbackItemFromExePath = Microsoft::WRL::Wrappers::HString::Set(&hFilePath, &str);
  v5 = FeedbackItemFromExePath;
  if ( FeedbackItemFromExePath < 0 )
  {
    v6 = 169;
LABEL_5:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v6,
      "shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
      FeedbackItemFromExePath);
    goto LABEL_9;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(hFilePath.hstr_, 0LL);
  v8 = WindowsGetStringRawBuffer(hFilePath.hstr_, 0LL);
  FileNameW = PathFindFileNameW(StringRawBuffer);
  FeedbackItemFromExePath = Windows::Internal::Feedback::InternalFeedbackBroker::GetFeedbackItemFromExePath(
                              v10,
                              v8,
                              FileNameW,
                              &spItem.ptr_);
  v5 = FeedbackItemFromExePath;
  if ( FeedbackItemFromExePath < 0 )
  {
    v6 = 170;
    goto LABEL_5;
  }
  ptr = spItem.ptr_;
  if ( spItem.ptr_ )
    spItem.ptr_->AddRef(spItem.ptr_);
  *value = ptr;
  v5 = 0;
LABEL_9:
  WindowsDeleteString(hFilePath.hstr_);
  hFilePath.hstr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItem);
  return v5;
}
