/*
 * XREFs of sub_180204B48 @ 0x180204B48
 * Callers:
 *     sub_1800B7BF4 @ 0x1800B7BF4 (sub_1800B7BF4.c)
 * Callees:
 *     sub_18004C518 @ 0x18004C518 (sub_18004C518.c)
 *     sub_18012E1C8 @ 0x18012E1C8 (sub_18012E1C8.c)
 */

__int64 __fastcall sub_180204B48(__int64 a1, __int64 a2)
{
  int v2; // edi

  v2 = 0;
  if ( !*(_QWORD *)a2 || (v2 = sub_18004C518(a1, (_QWORD *)a2), v2 >= 0) )
  {
    sub_18012E1C8((__int64 *)(a1 + 24), (__int64 *)(a2 + 24));
    *(_DWORD *)(a1 + 32) = *(_DWORD *)(a2 + 32);
  }
  return (unsigned int)v2;
}
