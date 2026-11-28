/*
 * XREFs of ?OnGetDisplayNameOf@CLibrariesFolderBase@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@KPEAGH@Z @ 0x180482230
 * Callers:
 *     <none>
 * Callees:
 *     DisplayNameOfW @ 0x180108570 (DisplayNameOfW.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_GetDisplayName@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@KPEAGH@Z @ 0x180482FE0 (-_GetDisplayName@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@KPEAGH@Z.c)
 */

HRESULT __fastcall CLibrariesFolderBase::OnGetDisplayNameOf(
        CLibrariesFolderBase *this,
        struct IShellFolder *a2,
        const struct _ITEMID_CHILD *a3,
        unsigned int a4,
        unsigned __int16 *a5,
        int a6)
{
  if ( ((a4 & 0x4000) != 0 || a4 == 0x8000)
    && (*(unsigned int (__fastcall **)(CLibrariesFolderBase *))(*(_QWORD *)this + 168LL))(this) )
  {
    return CLibrariesFolderBase::_GetDisplayName(this, a2, a3, a4, a5, a6);
  }
  else
  {
    return DisplayNameOfW((CControlPanelCategoryFolder *)a2, a3, a4, a5, a6);
  }
}
