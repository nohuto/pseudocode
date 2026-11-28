/*
 * XREFs of ?RemoveKey@VirtualDesktopRegistryHelpers@@UEAAJ_NPEBG@Z @ 0x18054C320
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LSTATUS __fastcall VirtualDesktopRegistryHelpers::RemoveKey(
        VirtualDesktopRegistryHelpers *this,
        char a2,
        const WCHAR *a3)
{
  HKEY *v3; // rcx
  LSTATUS result; // eax

  if ( a2 )
    v3 = (HKEY *)((char *)this + 24);
  else
    v3 = (HKEY *)((char *)this + 16);
  result = RegDeleteTreeW(*v3, a3);
  if ( !result )
    return 0;
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
