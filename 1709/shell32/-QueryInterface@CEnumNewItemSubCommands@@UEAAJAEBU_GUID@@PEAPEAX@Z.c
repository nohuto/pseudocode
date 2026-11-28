/*
 * XREFs of ?QueryInterface@CEnumNewItemSubCommands@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180434610
 * Callers:
 *     ?QueryInterface@CEnumNewItemSubCommands@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011D6E0 (-QueryInterface@CEnumNewItemSubCommands@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CEnumNewItemSubCommands::QueryInterface(
        CEnumNewItemSubCommands *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`CEnumNewItemSubCommands::QueryInterface'::`2'::qit, a2, a3);
}
