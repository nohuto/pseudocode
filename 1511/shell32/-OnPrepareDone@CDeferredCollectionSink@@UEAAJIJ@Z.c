/*
 * XREFs of ?OnPrepareDone@CDeferredCollectionSink@@UEAAJIJ@Z @ 0x18027EC40
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDeferredCollectionSink::OnPrepareDone(RTL_SRWLOCK *this, unsigned int a2, unsigned int a3)
{
  RTL_SRWLOCK *v3; // rdi
  PVOID Ptr; // rsi
  unsigned int v8; // ebx

  v3 = this + 6;
  AcquireSRWLockShared(this + 6);
  Ptr = this[8].Ptr;
  if ( Ptr )
    v8 = (*(__int64 (__fastcall **)(PVOID, _QWORD, _QWORD))(*(_QWORD *)Ptr + 40LL))(Ptr, a2, a3);
  else
    v8 = -2147467259;
  ReleaseSRWLockShared(v3);
  return v8;
}
