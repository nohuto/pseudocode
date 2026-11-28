/*
 * XREFs of ?GetRuntimeClassName@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1803853E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::GetRuntimeClassName(
        Windows::Internal::Feedback::InternalFeedbackBroker *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.Internal.Feedback.FeedbackBroker", 0x28u, a2);
}
