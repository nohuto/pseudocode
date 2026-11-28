/*
 * XREFs of ?HtmlUnescapeUTF8EntitiesInPlaceA@@YAHPEADH@Z @ 0x180580364
 * Callers:
 *     ?_ReturnResult@CSharePointView@@AEAAPEBDPEBDPEAGH@Z @ 0x18045DFF8 (-_ReturnResult@CSharePointView@@AEAAPEBDPEBDPEAGH@Z.c)
 * Callees:
 *     StrToIntA_0 @ 0x1801A57A2 (StrToIntA_0.c)
 *     ?_IsHtmlEntityA@@YAHPEBDH@Z @ 0x1805803F0 (-_IsHtmlEntityA@@YAHPEBDH@Z.c)
 */

__int64 __fastcall HtmlUnescapeUTF8EntitiesInPlaceA(char *a1, int a2)
{
  int v2; // esi
  int v3; // ebp
  char *v4; // rdi
  char *v5; // rbx
  int IsHtmlEntityA; // eax
  __int64 v7; // r14
  char v8; // cl

  v2 = a2;
  v3 = (int)a1;
  v4 = a1;
  v5 = a1;
  while ( v2 > 0 )
  {
    if ( !*v4 )
      break;
    IsHtmlEntityA = _IsHtmlEntityA(v4, v2);
    v7 = IsHtmlEntityA;
    if ( IsHtmlEntityA )
    {
      *v5 = StrToIntA_0(v4 + 2);
      v4 += v7;
      ++v5;
      v2 -= v7;
    }
    else
    {
      v8 = *v4++;
      *v5++ = v8;
      --v2;
    }
  }
  return (unsigned int)((_DWORD)v5 - v3);
}
