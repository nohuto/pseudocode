/*
 * XREFs of ?OnCompleteForThumbnail@CFilePlaceholderCallbackCrashDetector@@UEAAJJII@Z @ 0x1803D7CD0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFilePlaceholderCallbackCrashDetector::OnCompleteForThumbnail(
        CFilePlaceholderCallbackCrashDetector *this)
{
  *((_BYTE *)this + 64) = 1;
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 56LL))(*((_QWORD *)this + 7));
}
