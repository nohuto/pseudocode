/*
 * XREFs of ?GetAt@CExtrinsicPropertyStore@@UEAAJKPEAU_tagpropertykey@@@Z @ 0x1800F3250
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CExtrinsicPropertyStore::GetAt(RTL_SRWLOCK *this, unsigned int a2, struct _tagpropertykey *a3)
{
  RTL_SRWLOCK *v3; // rsi
  __int64 v4; // rdi
  unsigned int v7; // ebx
  GUID *v8; // rax
  PVOID Ptr; // r14

  v3 = this + 10;
  v4 = a2;
  *a3 = PKEY_Null;
  v7 = 0;
  AcquireSRWLockShared(this + 10);
  if ( (_DWORD)v4 )
  {
    Ptr = this[18].Ptr;
    if ( Ptr )
      v7 = (*(__int64 (__fastcall **)(PVOID, _QWORD, struct _tagpropertykey *))(*(_QWORD *)Ptr + 32LL))(
             Ptr,
             (unsigned int)(v4 - 1),
             a3);
    else
      v7 = -2147418113;
  }
  else
  {
    _mm_lfence();
    v8 = (GUID *)*((_QWORD *)&CExtrinsicPropertyStore::c_rgCustomPKeyHandlers + 3 * v4);
    a3->fmtid = *v8;
    a3->pid = v8[1].Data1;
  }
  if ( v3 )
    ReleaseSRWLockShared(v3);
  return v7;
}
