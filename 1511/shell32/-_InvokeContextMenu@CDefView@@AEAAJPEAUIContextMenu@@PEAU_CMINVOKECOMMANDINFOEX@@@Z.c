/*
 * XREFs of ?_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z @ 0x18021A6F0
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x180162270 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ?_ExplorerCommand@CDefView@@AEAAJI@Z @ 0x1802B5538 (-_ExplorerCommand@CDefView@@AEAAJI@Z.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x1802B911C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ?_OnDelayedSelectionChange@CDefView@@AEAAXXZ @ 0x180088A6C (-_OnDelayedSelectionChange@CDefView@@AEAAXXZ.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x180089A20 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x1800B9F60 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_ReportDevirtualizationSQMData@CDefView@@AEAAXW4SQM_DEVIRTUALIZATION_SOURCE@@@Z @ 0x1802BB0AC (-_ReportDevirtualizationSQMData@CDefView@@AEAAXW4SQM_DEVIRTUALIZATION_SOURCE@@@Z.c)
 */

__int64 __fastcall CDefView::_InvokeContextMenu(
        CDefView *this,
        struct IContextMenu *a2,
        struct _CMINVOKECOMMANDINFOEX *a3)
{
  __int64 v3; // rbx
  __int64 (__fastcall *v7)(IUnknown **, unsigned int, const struct _ITEMIDLIST_ABSOLUTE **, unsigned __int16 *); // rbp
  int v8; // eax
  DWORD MessagePos; // eax
  int v10; // ebx
  CHAR pszDst[272]; // [rsp+20h] [rbp-358h] BYREF
  WCHAR pwszSrc[264]; // [rsp+130h] [rbp-248h] BYREF

  v3 = *((_QWORD *)this + 105);
  if ( v3 )
  {
    v7 = *(__int64 (__fastcall **)(IUnknown **, unsigned int, const struct _ITEMIDLIST_ABSOLUTE **, unsigned __int16 *))(*(_QWORD *)v3 + 24LL);
    if ( v7 == CBaseShellFolderViewCB::MessageSFVCB )
      v8 = CBaseShellFolderViewCB::MessageSFVCB(
             *((IUnknown ***)this + 105),
             0x21u,
             (const struct _ITEMIDLIST_ABSOLUTE **)0x104,
             pwszSrc);
    else
      v8 = v7(*((IUnknown ***)this + 105), 33u, (const struct _ITEMIDLIST_ABSOLUTE **)260, pwszSrc);
  }
  else
  {
    v8 = -2147467263;
  }
  if ( v8 >= 0 )
  {
    SHUnicodeToAnsi(pwszSrc, pszDst, 260);
    a3->fMask |= 0x4000u;
    a3->lpDirectory = pszDst;
    a3->lpDirectoryW = pwszSrc;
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
