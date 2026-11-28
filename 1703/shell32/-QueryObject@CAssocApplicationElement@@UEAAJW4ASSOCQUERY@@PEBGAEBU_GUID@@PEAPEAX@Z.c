/*
 * XREFs of ?QueryObject@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1801F5BD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAssocApplicationElement::QueryObject(
        __int64 a1,
        unsigned int a2,
        const unsigned __int16 *a3,
        const IID *a4,
        void **a5)
{
  if ( a2 == 35651599 )
    return QISearch((void *)(a1 - 8), &`CAssocShellElement::QueryInterface'::`2'::qit, a4, a5);
  else
    return CAssocShellElement::QueryObject(a1, a2, a3, (__int64)a4, a5);
}
