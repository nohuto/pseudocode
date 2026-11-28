/*
 * XREFs of ?OnComplete@CFilePlaceholderCallbackCrashDetector@@UEAAJJ@Z @ 0x18040FF50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilePlaceholderCallbackCrashDetector::OnComplete(CFilePlaceholderCallbackCrashDetector *this)
{
  *((_BYTE *)this + 48) = 1;
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 40LL))(*((_QWORD *)this + 5));
}
