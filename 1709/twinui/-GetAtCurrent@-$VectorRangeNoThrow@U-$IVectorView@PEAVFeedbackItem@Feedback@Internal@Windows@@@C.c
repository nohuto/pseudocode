/*
 * XREFs of ?GetAtCurrent@?$VectorRangeNoThrow@U?$IVectorView@PEAVFeedbackItem@Feedback@Internal@Windows@@@Collections@Foundation@Windows@@@wil@@QEAAXI@Z @ 0x18026E3B8
 * Callers:
 *     ?GetInstalledLegacyApps@PublicShellFeedbackBroker@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x18026E5F0 (-GetInstalledLegacyApps@PublicShellFeedbackBroker@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::VectorRangeNoThrow<Windows::Foundation::Collections::IVectorView<Windows::Internal::Feedback::FeedbackItem *>>::GetAtCurrent(
        wil::VectorRangeNoThrow<Windows::Foundation::Collections::IVectorView<Windows::Internal::Feedback::FeedbackItem *> > *this,
        unsigned int i)
{
  if ( *this->m_result >= 0 && i < this->m_size )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_currentElement);
    *this->m_result = this->m_v->GetAt(
                        this->m_v,
                        i,
                        (Windows::Internal::Feedback::IFeedbackItem **)&this->m_currentElement);
  }
}
