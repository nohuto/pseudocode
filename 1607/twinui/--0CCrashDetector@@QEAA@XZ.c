/*
 * XREFs of ??0CCrashDetector@@QEAA@XZ @ 0x1801A425C
 * Callers:
 *     ?OnAppActivated@CBackStackMusicPlayActivationInfo@@UEAAJK@Z @ 0x1802EF3C0 (-OnAppActivated@CBackStackMusicPlayActivationInfo@@UEAAJK@Z.c)
 *     ??0FlowUIBase@@QEAA@XZ @ 0x1804F7034 (--0FlowUIBase@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

CCrashDetector *__fastcall CCrashDetector::CCrashDetector(CCrashDetector *this)
{
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  return this;
}
