/*
 * XREFs of ?_InitSource@CAssocUnknownProgidElement@@MEAAJXZ @ 0x180087100
 * Callers:
 *     <none>
 * Callees:
 *     ?_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z @ 0x1800A51E0 (-_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z.c)
 */

__int64 __fastcall CAssocUnknownProgidElement::_InitSource(CAssocUnknownProgidElement *this, __int64 a2, int a3)
{
  _QuerySourceCreateFromKey(
    *((HKEY *)this + 7),
    *((const unsigned __int16 **)this + 6),
    a3,
    (struct IQuerySource **)this + 26);
  return CAssocProgidElement::_InitProgid(this, L"Unknown", 0);
}
