/*
 * XREFs of ??_ECallingAppHandler@@UEAAPEAXI@Z @ 0x1802796B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CallingAppHandler *__fastcall CallingAppHandler::`vector deleting destructor'(CallingAppHandler *this, char a2)
{
  wchar_t *m_ptr; // rcx

  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_shellItem);
  m_ptr = this->m_appId.m_ptr;
  if ( m_ptr )
    CoTaskMemFree(m_ptr);
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
