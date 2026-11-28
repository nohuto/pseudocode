/*
 * XREFs of HDXA_GetDefaultVerbHandler @ 0x1801FF37C
 * Callers:
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803B4D20 (-DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A3F80 (DSA_GetItemPtr.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall HDXA_GetDefaultVerbHandler(HDSA hdsa, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v4; // ebx
  unsigned __int64 v8; // rbp
  unsigned int v9; // esi
  _QWORD *ItemPtr; // rax

  v4 = 0;
  *a4 = 0LL;
  v8 = *(_QWORD *)(a2 + 16);
  v9 = -2147467259;
  if ( *(int *)hdsa > 0 )
  {
    while ( 1 )
    {
      ItemPtr = g_pfn_DSA_GetItemPtr(hdsa, v4);
      if ( *(_QWORD *)(a2 + 16) < 0x10000uLL
        && v8 >= *((unsigned int *)ItemPtr + 2)
        && v8 < *((unsigned int *)ItemPtr + 3) )
      {
        break;
      }
      if ( ++v4 >= *(_DWORD *)hdsa )
        return v9;
    }
    return (**(unsigned int (__fastcall ***)(_QWORD, GUID *, _QWORD *))*ItemPtr)(
             *ItemPtr,
             &GUID_7bb0eee4_836d_4045_970e_9b82e7c17d9a,
             a4);
  }
  return v9;
}
