/*
 * XREFs of IListView_GetItemState @ 0x180481738
 * Callers:
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x180015630 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800CA720 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 *     ?Select@CListViewHost@@UEAAJW4tagLC_SELECTION_MODE@@@Z @ 0x1803AF910 (-Select@CListViewHost@@UEAAJW4tagLC_SELECTION_MODE@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IListView_GetItemState(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  unsigned int v4; // ebx
  unsigned int v6; // [rsp+58h] [rbp+20h] BYREF

  v6 = a4;
  v4 = 0;
  if ( a1
    && (*(int (__fastcall **)(__int64, __int64, __int64, __int64, unsigned int *))(*(_QWORD *)a1 + 152LL))(
         a1,
         a2,
         0xFFFFFFFFLL,
         2LL,
         &v6) >= 0 )
  {
    return v6;
  }
  return v4;
}
