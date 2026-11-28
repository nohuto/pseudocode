/*
 * XREFs of ?AddRef@CBaseShellFolderViewCB@@UEAAKXZ @ 0x1801C08A0
 * Callers:
 *     ?AddRef@COpenWithMenu@@GCI@EAAKXZ @ 0x1801B2730 (-AddRef@COpenWithMenu@@GCI@EAAKXZ.c)
 *     ?AddRef@CExtractConstIcon@@WCA@EAAKXZ @ 0x1801B5D90 (-AddRef@CExtractConstIcon@@WCA@EAAKXZ.c)
 *     ?AddRef@CCommonParentUndoUnit@@WBA@EAAKXZ @ 0x1801BE000 (-AddRef@CCommonParentUndoUnit@@WBA@EAAKXZ.c)
 *     ?AddRef@CSharePointViewFVCB@@WBI@EAAKXZ @ 0x1801BE010 (-AddRef@CSharePointViewFVCB@@WBI@EAAKXZ.c)
 *     ?AddRef@CBriefcaseViewCB@@WFA@EAAKXZ @ 0x1801BE220 (-AddRef@CBriefcaseViewCB@@WFA@EAAKXZ.c)
 *     ?AddRef@CSharePointViewFVCB@@W7EAAKXZ @ 0x1801C08B0 (-AddRef@CSharePointViewFVCB@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CBaseShellFolderViewCB::AddRef(CBaseShellFolderViewCB *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 12);
}
