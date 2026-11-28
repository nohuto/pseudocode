/*
 * XREFs of ?GetFeedbackItemFromExePath@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJPEBG0PEAPEAUIFeedbackItem@234@@Z @ 0x180384BE0
 * Callers:
 *     ?GetFeedbackItemFromFilePath@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAUHSTRING__@@PEAPEAUIFeedbackItem@234@@Z @ 0x180384CC0 (-GetFeedbackItemFromFilePath@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAUHSTRING_.c)
 *     ?get_InstalledWin32Applications@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAPEAU?$IVectorView@PEAVFeedbackItem@Feedback@Internal@Windows@@@Collections@Foundation@4@@Z @ 0x180386580 (-get_InstalledWin32Applications@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAPEAU-$.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VInternalFeedbackItem@Feedback@Internal@Windows@@UIFeedbackItem@234@AEAPEAGAEAPEAGAEAPEAGAEAPEBG@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@@012@AEAPEAG11AEAPEBG@Z @ 0x1803840A8 (--$MakeAndInitialize@VInternalFeedbackItem@Feedback@Internal@Windows@@UIFeedbackIte_ea_1803840A8.c)
 */

__int64 __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::GetFeedbackItemFromExePath(
        Windows::Internal::Feedback::InternalFeedbackBroker *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct Windows::Internal::Feedback::IFeedbackItem **a4)
{
  __int64 v5; // rdx
  int v6; // ebx
  struct Windows::Internal::Feedback::IFeedbackItem *v7; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct Windows::Internal::Feedback::IFeedbackItem *v10; // [rsp+40h] [rbp+8h] BYREF
  const unsigned __int16 **v11; // [rsp+48h] [rbp+10h] BYREF
  const unsigned __int16 *v12; // [rsp+50h] [rbp+18h] BYREF

  v12 = a3;
  v11 = 0LL;
  v10 = 0LL;
  if ( !a2 )
  {
    v5 = 189LL;
LABEL_7:
    v6 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
      (const char *)0x80070057LL);
    goto LABEL_11;
  }
  if ( !a3 )
  {
    v5 = 190LL;
    goto LABEL_7;
  }
  if ( !a4 )
  {
    v5 = 191LL;
    goto LABEL_7;
  }
  *a4 = 0LL;
  v6 = PicRetrieveFileInfo(a2, 16400LL, &v11);
  if ( v6 >= 0 )
  {
    v6 = Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::Feedback::InternalFeedbackItem,Windows::Internal::Feedback::IFeedbackItem,unsigned short * &,unsigned short * &,unsigned short * &,unsigned short const * &>(
           (__int64 *)&v10,
           v11 + 2,
           v11 + 1,
           v11,
           &v12);
    PicFreeFileInfo(v11);
    if ( v6 >= 0 )
    {
      v7 = v10;
      v10 = 0LL;
      *a4 = v7;
    }
  }
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  return (unsigned int)v6;
}
