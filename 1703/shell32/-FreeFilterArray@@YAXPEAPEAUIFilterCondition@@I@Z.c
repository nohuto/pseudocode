/*
 * XREFs of ?FreeFilterArray@@YAXPEAPEAUIFilterCondition@@I@Z @ 0x1800B7354
 * Callers:
 *     ?SetIDList@CItemStoreFilter@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180042350 (-SetIDList@CItemStoreFilter@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?SHGetFilterFromIDList@@YAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAUIFilterCondition@@@Z @ 0x1800B72E4 (-SHGetFilterFromIDList@@YAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAUIFilterCondition@@@Z.c)
 *     ?SHGetFiltersFromIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAPEAUIFilterCondition@@PEAI@Z @ 0x1800B7404 (-SHGetFiltersFromIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAPEAUIFilterCondition@@PEAI@Z.c)
 *     ?SHAppendFiltersToIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAUIFilterCondition@@IPEAPEAU1@@Z @ 0x1801C68DC (-SHAppendFiltersToIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAUIFilterCondition@@IPEAPEAU1@@Z.c)
 *     ?SHSetFilterToIDList@@YAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUIFilterCondition@@PEAPEAU1@@Z @ 0x1801C7328 (-SHSetFilterToIDList@@YAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUIFilterCondition@@PEAPEAU1.c)
 *     SHReplaceFilterInIDList @ 0x18024E0BC (SHReplaceFilterInIDList.c)
 *     SHGetFilterNameForIDList @ 0x180319154 (SHGetFilterNameForIDList.c)
 *     AppendFolderFiltersToIDList @ 0x180479C04 (AppendFolderFiltersToIDList.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800243BC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

void __fastcall FreeFilterArray(struct IFilterCondition **a1, unsigned int a2)
{
  __int64 *v3; // rbx
  __int64 v4; // rsi

  if ( a1 )
  {
    if ( a2 )
    {
      v3 = (__int64 *)a1;
      v4 = a2;
      do
      {
        SafeRelease<IShellItemArray>(v3++);
        --v4;
      }
      while ( v4 );
    }
    CoTaskMemFree(a1);
  }
}
