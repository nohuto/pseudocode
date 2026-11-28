/*
 * XREFs of ?GetFeedbackItemFromExePath@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJPEBG0PEAPEAUIFeedbackItem@234@@Z @ 0x180268B7C
 * Callers:
 *     ?GetFeedbackItemFromFilePath@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAUHSTRING__@@PEAPEAUIFeedbackItem@234@@Z @ 0x180268CA0 (-GetFeedbackItemFromFilePath@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAUHSTRING_.c)
 *     ?get_InstalledWin32Applications@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAPEAU?$IVectorView@PEAVFeedbackItem@Feedback@Internal@Windows@@@Collections@Foundation@4@@Z @ 0x18026A720 (-get_InstalledWin32Applications@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAPEAU-$.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VInternalFeedbackItem@Feedback@Internal@Windows@@UIFeedbackItem@234@AEAPEAGAEAPEAGAEAPEAGAEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIFeedbackItem@Feedback@Internal@Windows@@AEAPEAG11AEAPEBG@Z @ 0x180268064 (--$MakeAndInitialize@VInternalFeedbackItem@Feedback@Internal@Windows@@UIFeedbackItem@234@AEAPEAG.c)
 *     ?HasPackageQueryCapability@Feedback@Internal@Windows@@YAJXZ @ 0x1802695C0 (-HasPackageQueryCapability@Feedback@Internal@Windows@@YAJXZ.c)
 */

__int64 __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::GetFeedbackItemFromExePath(
        Windows::Internal::Feedback::InternalFeedbackBroker *this,
        const wchar_t *pszFilePath,
        wchar_t *pszExeName,
        Windows::Internal::Feedback::IFeedbackItem **value)
{
  HRESULT HasPackageQueryCapability; // eax
  int v8; // ebx
  unsigned int v9; // edx
  _FILE_INFO *v10; // rsi
  Windows::Internal::Feedback::IFeedbackItem *ptr; // rcx
  _FILE_INFO *pFileInfo; // [rsp+30h] [rbp-10h] BYREF
  void *retaddr; // [rsp+58h] [rbp+18h]
  Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IFeedbackItem> spItem; // [rsp+60h] [rbp+20h] BYREF
  wchar_t *v16; // [rsp+70h] [rbp+30h] BYREF

  v16 = pszExeName;
  pFileInfo = 0LL;
  spItem.ptr_ = 0LL;
  HasPackageQueryCapability = Windows::Internal::Feedback::HasPackageQueryCapability();
  v8 = HasPackageQueryCapability;
  if ( HasPackageQueryCapability < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xE9u,
      "shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
      HasPackageQueryCapability);
    goto LABEL_13;
  }
  if ( !pszFilePath )
  {
    v9 = 235;
LABEL_9:
    v8 = -2147024809;
    wil::details::in1diag3::Return_Hr(retaddr, v9, "shell\\twinui\\feedback\\lib\\feedbackbroker.cpp", -2147024809);
    goto LABEL_13;
  }
  if ( !pszExeName )
  {
    v9 = 236;
    goto LABEL_9;
  }
  if ( !value )
  {
    v9 = 237;
    goto LABEL_9;
  }
  *value = 0LL;
  v8 = PicRetrieveFileInfo(pszFilePath, 16400LL, &pFileInfo);
  if ( v8 >= 0 )
  {
    v10 = pFileInfo;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItem);
    v8 = Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::Feedback::InternalFeedbackItem,Windows::Internal::Feedback::IFeedbackItem,unsigned short * &,unsigned short * &,unsigned short * &,unsigned short const * &>(
           &spItem.ptr_,
           (const wchar_t **)&v10->pszFileDescription,
           (const wchar_t **)&v10->pszProgramID,
           (const wchar_t **)&v10->pszFileID,
           (const wchar_t **)&v16);
    PicFreeFileInfo(pFileInfo);
    if ( v8 >= 0 )
    {
      ptr = spItem.ptr_;
      spItem.ptr_ = 0LL;
      *value = ptr;
    }
  }
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItem);
  return (unsigned int)v8;
}
