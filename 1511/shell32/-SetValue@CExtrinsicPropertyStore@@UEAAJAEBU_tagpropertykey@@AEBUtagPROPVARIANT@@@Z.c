/*
 * XREFs of ?SetValue@CExtrinsicPropertyStore@@UEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z @ 0x1803E55C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180116300 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?_EnsureMemoryPropertyStore@CExtrinsicPropertyStore@@AEAAJXZ @ 0x18021D328 (-_EnsureMemoryPropertyStore@CExtrinsicPropertyStore@@AEAAJXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x18021F4A8 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 */

__int64 __fastcall CExtrinsicPropertyStore::SetValue(
        CExtrinsicPropertyStore *this,
        const struct _tagpropertykey *a2,
        const struct tagPROPVARIANT *a3)
{
  int v5; // ebx
  char v7; // r9
  unsigned __int64 v8; // rdi
  __int64 (__fastcall *v9)(CExtrinsicPropertyStore *, const struct tagPROPVARIANT *); // rbx
  __int64 v10; // rdi
  int v11; // eax
  bool v12; // sf
  __int64 v13; // rcx
  BOOL SecuritySet[8]; // [rsp+20h] [rbp-48h] BYREF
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
          v10 = *((_QWORD *)this + 18);
          LOWORD(SecuritySet[0]) = 0;
          v11 = (*(__int64 (__fastcall **)(__int64, const struct _tagpropertykey *, BOOL *))(*(_QWORD *)v10 + 48LL))(
                  v10,
                  a2,
                  SecuritySet);
        }
        else
        {
          v11 = (*(__int64 (__fastcall **)(_QWORD, const struct _tagpropertykey *, const struct tagPROPVARIANT *))(**((_QWORD **)this + 18) + 48LL))(
                  *((_QWORD *)this + 18),
                  a2,
                  a3);
        }
        v5 = v11;
        v12 = v11 < 0;
        if ( !v11 )
        {
          if ( !(unsigned int)operator==((__int64)a2, (__int64)&PKEY_StorageProviderFileIdentifier)
            && !(unsigned int)operator==(v13, (__int64)&PKEY_StorageProviderFileVersion) )
          {
LABEL_23:
            v5 = 0;
            goto LABEL_24;
          }
          *((_BYTE *)this + 185) = 1;
          v12 = 0;
        }
        if ( v12 )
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
