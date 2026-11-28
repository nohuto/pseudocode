/*
 * XREFs of sub_18022C540 @ 0x18022C540
 * Callers:
 *     sub_18022CBD0 @ 0x18022CBD0 (sub_18022CBD0.c)
 *     ?message@_Iostream_error_category@std@@UEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@H@Z @ 0x18022CC10 (-message@_Iostream_error_category@std@@UEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator.c)
 *     sub_18022CC50 @ 0x18022CC50 (sub_18022CC50.c)
 * Callees:
 *     sub_18022C8CC @ 0x18022C8CC (sub_18022C8CC.c)
 */

__int64 __fastcall sub_18022C540(__int64 a1)
{
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 15LL;
  *(_BYTE *)a1 = 0;
  sub_18022C8CC();
  return a1;
}
