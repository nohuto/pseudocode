/*
 * XREFs of ?GetNameCount@CExtrinsicPropertyStore@@UEAAJPEAK@Z @ 0x1800F3160
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CExtrinsicPropertyStore::GetNameCount(RTL_SRWLOCK *this, unsigned int *a2)
{
  RTL_SRWLOCK *v2; // rsi
  int v5; // ebp
  __int64 (__fastcall ***Ptr)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v7; // rdi
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0;
  v2 = this + 9;
  v5 = 0;
  AcquireSRWLockShared(this + 9);
  if ( this[17].Ptr )
  {
    Ptr = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))this[17].Ptr;
    v9 = 0LL;
    v5 = (**Ptr)(Ptr, &GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &v9);
    if ( v5 >= 0 )
      v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v9 + 40LL))(v9, a2);
    v7 = v9;
    if ( v9 )
    {
      v9 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  if ( v2 )
    ReleaseSRWLockShared(v2);
  return (unsigned int)v5;
}
