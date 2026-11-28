/*
 * XREFs of ?dtor$1@?0???0WorkQueue@details@Concurrency@@QEAA@XZ@4HA @ 0x1801748FC
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall `Concurrency::details::WorkQueue::WorkQueue'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  DeleteCriticalSection((LPCRITICAL_SECTION)(*(_QWORD *)(a2 + 64) + 176LL));
}
