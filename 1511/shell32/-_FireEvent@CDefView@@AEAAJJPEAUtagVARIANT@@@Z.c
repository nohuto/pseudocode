/*
 * XREFs of ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x180089A20
 * Callers:
 *     ?_OnFolderFlagsChanged@CDefView@@AEAAHW4FOLDERFLAGS@@@Z @ 0x180081E30 (-_OnFolderFlagsChanged@CDefView@@AEAAHW4FOLDERFLAGS@@@Z.c)
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z @ 0x1800827CC (-_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z.c)
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x18008447C (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 *     ?OnExplorerWindowReady@CDefView@@UEAAJXZ @ 0x1800854A0 (-OnExplorerWindowReady@CDefView@@UEAAJXZ.c)
 *     ?OnInitialEnumerationDone@CDefView@@UEAAJXZ @ 0x1800873D0 (-OnInitialEnumerationDone@CDefView@@UEAAJXZ.c)
 *     ?OnPaintDone@CDefView@@UEAAJXZ @ 0x1800888C0 (-OnPaintDone@CDefView@@UEAAJXZ.c)
 *     ?_OnEnumDoneMessage@CDefView@@AEAAXXZ @ 0x180088934 (-_OnEnumDoneMessage@CDefView@@AEAAXXZ.c)
 *     ?_OnDelayedSelectionChange@CDefView@@AEAAXXZ @ 0x180088A6C (-_OnDelayedSelectionChange@CDefView@@AEAAXXZ.c)
 *     ?_OnDelayedContentsChanged@CDefView@@AEAAXXZ @ 0x180088AD8 (-_OnDelayedContentsChanged@CDefView@@AEAAXXZ.c)
 *     ?_OnDelayedColumnsChanged@CDefView@@AEAAXW4COLUMN_CHANGED_FLAGS@@@Z @ 0x180088C3C (-_OnDelayedColumnsChanged@CDefView@@AEAAXW4COLUMN_CHANGED_FLAGS@@@Z.c)
 *     ?_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ @ 0x180089B2C (-_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ.c)
 *     ?NotifyDispatchEvent@CDefViewSink@@UEAAJJPEAUtagVARIANT@@@Z @ 0x1800CAF30 (-NotifyDispatchEvent@CDefViewSink@@UEAAJJPEAUtagVARIANT@@@Z.c)
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x180161D84 (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 *     ?_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z @ 0x18021A6F0 (-_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z.c)
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1802AD5E0 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?OnScrollImageSize@CDefView@@UEAAJF@Z @ 0x1802AE700 (-OnScrollImageSize@CDefView@@UEAAJF@Z.c)
 *     ?_FireFilterInvoked@CDefView@@AEAAXXZ @ 0x1802B597C (-_FireFilterInvoked@CDefView@@AEAAXXZ.c)
 *     ?_MoveItems@CDefView@@AEAAJHPEBHHPEAH@Z @ 0x1802B8C00 (-_MoveItems@CDefView@@AEAAJHPEBHHPEAH@Z.c)
 *     ?_SwitchToViewModeAndIconSize@CDefView@@AEAAXW4FOLDERVIEWMODE@@H@Z @ 0x1802BBFE8 (-_SwitchToViewModeAndIconSize@CDefView@@AEAAXW4FOLDERVIEWMODE@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall CDefView::_FireEvent(CDefView *this, int a2, struct tagVARIANT *a3)
{
  __int64 v3; // rsi
  unsigned int v6; // ebx
  _QWORD v8[2]; // [rsp+20h] [rbp-49h] BYREF
  __int64 v9; // [rsp+30h] [rbp-39h]
  _DWORD v10[2]; // [rsp+38h] [rbp-31h] BYREF
  GUID *v11; // [rsp+40h] [rbp-29h]
  __int16 v12; // [rsp+4Ch] [rbp-1Dh]
  _QWORD *v13; // [rsp+4Eh] [rbp-1Bh]
  VARIANTARG *p_pvarg; // [rsp+56h] [rbp-13h]
  VARIANTARG pvarg; // [rsp+78h] [rbp+Fh] BYREF

  v3 = *((_QWORD *)this + 122);
  v6 = 1;
  if ( v3 )
  {
    memset(&pvarg, 0, sizeof(pvarg));
    memset_0(v10, 0, 0x3EuLL);
    v10[1] = a2;
    v8[0] = 0LL;
    v8[1] = 0LL;
    v9 = 0LL;
    v11 = &GUID_NULL;
    p_pvarg = &pvarg;
    v12 = 1;
    if ( a3 )
    {
      v8[0] = a3;
      v13 = v8;
      LODWORD(v9) = 1;
      v10[0] = 2;
    }
    if ( (int)IUnknown_CPContainerInvokeIndirect(v3, &DIID_DShellFolderViewEvents, v10) >= 0 )
    {
      if ( pvarg.vt != 11 || (v6 = -2147023673, pvarg.iVal) )
        v6 = 0;
      VariantClear(&pvarg);
    }
  }
  return v6;
}
