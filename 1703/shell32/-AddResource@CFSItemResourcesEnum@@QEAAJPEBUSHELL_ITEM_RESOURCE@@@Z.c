/*
 * XREFs of ?AddResource@CFSItemResourcesEnum@@QEAAJPEBUSHELL_ITEM_RESOURCE@@@Z @ 0x1803C2258
 * Callers:
 *     ?EnumResources@CFSItemResources@@UEAAJPEAPEAUIEnumResources@@@Z @ 0x1803C3E40 (-EnumResources@CFSItemResources@@UEAAJPEAPEAUIEnumResources@@@Z.c)
 * Callees:
 *     DSA_Create @ 0x1800969E0 (DSA_Create.c)
 *     DSA_InsertItem @ 0x1800A4600 (DSA_InsertItem.c)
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
