/*
 * XREFs of ?s_SortAppletsInCategory@CControlPanelAppletList@@CAHPEBH0_J@Z @ 0x1800F9840
 * Callers:
 *     _DSA_MergeSort2 @ 0x1800BCB5C (_DSA_MergeSort2.c)
 *     _DSA_MergeThem @ 0x1800BCC94 (_DSA_MergeThem.c)
 * Callees:
 *     DPA_GetPtr @ 0x180078D90 (DPA_GetPtr.c)
 *     ?s_FindAppletInSortArray@CControlPanelAppletList@@CAHPEBGPEBQEBGH@Z @ 0x1800F990C (-s_FindAppletInSortArray@CControlPanelAppletList@@CAHPEBGPEBQEBGH@Z.c)
 */

__int64 __fastcall CControlPanelAppletList::s_SortAppletsInCategory(int *p1, int *p2, LPARAM lParam)
{
  unsigned int v5; // ebx
  const WCHAR *Ptr; // rcx
  const unsigned __int16 *const *v7; // r14
  int v8; // ebp
  int AppletInSortArray; // esi
  const WCHAR *v10; // rax
  int v11; // eax

  v5 = 0;
  Ptr = (const WCHAR *)g_pfn_DPA_GetPtr(*(HDPA *)(lParam + 16), *p1);
  if ( Ptr )
  {
    v7 = (const unsigned __int16 *const *)xmmword_180503B30[*(int *)(lParam + 128)].m128i_i64[0];
    v8 = _mm_cvtsi128_si32(_mm_srli_si128(xmmword_180503B30[*(int *)(lParam + 128)], 8));
    AppletInSortArray = CControlPanelAppletList::s_FindAppletInSortArray(Ptr + 260, v7, v8);
    if ( AppletInSortArray < 0 )
    {
      return 1;
    }
    else
    {
      v10 = (const WCHAR *)g_pfn_DPA_GetPtr(*(HDPA *)(lParam + 16), *p2);
      if ( v10 )
      {
        v11 = CControlPanelAppletList::s_FindAppletInSortArray(v10 + 260, v7, v8);
        v5 = -1;
        if ( v11 >= 0 && AppletInSortArray > v11 )
          return 1;
      }
    }
  }
  return v5;
}
