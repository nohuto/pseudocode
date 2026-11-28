/*
 * XREFs of ??0CControlPanelFolder@@QEAA@PEAUIUnknown@@W4tagCPCAT@@@Z @ 0x1801094A4
 * Callers:
 *     ?CControlPanelFolder_CreateInstance@@YAJW4tagCPCAT@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18010880C (-CControlPanelFolder_CreateInstance@@YAJW4tagCPCAT@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall CControlPanelFolder::CControlPanelFolder(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // rax

  *(_QWORD *)a1 = &CAggregatedUnknown::`vftable';
  v4 = a1 + 8;
  *(_DWORD *)(a1 + 16) = 1;
  *(_QWORD *)(a1 + 8) = &CAggregatedUnknown::CUnkInner::`vftable';
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  if ( a2 )
    v4 = a2;
  *(_DWORD *)(a1 + 120) = a3;
  *(_QWORD *)(a1 + 24) = v4;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)a1 = &CControlPanelFolder::`vftable'{for `CAggregatedUnknown'};
  *(_QWORD *)(a1 + 32) = &CControlPanelFolder::`vftable'{for `IShellFolder2'};
  *(_QWORD *)(a1 + 40) = &CControlPanelFolder::`vftable'{for `IPersistFolder2'};
  *(_DWORD *)(a1 + 136) = 0;
  *(_QWORD *)(a1 + 48) = &CControlPanelFolder::`vftable'{for `IFolderType'};
  *(_QWORD *)(a1 + 56) = &CControlPanelFolder::`vftable'{for `IContextMenuCB'};
  *(_QWORD *)(a1 + 64) = &CControlPanelFolder::`vftable'{for `IRegItemCustomAttributes'};
  *(_QWORD *)(a1 + 72) = &CControlPanelFolder::`vftable'{for `IExplorerPaneVisibility'};
  *(_QWORD *)(a1 + 80) = &CControlPanelFolder::`vftable'{for `IAliasedNamespace'};
  *(_QWORD *)(a1 + 88) = &CControlPanelFolder::`vftable'{for `ISearchBoxSettings'};
  *(_QWORD *)(a1 + 96) = &CControlPanelFolder::`vftable'{for `IUpdateIDList'};
  memset_0((void *)(a1 + 184), 0, 0x28uLL);
  memset_0((void *)(a1 + 144), 0, 0x28uLL);
  return a1;
}
