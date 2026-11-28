/*
 * XREFs of ?QueryInterface@CFileSysBindData@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180062B30
 * Callers:
 *     ?_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z @ 0x1800646E0 (-_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z.c)
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x180097224 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileSysBindData::QueryInterface(CFileSysBindData *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CFileSysBindData::QueryInterface'::`2'::qit, a2, a3);
}
