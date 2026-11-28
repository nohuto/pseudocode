/*
 * XREFs of ?GetRootCollection@ContextBase@details@Concurrency@@QEAAPEAV_TaskCollectionBase@23@XZ @ 0x180165950
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct Concurrency::details::_TaskCollectionBase *__fastcall Concurrency::details::ContextBase::GetRootCollection(
        Concurrency::details::ContextBase *this)
{
  return (struct Concurrency::details::_TaskCollectionBase *)*((_QWORD *)this + 11);
}
