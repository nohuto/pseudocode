/*
 * XREFs of ?_ReturnResult@CSharePointView@@AEAAPEBDPEBDPEAGH@Z @ 0x1804524B8
 * Callers:
 *     ?_GetNextToken@CSharePointView@@AEAAHPEAPEBDPEAKPEAGH@Z @ 0x180451688 (-_GetNextToken@CSharePointView@@AEAAHPEAPEBDPEAKPEAGH@Z.c)
 * Callees:
 *     ?HtmlUnescapeUTF8EntitiesInPlaceA@@YAHPEADH@Z @ 0x18051A914 (-HtmlUnescapeUTF8EntitiesInPlaceA@@YAHPEADH@Z.c)
 */

char *__fastcall CSharePointView::_ReturnResult(CSharePointView *this, char *a2, unsigned __int16 *a3)
{
  int v5; // edi
  char *v6; // rax
  int v7; // eax
  __int64 v8; // rcx
  char *result; // rax

  v5 = 0;
  if ( *a2 != 10 )
  {
    v6 = a2;
    do
    {
      ++v6;
      ++v5;
    }
    while ( *v6 != 10 );
  }
  v7 = HtmlUnescapeUTF8EntitiesInPlaceA(a2, v5);
  v8 = MultiByteToWideChar(0xFDE9u, 0, a2, v7, a3, 2047);
  result = &a2[v5 + 1];
  a3[v8] = 0;
  return result;
}
