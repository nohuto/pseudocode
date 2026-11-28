/*
 * XREFs of ??0?$IterableRangeNoThrow@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@wil@@QEAA@PEAU?$IIterable@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@Collections@Foundation@Windows@@PEAJ@Z @ 0x18028B184
 * Callers:
 *     ?SetDefaultMenuItems@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEAU?$IIterable@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@Collections@Foundation@Windows@@@Z @ 0x18028D8D0 (-SetDefaultMenuItems@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEAU-$IIterable@W4RadialControlle.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::IterableRangeNoThrow<enum Windows::UI::Input::RadialControllerSystemMenuItemKind>::IterableRangeNoThrow<enum Windows::UI::Input::RadialControllerSystemMenuItemKind>(
        wil::IterableRangeNoThrow<enum Windows::UI::Input::RadialControllerSystemMenuItemKind> *this,
        Windows::Foundation::Collections::IIterable<enum Windows::UI::Input::RadialControllerSystemMenuItemKind> *iterable,
        HRESULT *result)
{
  unsigned __int8 hasCurrent; // [rsp+48h] [rbp+10h] BYREF

  this->m_iterator.ptr_ = 0LL;
  if ( !result )
    result = &this->m_resultStorage;
  this->m_result = result;
  this->m_resultStorage = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)this);
  *this->m_result = iterable->First(
                      iterable,
                      (Windows::Foundation::Collections::IIterator<enum Windows::UI::Input::RadialControllerSystemMenuItemKind> **)this);
  if ( *this->m_result >= 0 )
  {
    *this->m_result = this->m_iterator.ptr_->get_HasCurrent(this->m_iterator.ptr_, &hasCurrent);
    if ( *this->m_result < 0
      || !hasCurrent
      || (*this->m_result = this->m_iterator.ptr_->get_Current(
                              this->m_iterator.ptr_,
                              (Windows::UI::Input::RadialControllerSystemMenuItemKind *)&this->m_element),
          *this->m_result < 0) )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)this);
    }
  }
}
