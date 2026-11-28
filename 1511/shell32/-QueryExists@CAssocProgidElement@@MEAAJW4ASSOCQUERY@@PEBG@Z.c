/*
 * XREFs of ?QueryExists@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBG@Z @ 0x18007FC50
 * Callers:
 *     ?IsRecommendedNew@CAssocHandler@@QEAAJ_N@Z @ 0x180038EA8 (-IsRecommendedNew@CAssocHandler@@QEAAJ_N@Z.c)
 *     ?_IsLink@CFileAssocList@@AEAAHXZ @ 0x1800811F0 (-_IsLink@CFileAssocList@@AEAAHXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAssocProgidElement::QueryExists(__int64 a1, int a2)
{
  if ( a2 == 131092 )
    return *(_BYTE *)(a1 + 192) != 0;
  else
    return CAssocShellElement::QueryExists();
}
