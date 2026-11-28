/*
 * XREFs of ?IsBkDropTarget@CDefView@@UEAAJPEAUIDropTarget@@@Z @ 0x1802AC7E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18006AFD8 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x1800D877C (-IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetInsertMark@CDefView@@UEAAJPEAH@Z @ 0x1802AAE70 (-GetInsertMark@CDefView@@UEAAJPEAH@Z.c)
 *     ?_GetDropPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z @ 0x1802B6630 (-_GetDropPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z.c)
 *     ?_GetInsertPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z @ 0x1802B6C18 (-_GetInsertPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z.c)
 *     ?_IsPositionableView@CDefView@@AEAAHXZ @ 0x1802B8A7C (-_IsPositionableView@CDefView@@AEAAHXZ.c)
 */

_BOOL8 __fastcall CDefView::IsBkDropTarget(CDefView *this, struct IDropTarget *a2)
{
  BOOL v2; // esi
  int v5; // [rsp+30h] [rbp-48h] BYREF
  __int64 v6[2]; // [rsp+38h] [rbp-40h] BYREF
  struct tagPOINT v7; // [rsp+48h] [rbp-30h] BYREF

  v2 = 1;
  if ( (*((char *)this + 776) >= 0 || (unsigned int)IListControl_GetItemCount(*((_QWORD *)this + 149), 1LL))
    && !(unsigned int)CDefView::_GetInsertPoint((CDefView *)((char *)this - 24), &v7)
    && (int)CDefView::GetInsertMark((CDefView *)((char *)this + 8), &v5) < 0
    && (unsigned int)CDefView::_IsPositionableView((CDefView *)((char *)this - 24)) )
  {
    if ( *((_QWORD *)this + 149) )
    {
      if ( CDefView::_GetDropPoint((CDefView *)((char *)this - 24), &v7) )
      {
        (*(void (__fastcall **)(_QWORD, __int64, struct tagPOINT *, __int64, struct tagPOINT *))(**((_QWORD **)this + 149)
                                                                                               + 112LL))(
          *((_QWORD *)this + 149),
          2LL,
          &v7,
          1LL,
          &v7);
        v2 = 0;
        if ( (*(int (__fastcall **)(_QWORD, struct tagPOINT *, _QWORD, __int64 *))(**((_QWORD **)this + 149) + 120LL))(
               *((_QWORD *)this + 149),
               &v7,
               0LL,
               v6) >= 0 )
        {
          if ( v6[0] )
            v2 = *((_DWORD *)this + 115) == 0;
          SafeRelease<IShellFolder3>(v6);
        }
      }
    }
  }
  else
  {
    return 0;
  }
  return v2;
}
