/*
 * XREFs of ?_InitSource@CAssocClsidElement@@MEAAJXZ @ 0x18024F0F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAssocClsidElement::_InitSource(CAssocClsidElement *this)
{
  return _QuerySourceCreateFromKey2(
           *((HKEY *)this + 6),
           L"CLSID",
           *((unsigned __int16 **)this + 5),
           (struct IQuerySource **)this + 3);
}
