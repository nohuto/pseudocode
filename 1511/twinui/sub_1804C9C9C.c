/*
 * XREFs of sub_1804C9C9C @ 0x1804C9C9C
 * Callers:
 *     sub_1804C84B8 @ 0x1804C84B8 (sub_1804C84B8.c)
 * Callees:
 *     sub_1801F0F10 @ 0x1801F0F10 (sub_1801F0F10.c)
 *     sub_180384F34 @ 0x180384F34 (sub_180384F34.c)
 */

__int64 __fastcall sub_1804C9C9C(__int64 a1, __int64 a2, __int64 a3)
{
  const wchar_t **v3; // rsi
  const wchar_t **v4; // rdi
  int v5; // ebx
  __int64 result; // rax

  v3 = (const wchar_t **)(a2 + 24);
  v4 = (const wchar_t **)(a3 + 24);
  v5 = sub_180384F34((const WCHAR **)(a2 + 24), (const WCHAR **)(a3 + 24));
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 2) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    sub_1801F0F10(*((_QWORD *)RequestContext + 12), 0xAu, (__int64)&stru_1806D2678, *v3, *v4);
  }
  if ( v5 == 2 )
    return 0LL;
  result = 0xFFFFFFFFLL;
  if ( v5 == 3 )
    return 1LL;
  return result;
}
