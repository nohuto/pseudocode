/*
 * XREFs of ?GetValue@CExtrinsicPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1800F3540
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExtrinsicPropertyStore::GetValue(
        RTL_SRWLOCK *this,
        const struct _tagpropertykey *a2,
        struct tagPROPVARIANT *a3)
{
  RTL_SRWLOCK *v3; // rsi
  int v5; // edi
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned __int64 v10; // rbx
  __int64 v11; // rcx
  PVOID Ptr; // rcx
  __int64 v14; // rax
  __int64 (__fastcall *v15)(RTL_SRWLOCK *, struct tagPROPVARIANT *, __int64, __int64); // rax

  v3 = this + 10;
  *(_QWORD *)&a3->vt = 0LL;
  a3->hVal.QuadPart = 0LL;
  v5 = 0;
  a3->bstrblobVal.pData = 0LL;
  AcquireSRWLockShared(this + 10);
  LOBYTE(v9) = 1;
  v10 = 0LL;
  while ( v10 < 0x18 )
  {
    v11 = *(__int64 *)((char *)&CExtrinsicPropertyStore::c_rgCustomPKeyHandlers + v10);
    if ( a2->pid == *(_DWORD *)(v11 + 16) )
    {
      v14 = *(_QWORD *)&a2->fmtid.Data1 - *(_QWORD *)v11;
      if ( *(_QWORD *)&a2->fmtid.Data1 == *(_QWORD *)v11 )
        v14 = *(_QWORD *)a2->fmtid.Data4 - *(_QWORD *)(v11 + 8);
      if ( !v14 )
      {
        v15 = *(__int64 (__fastcall **)(RTL_SRWLOCK *, struct tagPROPVARIANT *, __int64, __int64))((char *)&CExtrinsicPropertyStore::c_rgCustomPKeyHandlers
                                                                                                 + v10
                                                                                                 + 8);
        if ( v15 )
          v5 = v15(this, a3, v8, v9);
        else
          v5 = -2147287035;
        LOBYTE(v9) = 0;
      }
    }
    v10 += 24LL;
    if ( !(_BYTE)v9 )
      goto LABEL_9;
  }
  if ( v5 >= 0 )
  {
    Ptr = this[18].Ptr;
    if ( Ptr )
      v5 = (*(__int64 (__fastcall **)(PVOID, const struct _tagpropertykey *, struct tagPROPVARIANT *))(*(_QWORD *)Ptr + 40LL))(
             Ptr,
             a2,
             a3);
    else
      v5 = -2147418113;
  }
LABEL_9:
  if ( v3 )
    ReleaseSRWLockShared(v3);
  return (unsigned int)v5;
}
