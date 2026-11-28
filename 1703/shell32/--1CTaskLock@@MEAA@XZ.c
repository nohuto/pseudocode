/*
 * XREFs of ??1CTaskLock@@MEAA@XZ @ 0x1803B97F8
 * Callers:
 *     ??_GCMNLock@@UEAAPEAXI@Z @ 0x1804AD0C0 (--_GCMNLock@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@UIChildId@@V?$CTContainer_PolicyRelease@UIChildId@@@@@@QEAAHXZ @ 0x1803B9948 (-Destroy@-$CDPA_Base@UIChildId@@V-$CTContainer_PolicyRelease@UIChildId@@@@@@QEAAHXZ.c)
 */

void __fastcall CTaskLock::~CTaskLock(CTaskLock *this)
{
  *(_QWORD *)this = &CTaskLock::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  if ( *((_QWORD *)this + 11) )
    CDPA_Base<IChildId,CTContainer_PolicyRelease<IChildId>>::Destroy((char *)this + 88);
}
