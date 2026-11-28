/*
 * XREFs of ??_GJumpListBrokered@JumpView@Shell@Internal@Windows@@UEAAPEAXI@Z @ 0x1802D9140
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$InterfaceList@U?$IIterator@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$InterfaceList@V?$FtmBaseEnableIfAgile@$00@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAA@XZ @ 0x180300F54 (--1-$RuntimeClass@U-$InterfaceList@U-$IIterator@PEAUIInspectable@@@Collections@Foundation@Window.c)
 */

Windows::Internal::Shell::JumpView::JumpListBrokered *__fastcall Windows::Internal::Shell::JumpView::JumpListBrokered::`scalar deleting destructor'(
        Windows::Internal::Shell::JumpView::JumpListBrokered *this,
        char a2)
{
  WindowsDeleteString(this->m_serializedJsonData.hstr_);
  this->m_serializedJsonData.hstr_ = 0LL;
  WindowsDeleteString(this->m_packageFullName.hstr_);
  this->m_packageFullName.hstr_ = 0LL;
  WindowsDeleteString(this->m_appId.hstr_);
  this->m_appId.hstr_ = 0LL;
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IIterator<IInspectable *>,Microsoft::WRL::Details::InterfaceList<FtmBaseEnableIfAgile<1>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::~RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IIterator<IInspectable *>,Microsoft::WRL::Details::InterfaceList<FtmBaseEnableIfAgile<1>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IIterator<HSTRING__ *>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0> *)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
