/*
 * XREFs of ?GetDisplayRectNoLock@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x180072F50
 * Callers:
 *     ?GetDisplayRect@CNonLockingImmersiveMonitor@@UEAAJPEAUtagRECT@@@Z @ 0x18006E940 (-GetDisplayRect@CNonLockingImmersiveMonitor@@UEAAJPEAUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitor::GetDisplayRectNoLock(CImmersiveMonitor *this, struct tagRECT *a2)
{
  struct tagRECT *v4; // rcx
  __int64 result; // rax

  SetRectEmpty(a2);
  v4 = (struct tagRECT *)*((_QWORD *)this + 9);
  result = 2147943861LL;
  if ( v4 )
  {
    result = 0LL;
    *a2 = v4[3];
  }
  return result;
}
