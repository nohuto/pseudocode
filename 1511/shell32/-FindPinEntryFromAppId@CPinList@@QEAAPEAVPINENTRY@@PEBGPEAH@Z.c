/*
 * XREFs of ?FindPinEntryFromAppId@CPinList@@QEAAPEAVPINENTRY@@PEBGPEAH@Z @ 0x1804849F4
 * Callers:
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x18015B12C (-FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z.c)
 *     ?GetPinnedItemForAppID@CPinnedList@@UEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180484E40 (-GetPinnedItemForAppID@CPinnedList@@UEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     ILGetHiddenStringAllocW @ 0x18011451C (ILGetHiddenStringAllocW.c)
 */

const ITEMIDLIST **__fastcall CPinList::FindPinEntryFromAppId(HDSA *this, const unsigned __int16 *a2, int *a3)
{
  const ITEMIDLIST **v3; // rsi
  int v7; // edi
  const ITEMIDLIST **ItemPtr; // rbp
  __int64 v9; // rdx
  BOOL v10; // ebx
  LPCWCH lpString1; // [rsp+60h] [rbp+8h] BYREF

  v3 = 0LL;
  if ( *this )
    v7 = *(_DWORD *)*this;
  else
    v7 = 0;
  while ( --v7 >= 0 )
  {
    ItemPtr = (const ITEMIDLIST **)g_pfn_DSA_GetItemPtr(*this, v7);
    if ( (unsigned int)ILGetHiddenStringAllocW(*ItemPtr, v9, (void **)&lpString1) )
    {
      v10 = CompareStringOrdinal(lpString1, -1, a2, -1, 1) == 2;
      CoTaskMemFree((LPVOID)lpString1);
      if ( v10 )
      {
        if ( a3 )
          *a3 = v7;
        v3 = ItemPtr;
      }
    }
  }
  return v3;
}
