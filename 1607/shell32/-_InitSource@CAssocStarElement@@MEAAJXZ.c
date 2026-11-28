/*
 * XREFs of ?_InitSource@CAssocStarElement@@MEAAJXZ @ 0x1800A4AA0
 * Callers:
 *     ?SetKey@CAssocShellElement@@UEAAJPEBG@Z @ 0x1800D6C40 (-SetKey@CAssocShellElement@@UEAAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAssocStarElement::_InitSource(CAssocStarElement *this, __int64 a2, int a3)
{
  return _QuerySourceCreateFromKey(*((HKEY *)this + 7), L"*", a3, (struct IQuerySource **)this + 3);
}
