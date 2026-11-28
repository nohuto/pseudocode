/*
 * XREFs of ?FindPinEntryFromAppId@CPinList@@QEAAPEAVPINENTRY@@PEBGPEAH@Z @ 0x180478918
 * Callers:
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1801511F0 (-FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z.c)
 *     ?GetPinnedItemForAppID@CPinnedList@@UEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180478D00 (-GetPinnedItemForAppID@CPinnedList@@UEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?ILGetHiddenStringAllocW@@YAHPEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PEAPEAG@Z @ 0x1800361DC (-ILGetHiddenStringAllocW@@YAHPEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PEAPEAG@Z.c)
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 */

struct PINENTRY *__fastcall CPinList::FindPinEntryFromAppId(HDSA *this, const unsigned __int16 *a2, int *a3)
{
  __int64 *v3; // rsi
  int v7; // edi
  __int64 *ItemPtr; // rbp
  BOOL v9; // ebx
  LPCWCH lpString1; // [rsp+60h] [rbp+8h] BYREF

  v3 = 0LL;
  if ( *this )
    v7 = *(_DWORD *)*this;
  else
    v7 = 0;
  while ( --v7 >= 0 )
  {
    ItemPtr = (__int64 *)g_pfn_DSA_GetItemPtr(*this, v7);
    if ( (unsigned int)ILGetHiddenStringAllocW(*ItemPtr, 3203334173LL, (void **)&lpString1) )
    {
      v9 = CompareStringOrdinal(lpString1, -1, a2, -1, 1) == 2;
      CoTaskMemFree((LPVOID)lpString1);
      if ( v9 )
      {
        if ( a3 )
          *a3 = v7;
        v3 = ItemPtr;
      }
    }
  }
  return (struct PINENTRY *)v3;
}
