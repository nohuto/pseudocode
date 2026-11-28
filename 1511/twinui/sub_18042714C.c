/*
 * XREFs of sub_18042714C @ 0x18042714C
 * Callers:
 *     sub_1804270DC @ 0x1804270DC (sub_1804270DC.c)
 *     sub_180427180 @ 0x180427180 (sub_180427180.c)
 * Callees:
 *     sub_1804283C8 @ 0x1804283C8 (sub_1804283C8.c)
 */

__int64 __fastcall sub_18042714C(__int64 a1)
{
  __int64 v1; // rax
  _DWORD *v2; // r8
  int v3; // ecx
  __int64 result; // rax

  v1 = sub_1804283C8(a1);
  if ( !v1 || !*(_WORD *)(v1 + 10) )
    return 0LL;
  v3 = *(unsigned __int16 *)(v1 + 10);
  result = v1 + 22;
  *v2 = v3;
  return result;
}
