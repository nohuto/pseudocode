/*
 * XREFs of sub_1804E121C @ 0x1804E121C
 * Callers:
 *     ?dtor$1@?0??register_filter@?$propagator_block@V?$single_link_registry@V?$ITarget@_K@Concurrency@@@Concurrency@@V?$multi_link_registry@V?$ISource@W4agent_status@Concurrency@@@Concurrency@@@2@V?$ordered_message_processor@_K@2@@Concurrency@@IEAAXAEBV?$function@$$A6A_NAEBW4agent_status@Concurrency@@@Z@std@@@Z@4HA_2 @ 0x180173B20 (-dtor$1@-0--register_filter@-$propagator_block@V-$single_link_registry@V-$ITarget@__ea_180173B20.c)
 *     sub_180173B2C @ 0x180173B2C (sub_180173B2C.c)
 * Callees:
 *     sub_1804E1984 @ 0x1804E1984 (sub_1804E1984.c)
 */

void __fastcall sub_1804E121C(void **a1)
{
  char v2; // [rsp+30h] [rbp+8h] BYREF

  sub_1804E1984(a1, &v2, *(_QWORD *)*a1, *a1);
  operator delete(*a1);
}
