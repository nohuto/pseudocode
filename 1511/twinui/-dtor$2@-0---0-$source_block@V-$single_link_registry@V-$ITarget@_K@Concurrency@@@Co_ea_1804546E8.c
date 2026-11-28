/*
 * XREFs of ?dtor$2@?0???0?$source_block@V?$single_link_registry@V?$ITarget@_K@Concurrency@@@Concurrency@@V?$ordered_message_processor@_K@2@@Concurrency@@QEAA@XZ@4HA_0 @ 0x1804546E8
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall `Concurrency::source_block<Concurrency::single_link_registry<Concurrency::ITarget<unsigned __int64>>,Concurrency::ordered_message_processor<unsigned __int64>>::source_block<Concurrency::single_link_registry<Concurrency::ITarget<unsigned __int64>>,Concurrency::ordered_message_processor<unsigned __int64>>'::`1'::dtor$2(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v3; // rcx

  v3 = (_QWORD *)(*(_QWORD *)(a2 + 64) + 40LL);
  *v3 = off_18061EB98;
  return sub_180459368(v3);
}
