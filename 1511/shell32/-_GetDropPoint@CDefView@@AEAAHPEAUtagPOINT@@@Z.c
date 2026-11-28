/*
 * XREFs of ?_GetDropPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z @ 0x1802B6630
 * Callers:
 *     ?GetDropPoint@CDefView@@UEAAJPEAUtagPOINT@@@Z @ 0x1802AA930 (-GetDropPoint@CDefView@@UEAAJPEAUtagPOINT@@@Z.c)
 *     ?IsBkDropTarget@CDefView@@UEAAJPEAUIDropTarget@@@Z @ 0x1802AC7E0 (-IsBkDropTarget@CDefView@@UEAAJPEAUIDropTarget@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetInsertPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z @ 0x1802B6C18 (-_GetInsertPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z.c)
 */

__int64 __fastcall CDefView::_GetDropPoint(CDefView *this, struct tagPOINT *a2)
{
  int v2; // eax

  v2 = *((_DWORD *)this + 200);
  if ( (v2 & 2) != 0 )
  {
    if ( *((_QWORD *)this + 152) )
    {
      if ( !(unsigned int)CDefView::_GetInsertPoint(this, a2) )
        (*(void (__fastcall **)(_QWORD, __int64, char *, __int64, struct tagPOINT *))(**((_QWORD **)this + 152) + 112LL))(
          *((_QWORD *)this + 152),
          1LL,
          (char *)this + 680,
          2LL,
          a2);
    }
  }
  else
  {
    if ( (v2 & 0x100) != 0 )
    {
      *a2 = *(struct tagPOINT *)((char *)this + 688);
      return 1LL;
    }
    if ( *((_QWORD *)this + 152) )
    {
      GetCursorPos(a2);
      (*(void (__fastcall **)(_QWORD, _QWORD, char *, __int64, struct tagPOINT *))(**((_QWORD **)this + 152) + 112LL))(
        *((_QWORD *)this + 152),
        0LL,
        (char *)this + 680,
        2LL,
        a2);
    }
  }
  return (*((_DWORD *)this + 200) >> 1) & 1;
}
