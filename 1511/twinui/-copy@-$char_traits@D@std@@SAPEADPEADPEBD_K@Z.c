/*
 * XREFs of ?copy@?$char_traits@D@std@@SAPEADPEADPEBD_K@Z @ 0x18022C9A8
 * Callers:
 *     sub_18022C5A0 @ 0x18022C5A0 (sub_18022C5A0.c)
 *     sub_18022C7A8 @ 0x18022C7A8 (sub_18022C7A8.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18022C808 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     sub_18022C904 @ 0x18022C904 (sub_18022C904.c)
 * Callees:
 *     memcpy @ 0x18014B924 (memcpy.c)
 */

void *__fastcall std::char_traits<char>::copy(void *a1, const void *a2, size_t a3)
{
  if ( a3 )
    memcpy(a1, a2, a3);
  return a1;
}
