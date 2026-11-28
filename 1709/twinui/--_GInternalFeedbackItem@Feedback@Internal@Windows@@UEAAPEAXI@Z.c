/*
 * XREFs of ??_GInternalFeedbackItem@Feedback@Internal@Windows@@UEAAPEAXI@Z @ 0x180268750
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IIterator@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAA@XZ @ 0x1802174DC (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$IIterator@PEAUIContac.c)
 */

Windows::Internal::Feedback::InternalFeedbackItem *__fastcall Windows::Internal::Feedback::InternalFeedbackItem::`scalar deleting destructor'(
        Windows::Internal::Feedback::InternalFeedbackItem *this,
        char a2)
{
  WindowsDeleteString(this->m_exeName.hstr_);
  this->m_exeName.hstr_ = 0LL;
  WindowsDeleteString(this->m_fileId.hstr_);
  this->m_fileId.hstr_ = 0LL;
  WindowsDeleteString(this->m_programId.hstr_);
  this->m_programId.hstr_ = 0LL;
  WindowsDeleteString(this->m_displayName.hstr_);
  this->m_displayName.hstr_ = 0LL;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>,Microsoft::WRL::FtmBase>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>,Microsoft::WRL::FtmBase>((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<HSTRING__ *>,Microsoft::WRL::FtmBase> *)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
