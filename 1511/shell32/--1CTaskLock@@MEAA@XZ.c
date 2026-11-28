/*
 * XREFs of ??1CTaskLock@@MEAA@XZ @ 0x180519C94
 * Callers:
 *     ??_GCMNLock@@UEAAPEAXI@Z @ 0x180519CE0 (--_GCMNLock@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1800F0C10 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     ?Destroy@?$CDPA_Base@UIChildId@@V?$CTContainer_PolicyRelease@UIChildId@@@@@@QEAAHXZ @ 0x180519D18 (-Destroy@-$CDPA_Base@UIChildId@@V-$CTContainer_PolicyRelease@UIChildId@@@@@@QEAAHXZ.c)
 */

void __fastcall CTaskLock::~CTaskLock(CTaskLock *this)
{
  *(_QWORD *)this = &CTaskLock::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  if ( *((_QWORD *)this + 11) )
  {
    if ( !IsProcessShutdownInProgress() )
      CDPA_Base<IChildId,CTContainer_PolicyRelease<IChildId>>::Destroy((char *)this + 88);
  }
}
