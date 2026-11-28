/*
 * XREFs of DSA_DeleteAllItems @ 0x1800BC960
 * Callers:
 *     ?Flush@FileSystemInterruptSource@@UEAAJXZ @ 0x1800360C0 (-Flush@FileSystemInterruptSource@@UEAAJXZ.c)
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180049280 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV?$CDSA@I@@H@Z @ 0x180049B50 (-_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV-$CDSA@I@@H@Z.c)
 *     ?_ResetInform@CBrowserProgressAggregator@@AEAAXXZ @ 0x180066B6C (-_ResetInform@CBrowserProgressAggregator@@AEAAXXZ.c)
 *     ??1CBrowserProgressAggregator@@EEAA@XZ @ 0x180066EC0 (--1CBrowserProgressAggregator@@EEAA@XZ.c)
 *     HDXA_DeleteAll @ 0x180081D18 (HDXA_DeleteAll.c)
 *     ?ClearSelection@CSelectionManager@@QEAAXXZ @ 0x180082378 (-ClearSelection@CSelectionManager@@QEAAXXZ.c)
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x1800BC304 (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     ?_TerminateCPLModule@@YAXPEAUCPLMODULE@@@Z @ 0x1800E1498 (-_TerminateCPLModule@@YAXPEAUCPLMODULE@@@Z.c)
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x1800E7D60 (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?_ClearDelaySelectedItems@CDefView@@AEAAXXZ @ 0x1801CD534 (-_ClearDelaySelectedItems@CDefView@@AEAAXXZ.c)
 *     ?SetHandlerClsid@CDefFolderMenu@@UEAAJAEBU_GUID@@@Z @ 0x1801FE590 (-SetHandlerClsid@CDefFolderMenu@@UEAAJAEBU_GUID@@@Z.c)
 *     ?InitValue@CAggregateMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x1802C59F0 (-InitValue@CAggregateMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z.c)
 *     ?DeleteItem@CItemStore@@UEAAJPEBUtagITEMKEY@@@Z @ 0x180327E60 (-DeleteItem@CItemStore@@UEAAJPEBUtagITEMKEY@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800CA938 (ResultFromKnownLastError.c)
 */

BOOL __stdcall DSA_DeleteAllItems(HDSA hdsa)
{
  BOOL result; // eax
  HANDLE ProcessHeap; // rax
  __int64 v4; // rcx

  if ( *((_QWORD *)hdsa + 1) )
  {
    ProcessHeap = GetProcessHeap();
    if ( !HeapFree(ProcessHeap, 0, *((LPVOID *)hdsa + 1)) && (int)ResultFromKnownLastError(v4) < 0 )
      return 0;
  }
  *((_QWORD *)hdsa + 1) = 0LL;
  result = 1;
  *((_DWORD *)hdsa + 4) = 0;
  *(_DWORD *)hdsa = 0;
  return result;
}
