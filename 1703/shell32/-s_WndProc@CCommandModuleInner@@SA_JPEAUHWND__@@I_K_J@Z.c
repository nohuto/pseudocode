/*
 * XREFs of ?s_WndProc@CCommandModuleInner@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1800C2400
 * Callers:
 *     <none>
 * Callees:
 *     ?_EndRefreshEvent@CCommandModuleInner@@AEAAXXZ @ 0x1800E7578 (-_EndRefreshEvent@CCommandModuleInner@@AEAAXXZ.c)
 *     ?_RefreshButtons@CCommandModuleInner@@AEAAJXZ @ 0x1800E7608 (-_RefreshButtons@CCommandModuleInner@@AEAAJXZ.c)
 *     ??_GDelayedInvokeCommand@@QEAAPEAXI@Z @ 0x1802EF0D0 (--_GDelayedInvokeCommand@@QEAAPEAXI@Z.c)
 *     ??_GDelayedInvokeMenu@@QEAAPEAXI@Z @ 0x1802EF108 (--_GDelayedInvokeMenu@@QEAAPEAXI@Z.c)
 *     ??_GExplorerCommandItem@@QEAAPEAXI@Z @ 0x1802EF134 (--_GExplorerCommandItem@@QEAAPEAXI@Z.c)
 *     ?_InsertBackgroundTaskButton@CCommandModuleInner@@AEAAXPEBUExplorerCommandItem@@I@Z @ 0x1802EFFE8 (-_InsertBackgroundTaskButton@CCommandModuleInner@@AEAAXPEBUExplorerCommandItem@@I@Z.c)
 *     ?ShowFolderMenu@@YAJPEAUIShellFolder@@PEAUIUnknown@@PEBUtagRECT@@IH@Z @ 0x1803514E8 (-ShowFolderMenu@@YAJPEAUIShellFolder@@PEAUIUnknown@@PEBUtagRECT@@IH@Z.c)
 */

LRESULT __fastcall CCommandModuleInner::s_WndProc(HWND hWnd, UINT a2, WPARAM a3, LPARAM a4)
{
  __int64 v4; // rbx
  LONG_PTR WindowLongPtrW; // rdi
  CCommandModuleInner *v10; // rax
  unsigned int v11; // edx
  LONG_PTR v12; // rax
  unsigned int v13; // edx
  LONG_PTR v14; // rax
  unsigned int v15; // edx

  v4 = 0LL;
  switch ( a2 )
  {
    case 0x113u:
      if ( (_DWORD)a3 == 1 )
      {
        WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
        KillTimer(*(HWND *)(WindowLongPtrW + 256), 1uLL);
        CCommandModuleInner::_RefreshButtons((CCommandModuleInner *)WindowLongPtrW);
        if ( *(_DWORD *)(WindowLongPtrW + 356) )
        {
          *(_DWORD *)(WindowLongPtrW + 356) = 0;
          CCommandModuleInner::_EndRefreshEvent((CCommandModuleInner *)WindowLongPtrW);
        }
      }
      break;
    case 0x401u:
      v14 = GetWindowLongPtrW(hWnd, 0);
      if ( a3 && v14 )
      {
        *(_QWORD *)(v14 + 288) = *(_QWORD *)(a3 + 40);
        ShowFolderMenu(
          *(struct IShellFolder **)a3,
          *(IUnknown **)(a3 + 8),
          (LPCRECT)(a3 + 16),
          *(_DWORD *)(a3 + 32),
          *(_DWORD *)(a3 + 36));
        PostMessageW(hWnd, 0x404u, 0LL, *(_QWORD *)(a3 + 40));
        DelayedInvokeMenu::`scalar deleting destructor'((DelayedInvokeMenu *)a3, v15);
      }
      break;
    case 0x402u:
      SHInvokeCommandWithFlagsAndSite(0, *(_QWORD *)(a3 + 16), *(_QWORD *)a3);
      DelayedInvokeCommand::`scalar deleting destructor'((DelayedInvokeCommand *)a3, v13);
      break;
    case 0x404u:
      v12 = GetWindowLongPtrW(hWnd, 0);
      if ( v12 )
      {
        if ( a4 == *(_QWORD *)(v12 + 288) )
          *(_QWORD *)(v12 + 288) = 0LL;
        if ( !a4 )
          *(_DWORD *)(v12 + 296) = 0;
      }
      break;
    case 0x405u:
      if ( a3 )
      {
        v10 = (CCommandModuleInner *)GetWindowLongPtrW(hWnd, 0);
        if ( v10 )
          CCommandModuleInner::_InsertBackgroundTaskButton(v10, (const struct ExplorerCommandItem *)a3, a4);
        ExplorerCommandItem::`scalar deleting destructor'((ExplorerCommandItem *)a3, v11);
      }
      break;
    default:
      return DefWindowProcW(hWnd, a2, a3, a4);
  }
  return v4;
}
