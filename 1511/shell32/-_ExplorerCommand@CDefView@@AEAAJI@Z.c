/*
 * XREFs of ?_ExplorerCommand@CDefView@@AEAAJI@Z @ 0x1802B5538
 * Callers:
 *     ?_AllowEditCommand@CDefView@@AEAAHI@Z @ 0x1802B36F4 (-_AllowEditCommand@CDefView@@AEAAHI@Z.c)
 * Callees:
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x1800D877C (-IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z @ 0x18021A6F0 (-_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z.c)
 *     ?_CreateSelectionContextMenu@CDefView@@AEAAJHAEBU_GUID@@PEAPEAX@Z @ 0x1804470B0 (-_CreateSelectionContextMenu@CDefView@@AEAAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     IContextMenu_SetInvokeVerbs @ 0x1804F3128 (IContextMenu_SetInvokeVerbs.c)
 *     SetICIKeyModifiers @ 0x1804F3D0C (SetICIKeyModifiers.c)
 */

__int64 __fastcall CDefView::_ExplorerCommand(CDefView *this, int a2)
{
  _DWORD *v3; // r8
  int v4; // ecx
  int SelectionContextMenu; // r14d
  __int64 v6; // r15
  __int64 v7; // rdi
  const WCHAR *v8; // rcx
  DWORD MessagePos; // eax
  HMENU PopupMenu; // r15
  struct IContextMenu *v11; // rdx
  int v12; // eax
  IUnknown *punk[2]; // [rsp+30h] [rbp-99h] BYREF
  struct _CMINVOKECOMMANDINFOEX v15; // [rsp+40h] [rbp-89h] BYREF
  CHAR pszDst[64]; // [rsp+B0h] [rbp-19h] BYREF

  v3 = &unk_180683000;
  v4 = 0;
  SelectionContextMenu = -2147467259;
  while ( *v3 != a2 )
  {
    ++v4;
    v3 += 4;
    if ( (unsigned __int64)v4 >= 8 )
      return (unsigned int)SelectionContextMenu;
  }
  v6 = 2LL * v4;
  if ( *((_DWORD *)&unk_180683000 + 4 * v4 + 1) == 1 )
  {
    v7 = *((_QWORD *)this + 77);
    if ( v7 )
    {
LABEL_12:
      SelectionContextMenu = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, IUnknown **))(*(_QWORD *)v7 + 64LL))(
                               v7,
                               *((_QWORD *)this + 78),
                               &GUID_000214e4_0000_0000_c000_000000000046,
                               punk);
      goto LABEL_13;
    }
LABEL_11:
    v7 = *((_QWORD *)this + 67);
    goto LABEL_12;
  }
  SelectionContextMenu = CDefView::_CreateSelectionContextMenu(
                           this,
                           0,
                           &GUID_000214e4_0000_0000_c000_000000000046,
                           (void **)punk);
  if ( SelectionContextMenu >= 0 )
    goto LABEL_15;
  if ( *((_DWORD *)&unk_180683000 + 2 * v6 + 1) == 2
    && !(unsigned int)IListControl_GetItemCount(*((_QWORD *)this + 152), 1LL) )
  {
    goto LABEL_11;
  }
LABEL_13:
  if ( SelectionContextMenu < 0 )
  {
    MessageBeep(0);
    return (unsigned int)SelectionContextMenu;
  }
LABEL_15:
  IContextMenu_SetInvokeVerbs(punk[0], (char *)&unk_180683000 + 8 * v6 + 8, 1LL);
  v15.cbSize = 104;
  memset_0(&v15.fMask, 0, 0x64uLL);
  v15.hwnd = (HWND)*((_QWORD *)this + 78);
  v15.nShow = 1;
  SetICIKeyModifiers(&v15.fMask);
  v8 = (const WCHAR *)*((_QWORD *)&unk_180683000 + v6 + 1);
  v15.fMask |= 0x20004000u;
  SHUnicodeToAnsi(v8, pszDst, 64);
  v15.lpVerb = pszDst;
  v15.lpVerbW = (LPCWSTR)*((_QWORD *)&unk_180683000 + v6 + 1);
  MessagePos = GetMessagePos();
  v15.ptInvoke.y = SHIWORD(MessagePos);
  v15.ptInvoke.x = (__int16)MessagePos;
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
    v11 = (struct IContextMenu *)punk[0];
    *((_DWORD *)this + 200) |= 0x80u;
    v12 = CDefView::_InvokeContextMenu(this, v11, &v15);
    *((_DWORD *)this + 200) &= ~0x80u;
    SelectionContextMenu = v12;
    DestroyMenu(PopupMenu);
    IUnknown_SetSite(punk[0], 0LL);
  }
  ((void (__fastcall *)(IUnknown *))punk[0]->lpVtbl->Release)(punk[0]);
  return (unsigned int)SelectionContextMenu;
}
