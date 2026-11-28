/*
 * XREFs of ?Initialize@CControlPanelFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18009B790
 * Callers:
 *     ?IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18009BEFC (-IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ILClone @ 0x1800A6DB0 (ILClone.c)
 */

__int64 __fastcall CControlPanelFolder::Initialize(LPVOID *this, const ITEMIDLIST *a2)
{
  LPITEMIDLIST v4; // rax

  CoTaskMemFree(this[8]);
  this[8] = 0LL;
  if ( a2 )
  {
    v4 = ILClone(a2);
    this[8] = v4;
    return v4 == 0LL ? 0x8007000E : 0;
  }
  else
  {
    this[8] = 0LL;
    return 2147942487LL;
  }
}
