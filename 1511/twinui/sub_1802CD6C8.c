/*
 * XREFs of sub_1802CD6C8 @ 0x1802CD6C8
 * Callers:
 *     sub_180390B7C @ 0x180390B7C (sub_180390B7C.c)
 *     sub_18054BF78 @ 0x18054BF78 (sub_18054BF78.c)
 *     sub_18054C23C @ 0x18054C23C (sub_18054C23C.c)
 *     sub_180550864 @ 0x180550864 (sub_180550864.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802CD6C8(_WORD *a1)
{
  __int64 result; // rax
  _WORD *v2; // rdx

  result = 0LL;
  if ( !a1 )
    return 1LL;
  if ( !*a1 )
    return 1LL;
  v2 = (_WORD *)((char *)a1 + (unsigned __int16)*a1);
  if ( !v2 || !*v2 )
    return 1LL;
  return result;
}
