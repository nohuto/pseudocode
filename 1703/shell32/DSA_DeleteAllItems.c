/*
 * XREFs of DSA_DeleteAllItems @ 0x180095430
 * Callers:
 *     ?RemoveAllIcons@IconLayout@@QEAAJXZ @ 0x180032C1C (-RemoveAllIcons@IconLayout@@QEAAJXZ.c)
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18004CD00 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV?$CDSA@I@@H@Z @ 0x18004D5AC (-_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV-$CDSA@I@@H@Z.c)
 *     ?Flush@FileSystemInterruptSource@@UEAAJXZ @ 0x180057690 (-Flush@FileSystemInterruptSource@@UEAAJXZ.c)
 *     ?_ResetInform@CBrowserProgressAggregator@@AEAAXXZ @ 0x180087368 (-_ResetInform@CBrowserProgressAggregator@@AEAAXXZ.c)
 *     ??1CBrowserProgressAggregator@@EEAA@XZ @ 0x180087528 (--1CBrowserProgressAggregator@@EEAA@XZ.c)
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x180094DF0 (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     HDXA_DeleteAll @ 0x1800B83A4 (HDXA_DeleteAll.c)
 *     ?ClearSelection@CSelectionManager@@QEAAXXZ @ 0x1800C5C54 (-ClearSelection@CSelectionManager@@QEAAXXZ.c)
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x1800E5E64 (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?_TerminateCPLModule@@YAXPEAUCPLMODULE@@@Z @ 0x1800FF94C (-_TerminateCPLModule@@YAXPEAUCPLMODULE@@@Z.c)
 *     ?_ClearDelaySelectedItems@CDefView@@AEAAXXZ @ 0x1801CCB28 (-_ClearDelaySelectedItems@CDefView@@AEAAXXZ.c)
 *     ?SetHandlerClsid@CDefFolderMenu@@UEAAJAEBU_GUID@@@Z @ 0x1801FD400 (-SetHandlerClsid@CDefFolderMenu@@UEAAJAEBU_GUID@@@Z.c)
 *     ?InitValue@CAggregateMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x1802C7B80 (-InitValue@CAggregateMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z.c)
 *     ?DeleteItem@CItemStore@@UEAAJPEBUtagITEMKEY@@@Z @ 0x18032A440 (-DeleteItem@CItemStore@@UEAAJPEBUtagITEMKEY@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 */

BOOL __stdcall DSA_DeleteAllItems(HDSA hdsa)
{
  BOOL result; // eax
  HANDLE ProcessHeap; // rax

  if ( *((_QWORD *)hdsa + 1) )
  {
    ProcessHeap = GetProcessHeap();
    if ( !HeapFree(ProcessHeap, 0, *((LPVOID *)hdsa + 1)) && ResultFromKnownLastError() < 0 )
      return 0;
  }
  *((_QWORD *)hdsa + 1) = 0LL;
  result = 1;
  *((_DWORD *)hdsa + 4) = 0;
  *(_DWORD *)hdsa = 0;
  return result;
}
