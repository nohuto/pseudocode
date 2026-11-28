/*
 * XREFs of sub_18004AF84 @ 0x18004AF84
 * Callers:
 *     sub_1800A0280 @ 0x1800A0280 (sub_1800A0280.c)
 *     sub_1800C4FC8 @ 0x1800C4FC8 (sub_1800C4FC8.c)
 *     sub_1800DBF54 @ 0x1800DBF54 (sub_1800DBF54.c)
 *     sub_18011A17C @ 0x18011A17C (sub_18011A17C.c)
 *     sub_18027C650 @ 0x18027C650 (sub_18027C650.c)
 *     sub_18027C860 @ 0x18027C860 (sub_18027C860.c)
 *     sub_18027C9D0 @ 0x18027C9D0 (sub_18027C9D0.c)
 *     sub_1802855D0 @ 0x1802855D0 (sub_1802855D0.c)
 *     sub_1803D6C4C @ 0x1803D6C4C (sub_1803D6C4C.c)
 *     sub_1803DD4B4 @ 0x1803DD4B4 (sub_1803DD4B4.c)
 *     sub_1803DDF80 @ 0x1803DDF80 (sub_1803DDF80.c)
 *     sub_18044F628 @ 0x18044F628 (sub_18044F628.c)
 *     sub_180483374 @ 0x180483374 (sub_180483374.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18004AF84(__int64 a1, __int128 *a2)
{
  __int128 v2; // xmm0
  __int64 result; // rax

  v2 = *a2;
  *(_BYTE *)(a1 + 16) = 1;
  result = a1;
  *(_OWORD *)a1 = v2;
  return result;
}
