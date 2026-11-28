/*
 * XREFs of ?OnCollectionChanged@CDeferredCollectionSink@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z @ 0x18027E820
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDeferredCollectionSink::OnCollectionChanged(RTL_SRWLOCK *a1, unsigned int a2, unsigned int a3)
{
  RTL_SRWLOCK *v3; // rdi
  PVOID Ptr; // rsi
  unsigned int v8; // ebx

  v3 = a1 + 6;
  AcquireSRWLockShared(a1 + 6);
  Ptr = a1[8].Ptr;
  if ( Ptr )
    v8 = (*(__int64 (__fastcall **)(PVOID, _QWORD, _QWORD))(*(_QWORD *)Ptr + 24LL))(Ptr, a2, a3);
  else
    v8 = -2147467259;
  ReleaseSRWLockShared(v3);
  return v8;
}
