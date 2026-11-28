/*
 * XREFs of ?GetObjectW@CMNLock@@UEAAPEAUIUnknown@@XZ @ 0x1804AF3B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct IUnknown *__fastcall CMNLock::GetObjectW(CMNLock *this)
{
  return (struct IUnknown *)((*((_QWORD *)this + 14) + 160LL) & -(__int64)(*((_QWORD *)this + 14) != 0LL));
}
