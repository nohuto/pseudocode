/*
 * XREFs of ?TerminateMap@Details@WRL@Microsoft@@YA_NPEAVModuleBase@123@PEBG_N@Z @ 0x1800BF6B0
 * Callers:
 *     ??1?$DefaultModule@$04@Details@WRL@Microsoft@@UEAA@XZ @ 0x1800BF678 (--1-$DefaultModule@$04@Details@WRL@Microsoft@@UEAA@XZ.c)
 *     DllCanUnloadNow @ 0x1800C7AF0 (DllCanUnloadNow.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x1802272BC (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 */

bool __fastcall Microsoft::WRL::Details::TerminateMap(
        Microsoft::WRL::Details *this,
        RTL_SRWLOCK *a2,
        const unsigned __int16 *a3)
{
  char v3; // r14
  const struct Microsoft::WRL::Details::CreatorMap **(__fastcall *v5)(Microsoft::WRL::Details::ModuleBase *__hidden); // rbx
  char *v6; // rax
  const struct Microsoft::WRL::Details::CreatorMap **v7; // rbx
  const struct Microsoft::WRL::Details::CreatorMap **(__fastcall *v8)(Microsoft::WRL::Details::ModuleBase *__hidden); // rdi
  const struct Microsoft::WRL::Details::CreatorMap **v9; // rbp
  unsigned int (__fastcall *v10)(Microsoft::WRL::Details::ModuleBase *__hidden); // rdi
  volatile unsigned int v11; // eax
  unsigned int (__fastcall *v12)(Microsoft::WRL::Details::ModuleBase *__hidden); // rbx
  volatile unsigned int v13; // eax
  __int64 v15; // rax
  void **v16; // rcx
  void *v17; // rdi
  PVOID v18; // rsi
  PSRWLOCK SRWLock; // [rsp+58h] [rbp+10h] BYREF

  SRWLock = a2;
  v3 = (char)a3;
  v5 = *(const struct Microsoft::WRL::Details::CreatorMap **(__fastcall **)(Microsoft::WRL::Details::ModuleBase *__hidden))(*(_QWORD *)this + 32LL);
  if ( v5 == Microsoft::WRL::Details::ModuleBase::GetFirstEntryPointer )
    v6 = (char *)&_pobjectentryfirst;
  else
    v6 = (char *)v5(this);
  v7 = (const struct Microsoft::WRL::Details::CreatorMap **)(v6 + 8);
  v8 = *(const struct Microsoft::WRL::Details::CreatorMap **(__fastcall **)(Microsoft::WRL::Details::ModuleBase *__hidden))(*(_QWORD *)this + 48LL);
  if ( v8 == Microsoft::WRL::Details::ModuleBase::GetLastEntryPointer )
    v9 = (const struct Microsoft::WRL::Details::CreatorMap **)&_pobjectentrylast;
  else
    v9 = v8(this);
  for ( ; v7 < v9; ++v7 )
  {
    if ( *v7 )
    {
      v10 = *(unsigned int (__fastcall **)(Microsoft::WRL::Details::ModuleBase *__hidden))(*(_QWORD *)this + 24LL);
      if ( v10 == Microsoft::WRL::Details::ModuleBase::GetObjectCount )
        v11 = Microsoft::WRL::Details::ModuleBase::objectCount_;
      else
        v11 = v10(this);
      if ( v11 && !v3 )
        return 0;
      if ( **((_QWORD **)*v7 + 3) )
      {
        v15 = (*(__int64 (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)this + 56LL))(this);
        Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&SRWLock, v15);
        v16 = (void **)*((_QWORD *)*v7 + 3);
        v17 = *v16;
        if ( *v16 )
        {
          *v16 = 0LL;
          if ( SRWLock )
          {
            ReleaseSRWLockExclusive(SRWLock);
            SRWLock = 0LL;
          }
          v18 = DecodePointer(v17);
          (*(void (__fastcall **)(PVOID))(*(_QWORD *)v18 + 16LL))(v18);
        }
        else if ( SRWLock )
        {
          ReleaseSRWLockExclusive(SRWLock);
          SRWLock = 0LL;
        }
      }
    }
  }
  v12 = *(unsigned int (__fastcall **)(Microsoft::WRL::Details::ModuleBase *__hidden))(*(_QWORD *)this + 24LL);
  if ( v12 == Microsoft::WRL::Details::ModuleBase::GetObjectCount )
    v13 = Microsoft::WRL::Details::ModuleBase::objectCount_;
  else
    v13 = v12(this);
  return !v13;
}
