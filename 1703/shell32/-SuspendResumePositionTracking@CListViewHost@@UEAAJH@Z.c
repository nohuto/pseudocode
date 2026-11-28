/*
 * XREFs of ?SuspendResumePositionTracking@CListViewHost@@UEAAJH@Z @ 0x1803B03C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CListViewHost::SuspendResumePositionTracking(CListViewHost *this, int a2)
{
  *((_DWORD *)this + 178) &= ~4u;
  *((_DWORD *)this + 178) |= a2 != 0 ? 4 : 0;
  return 0LL;
}
