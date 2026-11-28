/*
 * XREFs of ??0CExplorerSubCommandOverIContextMenu@@QEAA@XZ @ 0x1802B8AB0
 * Callers:
 *     ?CExplorerSubCommandOverIContextMenu_CreateInstance@@YAJPEAUIContextMenu3@@IPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1802B8CC0 (-CExplorerSubCommandOverIContextMenu_CreateInstance@@YAJPEAUIContextMenu3@@IPEBGAEBU_GUID@@PEAPE.c)
 * Callees:
 *     ?AddRef@CResultsMenuCB@@UEAAKXZ @ 0x1800D4E40 (-AddRef@CResultsMenuCB@@UEAAKXZ.c)
 */

CExplorerSubCommandOverIContextMenu *__fastcall CExplorerSubCommandOverIContextMenu::CExplorerSubCommandOverIContextMenu(
        CExplorerSubCommandOverIContextMenu *this)
{
  CExplorerSubCommandOverIContextMenu *result; // rax

  *((_QWORD *)this + 1) = 0LL;
  *((_DWORD *)this + 6) = 0;
  *(_QWORD *)this = &CColumnListCommand<CAddColumnCommand>::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CComExplorerCommandBase::`vftable'{for `IExplorerCommand2'};
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_QWORD *)this + 7) = 0LL;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 19) = 0;
  *(_QWORD *)this = &CColumnListCommand<CAddColumnCommand>::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CComExplorerCommandBase::`vftable'{for `IExplorerCommand2'};
  *(GUID *)((char *)this + 28) = GUID_NULL;
  CResultsMenuCB::AddRef(this);
  *(_QWORD *)this = &CExplorerSubCommandOverIContextMenu::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CExplorerSubCommandOverIContextMenu::`vftable'{for `IExplorerCommand2'};
  result = this;
  *((_QWORD *)this + 76) = 0LL;
  return result;
}
