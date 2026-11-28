/*
 * XREFs of ?RemoveEnvironmentChangedHandler@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAXPEAUIEnvironmentChangedEventHandler@23@@Z @ 0x180015290
 * Callers:
 *     <none>
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18003B1B0 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Environment::SettingsEnvironmentImpl::RemoveEnvironmentChangedHandler(
        SystemSettings::Environment::SettingsEnvironmentImpl *this,
        struct SystemSettings::Environment::IEnvironmentChangedEventHandler *a2)
{
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // r9
  __int64 v6; // rcx
  PSRWLOCK SRWLock; // [rsp+40h] [rbp+8h] BYREF

  wil::srwlock::lock_exclusive((char *)this + 3944, &SRWLock);
  v4 = 0LL;
  v5 = *((_QWORD *)this + 490);
  if ( v5 )
  {
    v6 = *((_QWORD *)this + 489);
    while ( *(struct SystemSettings::Environment::IEnvironmentChangedEventHandler **)(v6 + 8 * v4) != a2 )
    {
      if ( ++v4 >= v5 )
        goto LABEL_8;
    }
    if ( v4 < v5 )
    {
      if ( v4 != v5 - 1 )
        memmove((void *)(v6 + 8 * v4), (const void *)(v6 + 8 * v4 + 8), 8 * (v5 - v4) - 8);
      --*((_QWORD *)this + 490);
    }
  }
LABEL_8:
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
}
