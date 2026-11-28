/*
 * XREFs of ?QueryInterface@CHomeGroupUserGroupedAutoList@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18045E1A0
 * Callers:
 *     ?QueryInterface@CHomeGroupUserGroupedAutoList@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180180F60 (-QueryInterface@CHomeGroupUserGroupedAutoList@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserGroupedAutoList@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180180F70 (-QueryInterface@CHomeGroupUserGroupedAutoList@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CHomeGroupUserGroupedAutoList::QueryInterface(
        CHomeGroupUserGroupedAutoList *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`CHomeGroupUserGroupedAutoList::QueryInterface'::`2'::qit, a2, a3);
}
