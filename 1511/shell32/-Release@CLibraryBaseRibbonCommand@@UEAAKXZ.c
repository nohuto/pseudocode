/*
 * XREFs of ?Release@CLibraryBaseRibbonCommand@@UEAAKXZ @ 0x18021C0B0
 * Callers:
 *     ?Release@CExplorerCommandBase@@WBA@EAAKXZ @ 0x180176A70 (-Release@CExplorerCommandBase@@WBA@EAAKXZ.c)
 *     ?Release@CPropertyStoreUndoUnit@@W7EAAKXZ @ 0x1801770D0 (-Release@CPropertyStoreUndoUnit@@W7EAAKXZ.c)
 *     ?Release@CDirectoryAssocList@@UEAAKXZ @ 0x180294380 (-Release@CDirectoryAssocList@@UEAAKXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CLibraryBaseRibbonCommand::Release(CLibraryBaseRibbonCommand *this)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    (*(void (__fastcall **)(CLibraryBaseRibbonCommand *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
  return v1;
}
