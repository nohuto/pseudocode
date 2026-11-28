/*
 * XREFs of ?QueryInterface@InternalFeedbackItem@Feedback@Internal@Windows@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E3050
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall Windows::Internal::Feedback::InternalFeedbackItem::QueryInterface(
        __int64 a1,
        const struct _GUID *a2,
        void **a3)
{
  return Windows::Internal::Feedback::InternalFeedbackItem::QueryInterface(
           (Windows::Internal::Feedback::InternalFeedbackItem *)(a1 - 16),
           a2,
           a3);
}
