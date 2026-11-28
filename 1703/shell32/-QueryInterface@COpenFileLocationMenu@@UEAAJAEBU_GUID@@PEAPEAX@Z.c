/*
 * XREFs of ?QueryInterface@COpenFileLocationMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802BF4A0
 * Callers:
 *     ?QueryInterface@COpenFileLocationMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180116860 (-QueryInterface@COpenFileLocationMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COpenFileLocationMenu@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180116870 (-QueryInterface@COpenFileLocationMenu@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall COpenFileLocationMenu::QueryInterface(
        COpenFileLocationMenu *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`COpenFileLocationMenu::QueryInterface'::`2'::qit, a2, a3);
}
