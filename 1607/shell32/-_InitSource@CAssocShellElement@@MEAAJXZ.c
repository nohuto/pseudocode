/*
 * XREFs of ?_InitSource@CAssocShellElement@@MEAAJXZ @ 0x180156320
 * Callers:
 *     ?SetString@CAssocShellElement@@UEAAJPEBG@Z @ 0x1800D6D70 (-SetString@CAssocShellElement@@UEAAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAssocShellElement::_InitSource(CAssocShellElement *this, __int64 a2, __int64 a3)
{
  return _QuerySourceCreateFromKey(
           *((HKEY *)this + 7),
           *((const unsigned __int16 **)this + 6),
           a3,
           (struct IQuerySource **)this + 3);
}
