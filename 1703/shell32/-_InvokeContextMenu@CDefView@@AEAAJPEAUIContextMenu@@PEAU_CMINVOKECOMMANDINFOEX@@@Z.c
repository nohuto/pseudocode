/*
 * XREFs of ?_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z @ 0x1801953F8
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x180104770 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ?_ExplorerCommand@CDefView@@AEAAJI@Z @ 0x1801CDE54 (-_ExplorerCommand@CDefView@@AEAAJI@Z.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x1801D1E4C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ?_OnDelayedSelectionChange@CDefView@@AEAAXXZ @ 0x18003DC98 (-_OnDelayedSelectionChange@CDefView@@AEAAXXZ.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x18003EB80 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x180045930 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_ReportDevirtualizationSQMData@CDefView@@AEAAXW4SQM_DEVIRTUALIZATION_SOURCE@@@Z @ 0x1801D3E8C (-_ReportDevirtualizationSQMData@CDefView@@AEAAXW4SQM_DEVIRTUALIZATION_SOURCE@@@Z.c)
 */

__int64 __fastcall CDefView::_InvokeContextMenu(
        CDefView *this,
        struct IContextMenu *a2,
        struct _CMINVOKECOMMANDINFOEX *a3)
{
  IUnknown **v5; // rcx
  struct IUnknownVtbl *lpVtbl; // rax
  int v8; // eax
  DWORD MessagePos; // eax
  int v10; // edi
  CHAR pszDst[272]; // [rsp+30h] [rbp-348h] BYREF
  struct _GUID pwszSrc[33]; // [rsp+140h] [rbp-238h] BYREF

  v5 = (IUnknown **)*((_QWORD *)this + 105);
  if ( v5 )
  {
    lpVtbl = (*v5)[3].lpVtbl;
    if ( lpVtbl == (struct IUnknownVtbl *)CBaseShellFolderViewCB::MessageSFVCB )
      v8 = CBaseShellFolderViewCB::MessageSFVCB(v5, 0x21u, (_QWORD *)0x104, pwszSrc);
    else
      v8 = ((__int64 (__fastcall *)(IUnknown **, __int64, __int64, struct _GUID *))lpVtbl)(v5, 33LL, 260LL, pwszSrc);
  }
  else
  {
    v8 = -2147467263;
  }
  if ( v8 >= 0 )
  {
    SHUnicodeToAnsi((PCWSTR)pwszSrc, pszDst, 260);
    a3->fMask |= 0x4000u;
    a3->lpDirectory = pszDst;
    a3->lpDirectoryW = (LPCWSTR)pwszSrc;
  }
  if ( (a3->fMask & 0x20000000) == 0 )
  {
    MessagePos = GetMessagePos();
    a3->ptInvoke.y = SHIWORD(MessagePos);
    a3->ptInvoke.x = (__int16)MessagePos;
    a3->fMask |= 0x20000000u;
  }
  a3->fMask |= 0x100000u;
  CDefView::_OnDelayedSelectionChange((HWND *)this);
  v10 = CDefView::_FireEvent(this, 202, 0LL);
  if ( v10 >= 0 )
    v10 = ((__int64 (__fastcall *)(struct IContextMenu *, struct _CMINVOKECOMMANDINFOEX *))a2->lpVtbl->InvokeCommand)(
            a2,
            a3);
  CDefView::_ReportDevirtualizationSQMData(this, 1LL);
  return (unsigned int)v10;
}
