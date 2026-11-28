/*
 * XREFs of ??_EVirtualDesktopRegistryHelpers@@UEAAPEAXI@Z @ 0x18047EB40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

VirtualDesktopRegistryHelpers *__fastcall VirtualDesktopRegistryHelpers::`vector deleting destructor'(
        VirtualDesktopRegistryHelpers *this,
        char a2)
{
  HKEY__ *m_ptr; // rcx
  HKEY__ *v5; // rcx

  m_ptr = this->m_persistentKey.m_ptr;
  if ( m_ptr )
    RegCloseKey(m_ptr);
  v5 = this->m_sessionKey.m_ptr;
  if ( v5 )
    RegCloseKey(v5);
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
