/*
 * XREFs of ?OnComplete@CFilePlaceholderCallbackCrashDetector@@UEAAJJ@Z @ 0x1803D7C50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilePlaceholderCallbackCrashDetector::OnComplete(CFilePlaceholderCallbackCrashDetector *this)
{
  *((_BYTE *)this + 64) = 1;
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 40LL))(*((_QWORD *)this + 7));
}
