/*
 * XREFs of ?Release@CContextMenuExtensionImpl@@UEAAKXZ @ 0x180251470
 * Callers:
 *     ?Release@CContextMenuExtensionImpl@@W7EAAKXZ @ 0x180176160 (-Release@CContextMenuExtensionImpl@@W7EAAKXZ.c)
 *     ?Release@CContextMenuExtensionImpl@@WBA@EAAKXZ @ 0x180176170 (-Release@CContextMenuExtensionImpl@@WBA@EAAKXZ.c)
 *     ?QueryService@CManageLibraryLocationBase@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180212F50 (-QueryService@CManageLibraryLocationBase@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?Release@CLibraryPropSheetItemContextMenu@@UEAAKXZ @ 0x1804D8BE0 (-Release@CLibraryPropSheetItemContextMenu@@UEAAKXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CContextMenuExtensionImpl::Release(CContextMenuExtensionImpl *this)
{
  unsigned __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    (*(void (__fastcall **)(char *, __int64))(*((_QWORD *)this + 2) + 40LL))((char *)this + 16, 1LL);
  return v1;
}
