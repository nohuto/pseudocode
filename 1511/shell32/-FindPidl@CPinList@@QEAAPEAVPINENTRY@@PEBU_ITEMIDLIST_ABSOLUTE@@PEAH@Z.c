/*
 * XREFs of ?FindPidl@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x18015B188
 * Callers:
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x18015B12C (-FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z.c)
 *     ?ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180485580 (-ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     ILIsEqual @ 0x1800FC0A0 (ILIsEqual.c)
 *     ILIsEqualByPath @ 0x18015B21C (ILIsEqualByPath.c)
 */

LPCITEMIDLIST *__fastcall CPinList::FindPidl(HDSA *this, const ITEMIDLIST *a2, int *a3)
{
  LPCITEMIDLIST *v3; // rdi
  int v7; // ebx
  LPCITEMIDLIST *ItemPtr; // r14

  v3 = 0LL;
  if ( *this )
    v7 = *(_DWORD *)*this;
  else
    v7 = 0;
  while ( --v7 >= 0 )
  {
    ItemPtr = (LPCITEMIDLIST *)g_pfn_DSA_GetItemPtr(*this, v7);
    if ( ILIsEqual(*ItemPtr, a2) || (unsigned int)ILIsEqualByPath(*ItemPtr, a2) )
    {
      if ( a3 )
        *a3 = v7;
      v3 = ItemPtr;
    }
  }
  return v3;
}
