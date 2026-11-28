/*
 * XREFs of sub_180402204 @ 0x180402204
 * Callers:
 *     sub_180401450 @ 0x180401450 (sub_180401450.c)
 *     sub_180401490 @ 0x180401490 (sub_180401490.c)
 *     sub_180401520 @ 0x180401520 (sub_180401520.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 */

void __fastcall sub_180402204(__int64 a1)
{
  _RTL_CRITICAL_SECTION *v2; // [rsp+30h] [rbp+8h] BYREF

  sub_1800C6098(a1 + 88, (__int64)&v2);
  if ( *(_QWORD *)(a1 + 168) && *(_QWORD *)(a1 + 176) )
  {
    sub_180008184((__int64 *)(a1 + 168));
    sub_180008184((__int64 *)(a1 + 176));
  }
  sub_18014542C(&v2);
}
