/*
 * XREFs of ?OnGetDisplayNameOf@CLibrariesFolderBase@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@KPEAGH@Z @ 0x180489220
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     DisplayNameOfW @ 0x180113C00 (DisplayNameOfW.c)
 *     ?_GetDisplayName@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@KPEAGH@Z @ 0x180489BF8 (-_GetDisplayName@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@KPEAGH@Z.c)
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
    && (*(unsigned int (__fastcall **)(CLibrariesFolderBase *, struct IShellFolder *, const struct _ITEMID_CHILD *))(*(_QWORD *)this + 168LL))(
         this,
         a2,
         a3) )
  {
    return CLibrariesFolderBase::_GetDisplayName(this, a2, a3, a4, a5, a6);
  }
  else
  {
    return DisplayNameOfW((CControlPanelCategoryFolder *)a2, a3, a4, a5, a6);
  }
}
