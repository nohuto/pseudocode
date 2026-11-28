/*
 * XREFs of ?SetValue@CExtrinsicPropertyStore@@UEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z @ 0x18040AEF0
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800594A8 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1801957B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureMemoryPropertyStore@CExtrinsicPropertyStore@@AEAAJXZ @ 0x180259410 (-_EnsureMemoryPropertyStore@CExtrinsicPropertyStore@@AEAAJXZ.c)
 */

__int64 __fastcall CExtrinsicPropertyStore::SetValue(
        CExtrinsicPropertyStore *this,
        const struct _tagpropertykey *a2,
        const struct tagPROPVARIANT *a3)
{
  int v5; // ebx
  char v7; // r9
  unsigned __int64 v8; // rdi
  __int64 (__fastcall *v9)(CExtrinsicPropertyStore *, const struct tagPROPVARIANT *); // rax
  const struct tagPROPVARIANT *v10; // r8
  bool v11; // sf
  __int64 v12; // rcx
  __int16 v14; // [rsp+20h] [rbp-48h] BYREF
  PSRWLOCK SRWLock; // [rsp+70h] [rbp+8h] BYREF

  v5 = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)this + 80, (__int64)&SRWLock);
  v7 = 1;
  v8 = 0LL;
  do
  {
    if ( v8 >= 0x18 )
      break;
    if ( (unsigned int)operator==(
                         (__int64)a2,
                         *(__int64 *)((char *)&CExtrinsicPropertyStore::c_rgCustomPKeyHandlers + v8)) )
    {
      v9 = *(__int64 (__fastcall **)(CExtrinsicPropertyStore *, const struct tagPROPVARIANT *))((char *)&CExtrinsicPropertyStore::c_rgCustomPKeyHandlers
                                                                                              + v8
                                                                                              + 16);
      if ( v9 )
        v5 = v9(this, a3);
      else
        v5 = -2147287035;
      v7 = 0;
    }
    v8 += 24LL;
  }
  while ( v7 );
  if ( v7 )
  {
    if ( v5 >= 0 )
    {
      v5 = CExtrinsicPropertyStore::_EnsureMemoryPropertyStore(this);
      if ( v5 >= 0 )
      {
        if ( (unsigned int)operator==((__int64)a2, (__int64)&PKEY_LastSyncError)
          && (a3->vt == 19 || a3->vt == 10)
          && a3->lVal >= 0 )
        {
          v14 = 0;
          v10 = (const struct tagPROPVARIANT *)&v14;
        }
        else
        {
          v10 = a3;
        }
        v5 = (*(__int64 (__fastcall **)(_QWORD, const struct _tagpropertykey *, const struct tagPROPVARIANT *))(**((_QWORD **)this + 18) + 48LL))(
               *((_QWORD *)this + 18),
               a2,
               v10);
        v11 = v5 < 0;
        if ( !v5 )
        {
          if ( !(unsigned int)operator==((__int64)a2, (__int64)&PKEY_StorageProviderFileIdentifier)
            && !(unsigned int)operator==(v12, (__int64)&PKEY_StorageProviderFileVersion) )
          {
LABEL_23:
            v5 = 0;
            goto LABEL_24;
          }
          *((_BYTE *)this + 185) = 1;
          v11 = 0;
        }
        if ( v11 )
          goto LABEL_24;
        goto LABEL_23;
      }
    }
  }
LABEL_24:
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return (unsigned int)v5;
}
