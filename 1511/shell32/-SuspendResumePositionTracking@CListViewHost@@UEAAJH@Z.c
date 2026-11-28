/*
 * XREFs of ?SuspendResumePositionTracking@CListViewHost@@UEAAJH@Z @ 0x1804433C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CListViewHost::SuspendResumePositionTracking(CListViewHost *this, int a2)
{
  *((_DWORD *)this + 36) &= ~4u;
  *((_DWORD *)this + 36) |= 4 * (a2 != 0);
  return 0LL;
}
