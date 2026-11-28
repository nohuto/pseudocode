/*
 * XREFs of sub_1805AAEC0 @ 0x1805AAEC0
 * Callers:
 *     sub_1805AA180 @ 0x1805AA180 (sub_1805AA180.c)
 *     sub_1805AA3F0 @ 0x1805AA3F0 (sub_1805AA3F0.c)
 *     sub_1805AAAE0 @ 0x1805AAAE0 (sub_1805AAAE0.c)
 * Callees:
 *     sub_1805AB6F8 @ 0x1805AB6F8 (sub_1805AB6F8.c)
 */

__int64 __fastcall sub_1805AAEC0(__int64 a1, int a2, int a3)
{
  __int64 v3; // rsi
  __int64 result; // rax

  v3 = a2;
  if ( !a2 && *(_DWORD *)(a1 + 592) == 1 && a3 != 1 )
    result = sub_1805AB6F8();
  *(_DWORD *)(a1 + 4 * v3 + 592) = a3;
  return result;
}
