/*
 * XREFs of ?OnVisibleColumnMenu@CDefView@@UEAAJU_tagpropertykey@@PEBUtagPOINT@@@Z @ 0x1802AE990
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?AutoSizeAllColumns@CDefView@@UEAAXXZ @ 0x1802A8E10 (-AutoSizeAllColumns@CDefView@@UEAAXXZ.c)
 *     ?ToggleVisibleColumn@CDefView@@UEAAXAEBU_tagpropertykey@@@Z @ 0x1802B12A0 (-ToggleVisibleColumn@CDefView@@UEAAXAEBU_tagpropertykey@@@Z.c)
 *     ?_AddColumnVerbsToMenu@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUHMENU__@@K@Z @ 0x1802B168C (-_AddColumnVerbsToMenu@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUHMENU__@@K@Z.c)
 *     DoCustomizeColumns @ 0x18044F66C (DoCustomizeColumns.c)
 *     ?DUI_TrackPopupMenu@@YAHPEAUHMENU__@@IHHHPEAUHWND__@@PEBUtagRECT@@H@Z @ 0x1804F2770 (-DUI_TrackPopupMenu@@YAHPEAUHMENU__@@IHHHPEAUHWND__@@PEBUtagRECT@@H@Z.c)
 */

__int64 __fastcall CDefView::OnVisibleColumnMenu(CDefView *this, struct _tagpropertykey *a2, const struct tagPOINT *a3)
{
  HMENU PopupMenu; // rax
  unsigned int v7; // r9d
  HMENU v8; // r14
  int v9; // ebx
  int SystemMetrics; // eax
  int v11; // eax
  int v13; // [rsp+20h] [rbp-68h]
  const struct tagRECT *v14; // [rsp+30h] [rbp-58h]
  struct _tagpropertykey v15; // [rsp+40h] [rbp-48h] BYREF

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 111) + 336LL))(*((_QWORD *)this + 111));
  PopupMenu = CreatePopupMenu();
  v8 = PopupMenu;
  if ( PopupMenu )
  {
    CDefView::_AddColumnVerbsToMenu((CDefView *)((char *)this - 328), a2, PopupMenu, v7);
    v9 = GetWindowLongW(*((HWND *)this + 37), -20) & 0x400000;
    if ( v9 == (GetWindowLongW(*((HWND *)this + 39), -20) & 0x400000) )
    {
      SystemMetrics = GetSystemMetrics(40);
      v11 = TrackPopupMenu(v8, (SystemMetrics != 0 ? 8 : 0) | 0x182, a3->x, a3->y, 0, *((HWND *)this + 39), 0LL);
    }
    else
    {
      v11 = DUI_TrackPopupMenu(v8, 0x182u, a3->x, a3->y, v13, *((HWND *)this + 39), v14, v9);
    }
    switch ( v11 )
    {
      case 28723:
        DoCustomizeColumns(*((HWND *)this + 37), (IUnknown *)this - 41);
        break;
      case 28745:
        (*(void (__fastcall **)(_QWORD, struct _tagpropertykey *, __int64))(**((_QWORD **)this + 111) + 288LL))(
          *((_QWORD *)this + 111),
          a2,
          1LL);
        break;
      case 28746:
        CDefView::AutoSizeAllColumns((CDefView *)((char *)this + 72));
        break;
      default:
        if ( v11 > 29952
          && (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, struct _tagpropertykey *))(**((_QWORD **)this + 122) + 208LL))(
               *((_QWORD *)this + 122),
               0LL,
               (unsigned int)(v11 - 29952),
               &v15) >= 0 )
        {
          CDefView::ToggleVisibleColumn((CDefView *)((char *)this + 72), &v15);
        }
        break;
    }
    DestroyMenu(v8);
  }
  return 0LL;
}
