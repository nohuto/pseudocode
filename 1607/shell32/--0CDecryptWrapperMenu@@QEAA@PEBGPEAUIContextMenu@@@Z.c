/*
 * XREFs of ??0CDecryptWrapperMenu@@QEAA@PEBGPEAUIContextMenu@@@Z @ 0x180438EE4
 * Callers:
 *     ?s_GetContextMenu@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x180191A30 (-s_GetContextMenu@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPEFBUIDF.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??0CContextMenuForwarder@@QEAA@PEAUIUnknown@@@Z @ 0x1803DEB9C (--0CContextMenuForwarder@@QEAA@PEAUIUnknown@@@Z.c)
 */

CDecryptWrapperMenu *__fastcall CDecryptWrapperMenu::CDecryptWrapperMenu(
        CDecryptWrapperMenu *this,
        char *a2,
        struct IUnknown *a3)
{
  CContextMenuForwarder::CContextMenuForwarder(this, a3);
  *(_QWORD *)this = &CDecryptWrapperMenu::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 1) = &CDecryptWrapperMenu::`vftable'{for `IObjectWithSite'};
  *((_QWORD *)this + 2) = &CContextMenuForwarder::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 3) = &CDecryptWrapperMenu::`vftable'{for `IObjectWithSelection'};
  *((_QWORD *)this + 4) = &CDecryptWrapperMenu::`vftable'{for `IDefaultFolderMenuInitialize'};
  *((_QWORD *)this + 5) = &CContextMenuForwarder::`vftable'{for `IContextMenuForProgInvoke'};
  *((_QWORD *)this + 6) = &CDecryptWrapperMenu::`vftable'{for `IServiceProvider'};
  StringCchCopyW((char *)this + 136, 260LL, a2);
  return this;
}
