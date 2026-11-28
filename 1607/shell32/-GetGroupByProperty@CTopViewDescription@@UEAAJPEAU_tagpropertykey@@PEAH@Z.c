/*
 * XREFs of ?GetGroupByProperty@CTopViewDescription@@UEAAJPEAU_tagpropertykey@@PEAH@Z @ 0x18025B160
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTopViewDescription::GetGroupByProperty(
        CTopViewDescription *this,
        struct _tagpropertykey *a2,
        int *a3)
{
  RTL_SRWLOCK *v3; // rbp
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rax

  v3 = (RTL_SRWLOCK *)((char *)this + 32);
  AcquireSRWLockShared((PSRWLOCK)this + 4);
  *a2 = *(struct _tagpropertykey *)((char *)this + 1164);
  v7 = *((_DWORD *)this + 296);
  v8 = 0;
  *a3 = v7;
  if ( !a2->pid )
  {
    v9 = *(_QWORD *)&a2->fmtid.Data1 - *(_QWORD *)&PKEY_Null.fmtid.Data1;
    if ( *(_QWORD *)&a2->fmtid.Data1 == *(_QWORD *)&PKEY_Null.fmtid.Data1 )
      v9 = *(_QWORD *)a2->fmtid.Data4 - *(_QWORD *)PKEY_Null.fmtid.Data4;
    if ( !v9 )
      v8 = -2147467259;
  }
  ReleaseSRWLockShared(v3);
  return v8;
}
