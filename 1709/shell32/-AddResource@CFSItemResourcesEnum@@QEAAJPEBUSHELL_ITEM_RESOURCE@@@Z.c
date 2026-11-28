/*
 * XREFs of ?AddResource@CFSItemResourcesEnum@@QEAAJPEBUSHELL_ITEM_RESOURCE@@@Z @ 0x1803C52B4
 * Callers:
 *     ?EnumResources@CFSItemResources@@UEAAJPEAPEAUIEnumResources@@@Z @ 0x1803C6E90 (-EnumResources@CFSItemResources@@UEAAJPEAPEAUIEnumResources@@@Z.c)
 * Callees:
 *     DSA_InsertItem @ 0x1800773B0 (DSA_InsertItem.c)
 *     DSA_Create @ 0x1800BDC50 (DSA_Create.c)
 */

__int64 __fastcall CFSItemResourcesEnum::AddResource(CFSItemResourcesEnum *this, const struct SHELL_ITEM_RESOURCE *a2)
{
  struct _DSA *v4; // rcx
  unsigned int v5; // ebx

  if ( !*((_QWORD *)this + 2) )
    *((_QWORD *)this + 2) = g_pfn_DSA_Create(536, 4);
  v4 = (struct _DSA *)*((_QWORD *)this + 2);
  v5 = -2147024882;
  if ( v4 && DSA_InsertItem(v4, 0x7FFFFFFF, a2) != -1 )
    return 0;
  return v5;
}
