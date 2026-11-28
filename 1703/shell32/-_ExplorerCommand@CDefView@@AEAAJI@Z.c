/*
 * XREFs of ?_ExplorerCommand@CDefView@@AEAAJI@Z @ 0x1801CDE54
 * Callers:
 *     ?_AllowEditCommand@CDefView@@AEAAHI@Z @ 0x1801CC0B4 (-_AllowEditCommand@CDefView@@AEAAHI@Z.c)
 * Callees:
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x1800C54BC (-IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z @ 0x1801953F8 (-_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z.c)
 *     ?IContextMenu_SetInvokeVerbs@@YAJPEAUIContextMenu@@QEBQEBGI@Z @ 0x1801BB5C0 (-IContextMenu_SetInvokeVerbs@@YAJPEAUIContextMenu@@QEBQEBGI@Z.c)
 *     ?SetICIKeyModifiers@@YAXPEAK@Z @ 0x1801C823C (-SetICIKeyModifiers@@YAXPEAK@Z.c)
 *     ?_CreateSelectionContextMenu@CDefView@@AEAAJHAEBU_GUID@@PEAPEAX@Z @ 0x1803B3904 (-_CreateSelectionContextMenu@CDefView@@AEAAJHAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CDefView::_ExplorerCommand(CDefView *this, int a2)
{
  _DWORD *v3; // rcx
  int SelectionContextMenu; // esi
  unsigned int v5; // eax
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rdx
  const WCHAR *v9; // rcx
  DWORD MessagePos; // eax
  HMENU PopupMenu; // rbx
  struct IContextMenu *v12; // rdx
  int v13; // eax
  IUnknown *punk[2]; // [rsp+40h] [rbp-C0h] BYREF
  struct _CMINVOKECOMMANDINFOEX v16; // [rsp+50h] [rbp-B0h] BYREF
  CHAR pszDst[64]; // [rsp+C0h] [rbp-40h] BYREF

  v3 = &unk_180527D90;
  SelectionContextMenu = -2147467259;
  v5 = 0;
  while ( *v3 != a2 )
  {
    ++v5;
    v3 += 4;
    if ( v5 >= 8 )
      return (unsigned int)SelectionContextMenu;
  }
  v6 = 16LL * (int)v5;
  if ( *(_DWORD *)((char *)&unk_180527D90 + v6 + 4) == 1 )
  {
    v7 = *((_QWORD *)this + 77);
    v8 = *((_QWORD *)this + 78);
    if ( v7 )
    {
LABEL_13:
      SelectionContextMenu = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, IUnknown **))(*(_QWORD *)v7 + 64LL))(
                               v7,
                               v8,
                               &GUID_000214e4_0000_0000_c000_000000000046,
                               punk);
      goto LABEL_14;
    }
LABEL_12:
    v7 = *((_QWORD *)this + 67);
    goto LABEL_13;
  }
  SelectionContextMenu = CDefView::_CreateSelectionContextMenu(
                           this,
                           0,
                           &GUID_000214e4_0000_0000_c000_000000000046,
                           (void **)punk);
  if ( SelectionContextMenu >= 0 )
    goto LABEL_16;
  if ( *(_DWORD *)((char *)&unk_180527D90 + v6 + 4) == 2
    && !(unsigned int)IListControl_GetItemCount(*((_QWORD *)this + 152), 1LL) )
  {
    v8 = *((_QWORD *)this + 78);
    goto LABEL_12;
  }
LABEL_14:
  if ( SelectionContextMenu < 0 )
  {
    MessageBeep(0);
    return (unsigned int)SelectionContextMenu;
  }
LABEL_16:
  IContextMenu_SetInvokeVerbs(
    (struct IContextMenu *)punk[0],
    (const unsigned __int16 *const *)((char *)&unk_180527D90 + v6 + 8),
    1u);
  v16.cbSize = 104;
  memset_0(&v16.fMask, 0, 0x64uLL);
  v16.hwnd = (HWND)*((_QWORD *)this + 78);
  v16.nShow = 1;
  SetICIKeyModifiers(&v16.fMask);
  v9 = *(const WCHAR **)((char *)&unk_180527D90 + v6 + 8);
  v16.fMask |= 0x20004000u;
  SHUnicodeToAnsi(v9, pszDst, 64);
  v16.lpVerb = pszDst;
  v16.lpVerbW = *(LPCWSTR *)((char *)&unk_180527D90 + v6 + 8);
  MessagePos = GetMessagePos();
  v16.ptInvoke.y = SHIWORD(MessagePos);
  v16.ptInvoke.x = (__int16)MessagePos;
  PopupMenu = CreatePopupMenu();
  if ( PopupMenu )
  {
    IUnknown_SetSite(punk[0], (IUnknown *)this);
    ((void (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, int))punk[0]->lpVtbl[1].QueryInterface)(
      punk[0],
      PopupMenu,
      0LL,
      1LL,
      0x7FFF,
      2048);
    v12 = (struct IContextMenu *)punk[0];
    *((_DWORD *)this + 200) |= 0x80u;
    v13 = CDefView::_InvokeContextMenu(this, v12, &v16);
    *((_DWORD *)this + 200) &= ~0x80u;
    SelectionContextMenu = v13;
    DestroyMenu(PopupMenu);
    IUnknown_SetSite(punk[0], 0LL);
  }
  ((void (__fastcall *)(IUnknown *))punk[0]->lpVtbl->Release)(punk[0]);
  return (unsigned int)SelectionContextMenu;
}
