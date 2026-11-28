/*
 * XREFs of ??_GOpenWithOptionsServiceProvider@@UEAAPEAXI@Z @ 0x1801A36C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

OpenWithOptionsServiceProvider *__fastcall OpenWithOptionsServiceProvider::`scalar deleting destructor'(
        OpenWithOptionsServiceProvider *this,
        char a2)
{
  wchar_t *m_ptr; // rcx

  m_ptr = this->m_aumId.m_ptr;
  if ( m_ptr )
    CoTaskMemFree(m_ptr);
  this->refcount_ = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&this->_spunkSite);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
