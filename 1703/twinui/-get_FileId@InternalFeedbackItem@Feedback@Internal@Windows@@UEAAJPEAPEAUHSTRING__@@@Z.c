/*
 * XREFs of ?get_FileId@InternalFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801B0CE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::Internal::Feedback::InternalFeedbackItem::get_FileId(
        CFileSavePickerActivatedEventArgs *this,
        HSTRING__ **enterpriseId)
{
  return WindowsDuplicateString((HSTRING)this->_spMarshalSplash._spMarshal.ptr_, enterpriseId);
}
