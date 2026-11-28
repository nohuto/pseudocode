/*
 * XREFs of ?HtmlUnescapeUTF8EntitiesInPlaceA@@YAHPEADH@Z @ 0x1804DB77C
 * Callers:
 *     ?_ReturnResult@CSharePointView@@AEAAPEBDPEBDPEAGH@Z @ 0x1803D1C10 (-_ReturnResult@CSharePointView@@AEAAPEBDPEBDPEAGH@Z.c)
 * Callees:
 *     StrToIntA_0 @ 0x1801058B9 (StrToIntA_0.c)
 *     ?_IsHtmlEntityA@@YAHPEBDH@Z @ 0x1804DB804 (-_IsHtmlEntityA@@YAHPEBDH@Z.c)
 */

__int64 __fastcall HtmlUnescapeUTF8EntitiesInPlaceA(char *a1, int a2)
{
  int v2; // edi
  int v3; // ebp
  char *v4; // rsi
  char *i; // rbx
  int IsHtmlEntityA; // eax
  __int64 v7; // r14
  __int64 v8; // rax

  v2 = a2;
  v3 = (int)a1;
  v4 = a1;
  for ( i = a1; v2 > 0; ++i )
  {
    if ( !*v4 )
      break;
    IsHtmlEntityA = _IsHtmlEntityA(v4, v2);
    v7 = IsHtmlEntityA;
    if ( IsHtmlEntityA )
    {
      *i = StrToIntA_0(v4 + 2);
      v2 -= v7;
      v8 = v7;
    }
    else
    {
      --v2;
      *i = *v4;
      v8 = 1LL;
    }
    v4 += v8;
  }
  return (unsigned int)((_DWORD)i - v3);
}
