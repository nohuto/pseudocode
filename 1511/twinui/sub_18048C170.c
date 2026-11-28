/*
 * XREFs of sub_18048C170 @ 0x18048C170
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_18048BFC4 @ 0x18048BFC4 (sub_18048BFC4.c)
 *     sub_18048C064 @ 0x18048C064 (sub_18048C064.c)
 *     sub_18048C104 @ 0x18048C104 (sub_18048C104.c)
 */

__int64 __fastcall sub_18048C170(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi

  v2 = a1 - 32;
  sub_18048C064(a1 - 32, a2);
  sub_18048BFC4(v2, a2);
  sub_18048C104(v2);
  sub_180008184((__int64 *)(a1 + 128));
  sub_1800CA7D0((__int64 *)(a1 + 136));
  return 0LL;
}
