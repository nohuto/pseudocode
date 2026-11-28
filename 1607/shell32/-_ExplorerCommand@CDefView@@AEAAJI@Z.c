/*
 * XREFs of ?_ExplorerCommand@CDefView@@AEAAJI@Z @ 0x18015BF04
 * Callers:
 *     ?_AllowEditCommand@CDefView@@AEAAHI@Z @ 0x18015B288 (-_AllowEditCommand@CDefView@@AEAAHI@Z.c)
 * Callees:
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x180088420 (-IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     ?_CreateSelectionContextMenu@CDefView@@AEAAJHAEBU_GUID@@PEAPEAX@Z @ 0x180158678 (-_CreateSelectionContextMenu@CDefView@@AEAAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z @ 0x18015C868 (-_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z.c)
 *     ?SetICIKeyModifiers@@YAXPEAK@Z @ 0x18015E484 (-SetICIKeyModifiers@@YAXPEAK@Z.c)
 *     ?IContextMenu_SetInvokeVerbs@@YAJPEAUIContextMenu@@QEBQEBGI@Z @ 0x18017CC6C (-IContextMenu_SetInvokeVerbs@@YAJPEAUIContextMenu@@QEBQEBGI@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_ExplorerCommand(CDefView *this, int a2)
{
  _DWORD *v3; // r8
  int SelectionContextMenu; // esi
  int v5; // ecx
  __int64 v6; // rbx
  const WCHAR *v7; // rcx
  DWORD MessagePos; // eax
  HMENU PopupMenu; // rbx
  struct IContextMenu *v10; // rdx
  int v11; // eax
  __int64 v13; // rcx
  __int64 v14; // rdx
  IUnknown *punk[2]; // [rsp+40h] [rbp-C0h] BYREF
  struct _CMINVOKECOMMANDINFOEX v16; // [rsp+50h] [rbp-B0h] BYREF
  CHAR pszDst[64]; // [rsp+C0h] [rbp-40h] BYREF

  v3 = &unk_18059D2B0;
  SelectionContextMenu = -2147467259;
  v5 = 0;
  while ( *v3 != a2 )
  {
    ++v5;
    v3 += 4;
    if ( (unsigned __int64)v5 >= 8 )
      return (unsigned int)SelectionContextMenu;
  }
  v6 = 16LL * v5;
  if ( *(_DWORD *)((char *)&unk_18059D2B0 + v6 + 4) == 1 )
  {
    v13 = *((_QWORD *)this + 77);
    v14 = *((_QWORD *)this + 78);
    if ( v13 )
    {
LABEL_13:
      SelectionContextMenu = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, IUnknown **))(*(_QWORD *)v13 + 64LL))(
                               v13,
                               v14,
                               &GUID_000214e4_0000_0000_c000_000000000046,
                               punk);
      goto LABEL_14;
    }
LABEL_12:
    v13 = *((_QWORD *)this + 67);
    goto LABEL_13;
  }
  SelectionContextMenu = CDefView::_CreateSelectionContextMenu(
                           this,
                           0,
                           &GUID_000214e4_0000_0000_c000_000000000046,
                           (void **)punk);
  if ( SelectionContextMenu >= 0 )
    goto LABEL_7;
  if ( *(_DWORD *)((char *)&unk_18059D2B0 + v6 + 4) == 2
    && !(unsigned int)IListControl_GetItemCount(*((_QWORD *)this + 152), 1LL) )
  {
    v14 = *((_QWORD *)this + 78);
    goto LABEL_12;
  }
LABEL_14:
  if ( SelectionContextMenu < 0 )
  {
    MessageBeep(0);
    return (unsigned int)SelectionContextMenu;
  }
LABEL_7:
  IContextMenu_SetInvokeVerbs(
    (struct IContextMenu *)punk[0],
    (const unsigned __int16 *const *const)((char *)&unk_18059D2B0 + v6 + 8),
    1u);
  v16.cbSize = 104;
  memset_0(&v16.fMask, 0, 0x64uLL);
  v16.hwnd = (HWND)*((_QWORD *)this + 78);
  v16.nShow = 1;
  SetICIKeyModifiers(&v16.fMask);
  v7 = *(const WCHAR **)((char *)&unk_18059D2B0 + v6 + 8);
  v16.fMask |= 0x20004000u;
  SHUnicodeToAnsi(v7, pszDst, 64);
  v16.lpVerb = pszDst;
  v16.lpVerbW = *(LPCWSTR *)((char *)&unk_18059D2B0 + v6 + 8);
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
    v10 = (struct IContextMenu *)punk[0];
    *((_DWORD *)this + 200) |= 0x80u;
    v11 = CDefView::_InvokeContextMenu(this, v10, &v16);
    *((_DWORD *)this + 200) &= ~0x80u;
    SelectionContextMenu = v11;
    DestroyMenu(PopupMenu);
    IUnknown_SetSite(punk[0], 0LL);
  }
  ((void (__fastcall *)(IUnknown *))punk[0]->lpVtbl->Release)(punk[0]);
  return (unsigned int)SelectionContextMenu;
}
