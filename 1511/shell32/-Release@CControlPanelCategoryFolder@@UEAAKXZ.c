/*
 * XREFs of ?Release@CControlPanelCategoryFolder@@UEAAKXZ @ 0x180107DE0
 * Callers:
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800F8C20 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ??_GCControlPanelCategoryViewCallback@@EEAAPEAXI@Z @ 0x180151330 (--_GCControlPanelCategoryViewCallback@@EEAAPEAXI@Z.c)
 *     ?Release@CControlPanelCategoryFolder@@W7EAAKXZ @ 0x18017BCF0 (-Release@CControlPanelCategoryFolder@@W7EAAKXZ.c)
 *     ?Release@CControlPanelCategoryFolder@@WBA@EAAKXZ @ 0x18017BD00 (-Release@CControlPanelCategoryFolder@@WBA@EAAKXZ.c)
 *     ?Release@CControlPanelCategoryFolder@@WBI@EAAKXZ @ 0x18017BD10 (-Release@CControlPanelCategoryFolder@@WBI@EAAKXZ.c)
 *     ?Release@CControlPanelCategoryFolder@@WCA@EAAKXZ @ 0x18017BD20 (-Release@CControlPanelCategoryFolder@@WCA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CControlPanelCategoryFolder::Release(CControlPanelCategoryFolder *this)
{
  unsigned __int32 v2; // edi
  HANDLE ProcessHeap; // rax

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CControlPanelCategoryFolder::`vftable'{for `IShellFolder2'};
    *((_QWORD *)this + 1) = &CControlPanelCategoryFolder::`vftable'{for `IPersistFolder2'};
    *((_QWORD *)this + 2) = &CControlPanelCategoryFolder::`vftable'{for `IFolderType'};
    *((_QWORD *)this + 3) = &CControlPanelCategoryFolder::`vftable'{for `IExplorerPaneVisibility'};
    *((_QWORD *)this + 4) = &CControlPanelCategoryFolder::`vftable'{for `ISearchBoxSettings'};
    CoTaskMemFree(*((LPVOID *)this + 6));
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return v2;
}
