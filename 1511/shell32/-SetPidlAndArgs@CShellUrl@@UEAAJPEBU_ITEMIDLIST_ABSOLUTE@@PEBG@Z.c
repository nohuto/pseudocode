/*
 * XREFs of ?SetPidlAndArgs@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBG@Z @ 0x1802ED920
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetPidl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801360EC (-_SetPidl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

HRESULT __fastcall CShellUrl::SetPidlAndArgs(HLOCAL *this, const ITEMIDLIST *a2, const unsigned __int16 *a3)
{
  HRESULT result; // eax

  result = CShellUrl::_SetPidl((CShellUrl *)this, a2);
  if ( result >= 0 )
  {
    if ( a3 )
    {
      LocalFree(this[4]);
      return SHStrDupW(a3, (LPWSTR *)this + 4);
    }
  }
  return result;
}
