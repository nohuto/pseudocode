/*
 * XREFs of ??_ESettingsButton@@UEAAPEAXI@Z @ 0x1803E0D10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@ICommandInvoker@@QEAAKXZ @ 0x1803E1180 (-Release@ICommandInvoker@@QEAAKXZ.c)
 */

SettingsButton *__fastcall SettingsButton::`vector deleting destructor'(SettingsButton *this, char a2)
{
  ICommandInvoker *ptr; // rcx

  ptr = this->_spfCommand.ptr_;
  if ( ptr )
  {
    this->_spfCommand.ptr_ = 0LL;
    ICommandInvoker::Release(ptr);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spOwner);
  DirectUI::TouchButton::~TouchButton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
