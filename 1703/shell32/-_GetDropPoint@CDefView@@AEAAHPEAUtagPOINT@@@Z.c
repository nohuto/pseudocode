/*
 * XREFs of ?_GetDropPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z @ 0x1801CED58
 * Callers:
 *     ?GetDropPoint@CDefView@@UEAAJPEAUtagPOINT@@@Z @ 0x1801C1210 (-GetDropPoint@CDefView@@UEAAJPEAUtagPOINT@@@Z.c)
 *     ?IsBkDropTarget@CDefView@@UEAAJPEAUIDropTarget@@@Z @ 0x1801C3DC0 (-IsBkDropTarget@CDefView@@UEAAJPEAUIDropTarget@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_GetInsertPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z @ 0x1801CF328 (-_GetInsertPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z.c)
 */

__int64 __fastcall CDefView::_GetDropPoint(CDefView *this, struct tagPOINT *a2)
{
  int v2; // eax
  __int64 v5; // rdx

  v2 = *((_DWORD *)this + 200);
  if ( (v2 & 2) != 0 )
  {
    if ( !*((_QWORD *)this + 152) || (unsigned int)CDefView::_GetInsertPoint(this, a2) )
      return (*((_DWORD *)this + 200) >> 1) & 1;
    v5 = 1LL;
    goto LABEL_9;
  }
  if ( (v2 & 0x100) != 0 )
  {
    *a2 = *(struct tagPOINT *)((char *)this + 688);
    return 1LL;
  }
  if ( *((_QWORD *)this + 152) )
  {
    GetCursorPos(a2);
    v5 = 0LL;
LABEL_9:
    (*(void (__fastcall **)(_QWORD, __int64, char *, __int64, struct tagPOINT *))(**((_QWORD **)this + 152) + 112LL))(
      *((_QWORD *)this + 152),
      v5,
      (char *)this + 680,
      2LL,
      a2);
  }
  return (*((_DWORD *)this + 200) >> 1) & 1;
}
