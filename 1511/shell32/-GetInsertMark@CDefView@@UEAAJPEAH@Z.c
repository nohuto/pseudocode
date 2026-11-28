/*
 * XREFs of ?GetInsertMark@CDefView@@UEAAJPEAH@Z @ 0x1802AAE70
 * Callers:
 *     ?IsBkDropTarget@CDefView@@UEAAJPEAUIDropTarget@@@Z @ 0x1802AC7E0 (-IsBkDropTarget@CDefView@@UEAAJPEAUIDropTarget@@@Z.c)
 *     ?_SameViewMoveIcons@CDefView@@AEAAXXZ @ 0x1802BB264 (-_SameViewMoveIcons@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18006AFD8 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x1800D877C (-IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::GetInsertMark(CDefView *this, int *a2)
{
  __int64 v2; // rsi
  __int64 v3; // rax
  int v6; // edx
  int v7; // eax
  int v8; // ebx
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v11; // [rsp+28h] [rbp-30h]

  v2 = *((_QWORD *)this + 148);
  v3 = 0LL;
  *(_QWORD *)SecuritySet = 0LL;
  v11 = 0LL;
  v6 = 0;
  if ( v2 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, BOOL *))(*(_QWORD *)v2 + 152LL))(v2, SecuritySet);
    v6 = v11;
    v8 = v7;
    v3 = *(_QWORD *)SecuritySet;
  }
  else
  {
    v8 = -2147467259;
  }
  if ( v8 < 0 )
  {
    *a2 = -1;
  }
  else
  {
    if ( v3 )
      *a2 = v6;
    else
      *a2 = IListControl_GetItemCount(*((_QWORD *)this + 148), 0LL);
    SafeRelease<IShellFolder3>((__int64 *)SecuritySet);
  }
  return (unsigned int)v8;
}
