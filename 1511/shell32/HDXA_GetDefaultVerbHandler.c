/*
 * XREFs of HDXA_GetDefaultVerbHandler @ 0x180253554
 * Callers:
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180447CA0 (-DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall HDXA_GetDefaultVerbHandler(HDSA hdsa, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v4; // ebx
  unsigned __int64 v8; // r14
  unsigned int v9; // ebp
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
      if ( (*(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFF0000uLL) == 0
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
