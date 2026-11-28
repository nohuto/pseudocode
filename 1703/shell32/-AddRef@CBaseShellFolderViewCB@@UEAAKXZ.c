/*
 * XREFs of ?AddRef@CBaseShellFolderViewCB@@UEAAKXZ @ 0x1800D4DA0
 * Callers:
 *     ?AddRef@COpenWithMenu@@GCI@EAAKXZ @ 0x180114080 (-AddRef@COpenWithMenu@@GCI@EAAKXZ.c)
 *     ?AddRef@CCommonParentUndoUnit@@WBA@EAAKXZ @ 0x1801156B0 (-AddRef@CCommonParentUndoUnit@@WBA@EAAKXZ.c)
 *     ?AddRef@CSharePointViewFVCB@@WBI@EAAKXZ @ 0x1801156C0 (-AddRef@CSharePointViewFVCB@@WBI@EAAKXZ.c)
 *     ?AddRef@CExtractConstIcon@@WCA@EAAKXZ @ 0x180118320 (-AddRef@CExtractConstIcon@@WCA@EAAKXZ.c)
 *     ?AddRef@CDrivesViewCallback@@WFA@EAAKXZ @ 0x18011BB70 (-AddRef@CDrivesViewCallback@@WFA@EAAKXZ.c)
 *     ?AddRef@CSharePointViewFVCB@@W7EAAKXZ @ 0x18011C1B0 (-AddRef@CSharePointViewFVCB@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CBaseShellFolderViewCB::AddRef(CBaseShellFolderViewCB *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 12);
}
