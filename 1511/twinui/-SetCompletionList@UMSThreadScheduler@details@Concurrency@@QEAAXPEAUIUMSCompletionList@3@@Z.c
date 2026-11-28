/*
 * XREFs of ?SetCompletionList@UMSThreadScheduler@details@Concurrency@@QEAAXPEAUIUMSCompletionList@3@@Z @ 0x180163DA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Concurrency::details::UMSThreadScheduler::SetCompletionList(
        Concurrency::details::UMSThreadScheduler *this,
        struct Concurrency::IUMSCompletionList *a2)
{
  *((_QWORD *)this + 66) = a2;
}
