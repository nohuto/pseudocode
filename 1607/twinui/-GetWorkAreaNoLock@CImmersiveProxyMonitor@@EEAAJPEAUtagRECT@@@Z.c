/*
 * XREFs of ?GetWorkAreaNoLock@CImmersiveProxyMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x18041D0B0
 * Callers:
 *     ?GetWorkArea@CImmersiveProxyMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x18041D040 (-GetWorkArea@CImmersiveProxyMonitor@@EEAAJPEAUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveProxyMonitor::GetWorkAreaNoLock(CImmersiveProxyMonitor *this, struct tagRECT *a2)
{
  __int64 v4; // rdx
  const RECT *v5; // rdx

  AcquireSRWLockShared(&SRWLock);
  v4 = *((_QWORD *)this + 9);
  if ( v4 && (v5 = *(const RECT **)(v4 + 8)) != 0LL )
    CopyRect(a2, v5 + 4);
  else
    SetRectEmpty(a2);
  ReleaseSRWLockShared(&SRWLock);
  return 0LL;
}
