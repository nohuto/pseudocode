/*
 * XREFs of sub_1801E4528 @ 0x1801E4528
 * Callers:
 *     ?dtor$2@?0???0?$source_block@V?$single_link_registry@V?$ITarget@_K@Concurrency@@@Concurrency@@V?$ordered_message_processor@_K@2@@Concurrency@@QEAA@XZ@4HA @ 0x1801758BA (-dtor$2@-0---0-$source_block@V-$single_link_registry@V-$ITarget@_K@Concurrency@@@Concurrency@@V-.c)
 *     sub_18017591A @ 0x18017591A (sub_18017591A.c)
 * Callees:
 *     sub_18005810C @ 0x18005810C (sub_18005810C.c)
 */

void __fastcall sub_1801E4528(int *a1)
{
  if ( *a1 >= 0 )
  {
    sub_18005810C(&stru_18075DE20);
    *a1 = -2147024875;
  }
}
