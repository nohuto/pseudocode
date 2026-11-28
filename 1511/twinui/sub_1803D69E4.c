/*
 * XREFs of sub_1803D69E4 @ 0x1803D69E4
 * Callers:
 *     sub_1803D8F88 @ 0x1803D8F88 (sub_1803D8F88.c)
 * Callees:
 *     sub_1800CE5C0 @ 0x1800CE5C0 (sub_1800CE5C0.c)
 */

__int64 __fastcall sub_1803D69E4(__int64 a1, __int64 a2, int a3)
{
  __int64 result; // rax

  sub_1800CE5C0((__int64 *)(a1 + 8), a2);
  for ( result = a1 + 64; result != a1 + 80; result += 8LL )
  {
    if ( !*(_BYTE *)(result + 4) )
    {
      *(_DWORD *)result = a3;
      *(_BYTE *)(result + 4) = 1;
      return result;
    }
  }
  return result;
}
