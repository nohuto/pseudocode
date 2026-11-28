/*
 * XREFs of ?GetFeedbackItemFromFilePath@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAUHSTRING__@@PEAPEAUIFeedbackItem@234@@Z @ 0x180268CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x1800815B4 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?GetFeedbackItemFromExePath@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJPEBG0PEAPEAUIFeedbackItem@234@@Z @ 0x180268B7C (-GetFeedbackItemFromExePath@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJPEBG0PEAPEAUI.c)
 *     ?HasPackageQueryCapability@Feedback@Internal@Windows@@YAJXZ @ 0x1802695C0 (-HasPackageQueryCapability@Feedback@Internal@Windows@@YAJXZ.c)
 */

__int64 __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::GetFeedbackItemFromFilePath(
        Windows::Internal::Feedback::InternalFeedbackBroker *this,
        HSTRING__ *filePath,
        Windows::Internal::Feedback::IFeedbackItem **value)
{
  HRESULT HasPackageQueryCapability; // eax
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
  HasPackageQueryCapability = Windows::Internal::Feedback::HasPackageQueryCapability();
  v5 = HasPackageQueryCapability;
  if ( HasPackageQueryCapability < 0 )
  {
    v6 = 211;
LABEL_7:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v6,
      "shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
      HasPackageQueryCapability);
    goto LABEL_11;
  }
  HasPackageQueryCapability = Microsoft::WRL::Wrappers::HString::Set(&hFilePath, &str);
  v5 = HasPackageQueryCapability;
  if ( HasPackageQueryCapability < 0 )
  {
    v6 = 213;
    goto LABEL_7;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(hFilePath.hstr_, 0LL);
  v8 = WindowsGetStringRawBuffer(hFilePath.hstr_, 0LL);
  FileNameW = PathFindFileNameW(StringRawBuffer);
  HasPackageQueryCapability = Windows::Internal::Feedback::InternalFeedbackBroker::GetFeedbackItemFromExePath(
                                v10,
                                v8,
                                FileNameW,
                                &spItem.ptr_);
  v5 = HasPackageQueryCapability;
  if ( HasPackageQueryCapability < 0 )
  {
    v6 = 214;
    goto LABEL_7;
  }
  ptr = spItem.ptr_;
  if ( spItem.ptr_ )
    spItem.ptr_->AddRef(spItem.ptr_);
  *value = ptr;
  v5 = 0;
LABEL_11:
  WindowsDeleteString(hFilePath.hstr_);
  hFilePath.hstr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItem);
  return v5;
}
