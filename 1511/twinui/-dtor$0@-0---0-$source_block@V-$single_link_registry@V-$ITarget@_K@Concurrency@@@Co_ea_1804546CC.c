/*
 * XREFs of ?dtor$0@?0???0?$source_block@V?$single_link_registry@V?$ITarget@_K@Concurrency@@@Concurrency@@V?$ordered_message_processor@_K@2@@Concurrency@@QEAA@XZ@4HA_0 @ 0x1804546CC
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 (__fastcall **__fastcall `Concurrency::source_block<Concurrency::single_link_registry<Concurrency::ITarget<unsigned __int64>>,Concurrency::ordered_message_processor<unsigned __int64>>::source_block<Concurrency::single_link_registry<Concurrency::ITarget<unsigned __int64>>,Concurrency::ordered_message_processor<unsigned __int64>>'::`1'::dtor$0(
        __int64 a1,
        __int64 a2))()
{
  __int64 (__fastcall **result)(); // rax
  __int64 v3; // rcx

  v3 = *(_QWORD *)(a2 + 64);
  result = off_18061D508;
  *(_QWORD *)v3 = off_18061D508;
  *(_DWORD *)(v3 + 12) = -1073741823;
  return result;
}
