/*
 * XREFs of ?_InitSource@CAssocSystemExtElement@@MEAAJXZ @ 0x1800858B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAssocSystemExtElement::_InitSource(CAssocSystemExtElement *this)
{
  return _QuerySourceCreateFromKey2(
           *((HKEY *)this + 7),
           L"SystemFileAssociations",
           *((const unsigned __int16 **)this + 6),
           (struct IQuerySource **)this + 3);
}
