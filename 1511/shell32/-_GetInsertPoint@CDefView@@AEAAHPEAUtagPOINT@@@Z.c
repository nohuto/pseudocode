/*
 * XREFs of ?_GetInsertPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z @ 0x1802B6C18
 * Callers:
 *     ?IsBkDropTarget@CDefView@@UEAAJPEAUIDropTarget@@@Z @ 0x1802AC7E0 (-IsBkDropTarget@CDefView@@UEAAJPEAUIDropTarget@@@Z.c)
 *     ?_GetDropPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z @ 0x1802B6630 (-_GetDropPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z.c)
 *     ?_SameViewMoveIcons@CDefView@@AEAAXXZ @ 0x1802BB264 (-_SameViewMoveIcons@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800CC634 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::_GetInsertPoint(struct IViewSettings **this, struct tagPOINT *a2)
{
  LONG v4; // eax
  int v5; // eax
  LONG v7; // [rsp+20h] [rbp-38h] BYREF
  LONG v8; // [rsp+24h] [rbp-34h]
  int v9; // [rsp+28h] [rbp-30h]
  int v10; // [rsp+2Ch] [rbp-2Ch]

  if ( !IViewSettings_GetFolderFlags(this[163]) && !(IViewSettings_GetFolderFlags(this[163]) & 4)
    || (*(int (__fastcall **)(struct IViewSettings *, LONG *))(*(_QWORD *)this[152] + 160LL))(this[152], &v7) < 0 )
  {
    return 0LL;
  }
  if ( IViewSettings_GetFolderFlags(this[163]) & 0x800 )
  {
    a2->x = (v9 + v7) / 2;
    v4 = v8;
  }
  else
  {
    v5 = v8 + v10;
    a2->x = v7;
    v4 = v5 / 2;
  }
  a2->y = v4;
  return 1LL;
}
