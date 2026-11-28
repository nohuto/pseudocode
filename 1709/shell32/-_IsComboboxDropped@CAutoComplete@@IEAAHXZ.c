/*
 * XREFs of ?_IsComboboxDropped@CAutoComplete@@IEAAHXZ @ 0x1800F4F14
 * Callers:
 *     ?_ShowDropDown@CAutoComplete@@IEAAXXZ @ 0x1800F36CC (-_ShowDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z @ 0x1800F41F0 (-_OnKeyDown@CAutoComplete@@IEAAH_K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutoComplete::_IsComboboxDropped(CAutoComplete *this)
{
  HWND v1; // rcx
  unsigned int v2; // ebx

  v1 = (HWND)*((_QWORD *)this + 141);
  v2 = 0;
  if ( v1 )
    return (unsigned int)SendMessageW(v1, 0x157u, 0LL, 0LL) != 0;
  return v2;
}
