/*
 * XREFs of ?_InitSource@CAssocSystemExtElement@@MEAAJXZ @ 0x1800A4B40
 * Callers:
 *     ?SetKey@CAssocShellElement@@UEAAJPEBG@Z @ 0x1800D6C40 (-SetKey@CAssocShellElement@@UEAAJPEBG@Z.c)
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
