/*
 * XREFs of ?RemoveEnvironmentChangedHandler@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAXPEAUIEnvironmentChangedEventHandler@23@@Z @ 0x180568E00
 * Callers:
 *     <none>
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800E7FCC (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Environment::SettingsEnvironmentImpl::RemoveEnvironmentChangedHandler(
        RTL_SRWLOCK *this,
        struct SystemSettings::Environment::IEnvironmentChangedEventHandler *a2)
{
  unsigned __int64 v4; // r8
  char *Ptr; // r9
  struct SystemSettings::Environment::IEnvironmentChangedEventHandler **v6; // rcx
  PSRWLOCK SRWLock; // [rsp+40h] [rbp+8h] BYREF

  wil::srwlock::lock_exclusive(this + 418, &SRWLock);
  v4 = 0LL;
  Ptr = (char *)this[415].Ptr;
  if ( Ptr )
  {
    v6 = (struct SystemSettings::Environment::IEnvironmentChangedEventHandler **)this[414].Ptr;
    while ( v6[v4] != a2 )
    {
      if ( ++v4 >= (unsigned __int64)Ptr )
        goto LABEL_10;
    }
    if ( v4 < (unsigned __int64)Ptr )
    {
      if ( (char *)v4 != Ptr - 1 )
        memmove(&v6[v4], &v6[v4 + 1], 8LL * (_QWORD)&Ptr[-v4] - 8);
      --this[415].Ptr;
    }
  }
LABEL_10:
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
}
