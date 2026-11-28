/*
 * XREFs of ?GetCount@CExtrinsicPropertyStore@@UEAAJPEAK@Z @ 0x1800F3A90
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CExtrinsicPropertyStore::GetCount(RTL_SRWLOCK *this, unsigned int *a2)
{
  RTL_SRWLOCK *v2; // rsi
  int v5; // ebp
  PVOID Ptr; // r14

  *a2 = 0;
  v2 = this + 10;
  v5 = 0;
  AcquireSRWLockShared(this + 10);
  Ptr = this[18].Ptr;
  if ( Ptr )
  {
    v5 = (*(__int64 (__fastcall **)(PVOID, unsigned int *))(*(_QWORD *)Ptr + 24LL))(Ptr, a2);
    if ( v5 >= 0 )
      ++*a2;
  }
  if ( v2 )
    ReleaseSRWLockShared(v2);
  return (unsigned int)v5;
}
