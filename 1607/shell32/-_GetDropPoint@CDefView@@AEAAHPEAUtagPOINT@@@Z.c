/*
 * XREFs of ?_GetDropPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z @ 0x18015A424
 * Callers:
 *     ?IsBkDropTarget@CDefView@@UEAAJPEAUIDropTarget@@@Z @ 0x180159100 (-IsBkDropTarget@CDefView@@UEAAJPEAUIDropTarget@@@Z.c)
 *     ?GetDropPoint@CDefView@@UEAAJPEAUtagPOINT@@@Z @ 0x1801591C0 (-GetDropPoint@CDefView@@UEAAJPEAUtagPOINT@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_GetInsertPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z @ 0x18028B2BC (-_GetInsertPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z.c)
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
    goto LABEL_5;
  }
  if ( (v2 & 0x100) == 0 )
  {
    if ( !*((_QWORD *)this + 152) )
      return (*((_DWORD *)this + 200) >> 1) & 1;
    GetCursorPos(a2);
    v5 = 0LL;
LABEL_5:
    (*(void (__fastcall **)(_QWORD, __int64, char *, __int64, struct tagPOINT *))(**((_QWORD **)this + 152) + 112LL))(
      *((_QWORD *)this + 152),
      v5,
      (char *)this + 680,
      2LL,
      a2);
    return (*((_DWORD *)this + 200) >> 1) & 1;
  }
  *a2 = *(struct tagPOINT *)((char *)this + 688);
  return 1LL;
}
