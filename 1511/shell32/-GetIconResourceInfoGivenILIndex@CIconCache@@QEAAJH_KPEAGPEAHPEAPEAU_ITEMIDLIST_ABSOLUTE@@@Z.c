/*
 * XREFs of ?GetIconResourceInfoGivenILIndex@CIconCache@@QEAAJH_KPEAGPEAHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18027C9F0
 * Callers:
 *     GetIconResourceInfoGivenILIndex @ 0x18027D1F0 (GetIconResourceInfoGivenILIndex.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18011885C (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall CIconCache::GetIconResourceInfoGivenILIndex(
        CIconCache *this,
        __int64 a2,
        __int64 a3,
        char *a4,
        int *a5,
        struct _ITEMIDLIST_ABSOLUTE **a6)
{
  CIconCache *v7; // rbx
  int v9; // edi
  _RTL_CRITICAL_SECTION *v10; // rax
  int v11; // esi
  unsigned __int16 *ItemPtr; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned __int16 *v15; // rbx
  _RTL_CRITICAL_SECTION *v16; // rax

  v7 = g_pIconCache;
  *(_WORD *)a4 = 0;
  v9 = a2;
  *a6 = 0LL;
  *a5 = 0;
  v10 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(this, a2);
  EnterCriticalSection(v10);
  v11 = -2147467259;
  ItemPtr = (unsigned __int16 *)g_pfn_DSA_GetItemPtr(*((HDSA *)v7 + 5), v9);
  v15 = ItemPtr;
  if ( ItemPtr )
  {
    v14 = (*ItemPtr & 3u) - 1;
    if ( (*ItemPtr & 3) == 1 )
    {
      v11 = StringCchCopyW(a4, a3, *((char **)ItemPtr + 1));
      if ( v11 >= 0 )
        *a5 = *((_DWORD *)v15 + 4);
    }
    else if ( (*ItemPtr & 3) == 2 )
    {
      v11 = SHILClone(*((const struct _ITEMIDLIST_RELATIVE **)ItemPtr + 1), a6);
    }
  }
  v16 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v14, v13);
  LeaveCriticalSection(v16);
  return (unsigned int)v11;
}
