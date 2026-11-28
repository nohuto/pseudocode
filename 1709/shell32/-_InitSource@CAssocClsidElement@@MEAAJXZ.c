/*
 * XREFs of ?_InitSource@CAssocClsidElement@@MEAAJXZ @ 0x1801F81F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAssocClsidElement::_InitSource(CAssocClsidElement *this)
{
  return _QuerySourceCreateFromKey2(
           *((HKEY *)this + 7),
           L"CLSID",
           *((const unsigned __int16 **)this + 6),
           (struct IQuerySource **)this + 3);
}
