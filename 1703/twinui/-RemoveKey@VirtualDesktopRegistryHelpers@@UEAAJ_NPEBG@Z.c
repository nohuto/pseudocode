/*
 * XREFs of ?RemoveKey@VirtualDesktopRegistryHelpers@@UEAAJ_NPEBG@Z @ 0x18047EE30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall VirtualDesktopRegistryHelpers::RemoveKey(
        VirtualDesktopRegistryHelpers *this,
        bool persistent,
        const wchar_t *keyName)
{
  __int64 v4; // rcx
  HRESULT result; // eax

  if ( persistent )
  {
    v4 = 24LL;
  }
  else
  {
    if ( !this->m_sessionKey.m_ptr )
      return 0;
    v4 = 16LL;
  }
  result = RegDeleteTreeW(*(HKEY *)((char *)&this->__vftable + v4), keyName);
  if ( !result )
    return 0;
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
