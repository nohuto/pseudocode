/*
 * XREFs of ?VerifyFileUpdateRequestedEventSink@CCachedFileUpdaterUI@@UEAAJXZ @ 0x180399E70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCachedFileUpdaterUI::VerifyFileUpdateRequestedEventSink(CCachedFileUpdaterUI *this)
{
  Microsoft::WRL::Details::EventTargetArray *ptr; // rdx
  __int64 result; // rax
  __int64 v3; // rcx

  ptr = this->_evtUIRequested.targets_.ptr_;
  result = 0LL;
  if ( ptr )
    v3 = ptr->end_ - ptr->begin_;
  else
    v3 = 0LL;
  if ( !v3 )
    return 2147500037LL;
  return result;
}
