/*
 * XREFs of ?QueryObject@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1800337F0
 * Callers:
 *     ?Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z @ 0x18003933C (-Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAssocApplicationElement::QueryObject(__int64 a1, int a2, __int64 a3, const IID *a4, void **a5)
{
  if ( a2 == 35651599 )
    return QISearch((void *)(a1 - 8), &`CAssocShellElement::QueryInterface'::`2'::qit, a4, a5);
  else
    return CAssocShellElement::QueryObject();
}
