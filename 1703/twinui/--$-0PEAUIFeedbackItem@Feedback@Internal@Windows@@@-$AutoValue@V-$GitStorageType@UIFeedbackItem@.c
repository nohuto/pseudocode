/*
 * XREFs of ??$?0PEAUIFeedbackItem@Feedback@Internal@Windows@@@?$AutoValue@V?$GitStorageType@UIFeedbackItem@Feedback@Internal@Windows@@@detail@XWinRT@@U?$DefaultLifetimeTraits@PEAVFeedbackItem@Feedback@Internal@Windows@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@AEBQEAUIFeedbackItem@Feedback@Internal@Windows@@PEAJ@Z @ 0x180283038
 * Callers:
 *     ?InsertAtInternal@?$Vector@PEAVFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIFeedbackItem@Feedback@25@_N@Z @ 0x1802849B8 (-InsertAtInternal@-$Vector@PEAVFeedbackItem@Feedback@Internal@Windows@@U-$DefaultEqualityPredica.c)
 *     ?SetAt@?$Vector@PEAVFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUIFeedbackItem@Feedback@25@@Z @ 0x1802853D0 (-SetAt@-$Vector@PEAVFeedbackItem@Feedback@Internal@Windows@@U-$DefaultEqualityPredicate@PEAVFeed.c)
 * Callees:
 *     ?Initialize@?$GitStorageType@UIFeedbackItem@Feedback@Internal@Windows@@@detail@XWinRT@@QEAAJPEAUIFeedbackItem@Feedback@Internal@Windows@@@Z @ 0x1802848A0 (-Initialize@-$GitStorageType@UIFeedbackItem@Feedback@Internal@Windows@@@detail@XWinRT@@QEAAJPEAU.c)
 */

void __fastcall XWinRT::AutoValue<XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IFeedbackItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::FeedbackItem *>>::AutoValue<XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IFeedbackItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::FeedbackItem *>>(
        XWinRT::AutoValue<XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IFeedbackItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::FeedbackItem *> > *this,
        Windows::Internal::Feedback::IFeedbackItem **value,
        HRESULT *pHr)
{
  Windows::Internal::Feedback::IFeedbackItem *v5; // rdx
  int v6; // eax

  this->_value._pRefCookie = 0LL;
  this->_value._fGit = 0;
  v5 = *value;
  this->_value._pRefCookie = 0LL;
  this->_value._fGit = 0;
  v6 = XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IFeedbackItem>::Initialize(&this->_value, v5);
  *pHr = v6;
  if ( v6 < 0 )
  {
    this->_value._pRefCookie = 0LL;
    this->_value._fGit = 0;
  }
}
