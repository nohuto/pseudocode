/*
 * XREFs of ?ResetEnumerator@CAutoComplete@@UEAAJXZ @ 0x1803CA2B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x180148FA4 (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 *     ?_StopSearch@CAutoComplete@@IEAAXXZ @ 0x180149458 (-_StopSearch@CAutoComplete@@IEAAXXZ.c)
 *     ?_FreeDPAPtrs@CAutoComplete@@KAXPEAU_DPA@@@Z @ 0x18014A770 (-_FreeDPAPtrs@CAutoComplete@@KAXPEAU_DPA@@@Z.c)
 */

__int64 __fastcall CAutoComplete::ResetEnumerator(unsigned __int16 **this)
{
  struct _DPA *v2; // rcx
  HWND v3; // rcx

  CAutoComplete::_StopSearch(this - 1);
  v2 = (struct _DPA *)this[148];
  *((_DWORD *)this + 276) = 0;
  CAutoComplete::_FreeDPAPtrs(v2);
  v3 = (HWND)this[158];
  this[148] = 0LL;
  if ( v3 && IsWindowVisible(v3) )
    CAutoComplete::_StartCompletion((struct _DPA **)this - 1, 0, 1);
  return 0LL;
}
