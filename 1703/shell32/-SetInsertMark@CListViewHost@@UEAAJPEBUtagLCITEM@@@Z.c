/*
 * XREFs of ?SetInsertMark@CListViewHost@@UEAAJPEBUtagLCITEM@@@Z @ 0x1803AFD60
 * Callers:
 *     <none>
 * Callees:
 *     IListView_GetItemCount @ 0x1800C5BD4 (IListView_GetItemCount.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_LCItemToItemIndex@CListViewHost@@AEAAHPEBUtagLCITEM@@@Z @ 0x1803B2004 (-_LCItemToItemIndex@CListViewHost@@AEAAHPEBUtagLCITEM@@@Z.c)
 */

__int64 __fastcall CListViewHost::SetInsertMark(CListViewHost *this, const struct tagLCITEM *a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rcx
  int ItemCount; // eax
  __int64 v6; // rcx
  int v7; // eax
  int v9; // [rsp+20h] [rbp-20h] BYREF
  unsigned __int64 v10; // [rsp+24h] [rbp-1Ch]
  int v11; // [rsp+2Ch] [rbp-14h]

  v3 = -2147467259;
  if ( !a2 )
  {
    v10 = 0xFFFFFFFF00000000uLL;
    v11 = 0;
    v6 = *((_QWORD *)this + 100);
    goto LABEL_7;
  }
  if ( !*(_QWORD *)a2 )
  {
    v4 = *((_QWORD *)this + 100);
    v10 = 1LL;
    v9 = 16;
    v11 = 0;
    ItemCount = IListView_GetItemCount(v4);
    v6 = *((_QWORD *)this + 100);
    HIDWORD(v10) = ItemCount - 1;
    return (*(unsigned int (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 944LL))(v6, &v9);
  }
  v7 = CListViewHost::_LCItemToItemIndex((CListViewHost *)((char *)this - 72), a2);
  if ( v7 != -1 )
  {
    v10 = 0LL;
    v11 = 0;
    v6 = *((_QWORD *)this + 100);
    HIDWORD(v10) = v7;
LABEL_7:
    v9 = 16;
    return (*(unsigned int (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 944LL))(v6, &v9);
  }
  return v3;
}
