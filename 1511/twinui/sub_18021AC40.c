/*
 * XREFs of sub_18021AC40 @ 0x18021AC40
 * Callers:
 *     sub_180222CA4 @ 0x180222CA4 (sub_180222CA4.c)
 * Callees:
 *     sub_180566EDC @ 0x180566EDC (sub_180566EDC.c)
 */

__int64 __fastcall sub_18021AC40(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 result; // rax

  v2 = a1 + 256;
  CoTaskMemFree(*(LPVOID *)(a1 + 256));
  result = sub_180566EDC(&_ImageBase, 9992LL, v2, a2);
  if ( (int)result >= 0 )
  {
    CoTaskMemFree(*(LPVOID *)(a1 + 312));
    return sub_180566EDC(&_ImageBase, 9978LL, a1 + 312, a2);
  }
  return result;
}
