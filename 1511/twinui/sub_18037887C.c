/*
 * XREFs of sub_18037887C @ 0x18037887C
 * Callers:
 *     sub_1803788F8 @ 0x1803788F8 (sub_1803788F8.c)
 * Callees:
 *     sub_18024DB1C @ 0x18024DB1C (sub_18024DB1C.c)
 */

__int64 __fastcall sub_18037887C(_WORD *a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  const wchar_t *v7; // r8
  __int64 result; // rax

  v7 = L"?";
  if ( !a5 )
    v7 = L"&";
  result = sub_18024DB1C(a1, a2, (__int64)v7);
  if ( (int)result >= 0 )
  {
    result = sub_18024DB1C(a1, a2, a3);
    if ( (int)result >= 0 )
      return sub_18024DB1C(a1, a2, a4);
  }
  return result;
}
