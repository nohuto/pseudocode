/*
 * XREFs of ?OnCacheHint@CListViewHost@@UEAAJUtagLVITEMINDEX@@0@Z @ 0x1800C7D70
 * Callers:
 *     <none>
 * Callees:
 *     IListView_GetItemCount @ 0x1800C5BD4 (IListView_GetItemCount.c)
 *     ?_UpdateCachedItems@CListViewHost@@AEAAJHH@Z @ 0x1800C7E38 (-_UpdateCachedItems@CListViewHost@@AEAAJHH@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::OnCacheHint(CListViewHost *this, struct tagLVITEMINDEX a2, struct tagLVITEMINDEX a3)
{
  int v3; // eax
  CListViewHost *v4; // rdi
  int v5; // ebx
  __int64 v6; // rcx
  int v7; // eax
  int v9; // [rsp+20h] [rbp-28h] BYREF
  int v10; // [rsp+28h] [rbp-20h] BYREF

  v3 = *((_DWORD *)this + 208);
  if ( (v3 & 0x1000) != 0 )
  {
    *((_DWORD *)this + 208) = v3 | 0x2000;
    return 0LL;
  }
  v4 = (CListViewHost *)((char *)this - 16);
  v5 = 0;
  v6 = *((_QWORD *)this + 107);
  if ( *((_QWORD *)v4 + 135) )
  {
    v7 = IListView_GetItemCount(v6) - 1;
    goto LABEL_5;
  }
  if ( (*(int (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v6 + 1136LL))(v6, &v9, &v10) >= 0 )
  {
    v5 = v9;
    v7 = v10;
LABEL_5:
    CListViewHost::_UpdateCachedItems(v4, v5, v7);
  }
  return 0LL;
}
