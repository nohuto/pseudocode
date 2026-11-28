/*
 * XREFs of ??_GInternalFeedbackItem@Feedback@Internal@Windows@@UEAAPEAXI@Z @ 0x180283940
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$InterfaceList@U?$IIterator@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$InterfaceList@V?$FtmBaseEnableIfAgile@$00@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAA@XZ @ 0x180300F54 (--1-$RuntimeClass@U-$InterfaceList@U-$IIterator@PEAUIInspectable@@@Collections@Foundation@Window.c)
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
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IIterator<IInspectable *>,Microsoft::WRL::Details::InterfaceList<FtmBaseEnableIfAgile<1>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::~RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IIterator<IInspectable *>,Microsoft::WRL::Details::InterfaceList<FtmBaseEnableIfAgile<1>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IIterator<HSTRING__ *>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0> *)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
