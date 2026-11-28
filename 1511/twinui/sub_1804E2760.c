/*
 * XREFs of sub_1804E2760 @ 0x1804E2760
 * Callers:
 *     ?dtor$1@?0??register_filter@?$propagator_block@V?$single_link_registry@V?$ITarget@_K@Concurrency@@@Concurrency@@V?$multi_link_registry@V?$ISource@W4agent_status@Concurrency@@@Concurrency@@@2@V?$ordered_message_processor@_K@2@@Concurrency@@IEAAXAEBV?$function@$$A6A_NAEBW4agent_status@Concurrency@@@Z@std@@@Z@4HA_4 @ 0x180173EFC (-dtor$1@-0--register_filter@-$propagator_block@V-$single_link_registry@V-$ITarget@__ea_180173EFC.c)
 *     sub_180173F08 @ 0x180173F08 (sub_180173F08.c)
 * Callees:
 *     sub_1804E2938 @ 0x1804E2938 (sub_1804E2938.c)
 */

void __fastcall sub_1804E2760(void **a1)
{
  char v2; // [rsp+30h] [rbp+8h] BYREF

  sub_1804E2938(a1, &v2, *(_QWORD *)*a1, *a1);
  operator delete(*a1);
}
