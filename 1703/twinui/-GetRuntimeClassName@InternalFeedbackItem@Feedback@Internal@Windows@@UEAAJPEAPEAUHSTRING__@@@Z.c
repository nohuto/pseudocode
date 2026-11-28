/*
 * XREFs of ?GetRuntimeClassName@InternalFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802844C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::Internal::Feedback::InternalFeedbackItem::GetRuntimeClassName(
        Windows::Internal::Feedback::InternalFeedbackItem *this,
        HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(L"Windows.Internal.Feedback.FeedbackItem", 0x26u, runtimeName);
}
