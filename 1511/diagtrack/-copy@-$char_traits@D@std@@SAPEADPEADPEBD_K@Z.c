/*
 * XREFs of ?copy@?$char_traits@D@std@@SAPEADPEADPEBD_K@Z @ 0x18001857C
 * Callers:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x1800184D4 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18004B200 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Copy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K0@Z @ 0x18005B6B4 (-_Copy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K0@Z.c)
 * Callees:
 *     memcpy_0 @ 0x18008A744 (memcpy_0.c)
 */

void *__fastcall std::char_traits<char>::copy(void *a1, const void *a2, size_t a3)
{
  if ( a3 )
    memcpy_0(a1, a2, a3);
  return a1;
}
