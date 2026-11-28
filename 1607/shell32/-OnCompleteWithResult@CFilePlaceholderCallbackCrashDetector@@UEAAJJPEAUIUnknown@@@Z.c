/*
 * XREFs of ?OnCompleteWithResult@CFilePlaceholderCallbackCrashDetector@@UEAAJJPEAUIUnknown@@@Z @ 0x18040FFB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilePlaceholderCallbackCrashDetector::OnCompleteWithResult(
        CFilePlaceholderCallbackCrashDetector *this,
        __int64 a2,
        struct IUnknown *a3)
{
  *((_BYTE *)this + 48) = 1;
  return (*(__int64 (__fastcall **)(_QWORD, __int64, struct IUnknown *))(**((_QWORD **)this + 5) + 48LL))(
           *((_QWORD *)this + 5),
           a2,
           a3);
}
