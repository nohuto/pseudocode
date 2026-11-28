/*
 * XREFs of ?GetFeedbackItemFromExePath@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJPEBG0PEAPEAUIFeedbackItem@234@@Z @ 0x180283D18
 * Callers:
 *     ?GetFeedbackItemFromFilePath@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAUHSTRING__@@PEAPEAUIFeedbackItem@234@@Z @ 0x180283E00 (-GetFeedbackItemFromFilePath@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAUHSTRING_.c)
 *     ?get_InstalledWin32Applications@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAPEAU?$IVectorView@PEAVFeedbackItem@Feedback@Internal@Windows@@@Collections@Foundation@4@@Z @ 0x180285590 (-get_InstalledWin32Applications@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAPEAU-$.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VInternalFeedbackItem@Feedback@Internal@Windows@@UIFeedbackItem@234@AEAPEAGAEAPEAGAEAPEAGAEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIFeedbackItem@Feedback@Internal@Windows@@AEAPEAG11AEAPEBG@Z @ 0x1802832E8 (--$MakeAndInitialize@VInternalFeedbackItem@Feedback@Internal@Windows@@UIFeedbackItem@234@AEAPEAG.c)
 */

__int64 __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::GetFeedbackItemFromExePath(
        Windows::Internal::Feedback::InternalFeedbackBroker *this,
        const wchar_t *pszFilePath,
        wchar_t *pszExeName,
        Windows::Internal::Feedback::IFeedbackItem **value)
{
  unsigned int v5; // edx
  int v6; // ebx
  _FILE_INFO *v7; // rsi
  Windows::Internal::Feedback::IFeedbackItem *ptr; // rcx
  void *retaddr; // [rsp+58h] [rbp+28h]
  Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IFeedbackItem> spItem; // [rsp+60h] [rbp+30h] BYREF
  _FILE_INFO *pFileInfo; // [rsp+68h] [rbp+38h] BYREF
  wchar_t *arg4; // [rsp+70h] [rbp+40h] BYREF

  arg4 = pszExeName;
  pFileInfo = 0LL;
  spItem.ptr_ = 0LL;
  if ( !pszFilePath )
  {
    v5 = 189;
LABEL_7:
    v6 = -2147024809;
    wil::details::in1diag3::Return_Hr(retaddr, v5, "shell\\twinui\\feedback\\lib\\feedbackbroker.cpp", -2147024809);
    goto LABEL_11;
  }
  if ( !pszExeName )
  {
    v5 = 190;
    goto LABEL_7;
  }
  if ( !value )
  {
    v5 = 191;
    goto LABEL_7;
  }
  *value = 0LL;
  v6 = PicRetrieveFileInfo(pszFilePath, 16400LL, &pFileInfo);
  if ( v6 >= 0 )
  {
    v7 = pFileInfo;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItem);
    v6 = Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::Feedback::InternalFeedbackItem,Windows::Internal::Feedback::IFeedbackItem,unsigned short * &,unsigned short * &,unsigned short * &,unsigned short const * &>(
           &spItem.ptr_,
           (const wchar_t **)&v7->pszFileDescription,
           (const wchar_t **)&v7->pszProgramID,
           (const wchar_t **)&v7->pszFileID,
           (const wchar_t **)&arg4);
    PicFreeFileInfo(pFileInfo);
    if ( v6 >= 0 )
    {
      ptr = spItem.ptr_;
      spItem.ptr_ = 0LL;
      *value = ptr;
    }
  }
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItem);
  return (unsigned int)v6;
}
