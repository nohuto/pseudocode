/*
 * XREFs of ?OnCacheHint@CListViewHost@@UEAAJUtagLVITEMINDEX@@0@Z @ 0x1800BBE20
 * Callers:
 *     <none>
 * Callees:
 *     IListView_GetItemCount @ 0x18007FA30 (IListView_GetItemCount.c)
 *     ?_UpdateCachedItems@CListViewHost@@AEAAJHH@Z @ 0x1800BBEBC (-_UpdateCachedItems@CListViewHost@@AEAAJHH@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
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

  v3 = *((_DWORD *)this + 66);
  if ( (v3 & 0x1000) != 0 )
  {
    *((_DWORD *)this + 66) = v3 | 0x2000;
    return 0LL;
  }
  v4 = (CListViewHost *)((char *)this - 16);
  v5 = 0;
  v6 = *((_QWORD *)this + 36);
  if ( *((_QWORD *)v4 + 55) )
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
