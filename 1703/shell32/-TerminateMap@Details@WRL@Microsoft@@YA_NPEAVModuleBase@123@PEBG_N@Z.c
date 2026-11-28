/*
 * XREFs of ?TerminateMap@Details@WRL@Microsoft@@YA_NPEAVModuleBase@123@PEBG_N@Z @ 0x18006EC10
 * Callers:
 *     ??1?$DefaultModule@$04@Details@WRL@Microsoft@@UEAA@XZ @ 0x18006ED10 (--1-$DefaultModule@$04@Details@WRL@Microsoft@@UEAA@XZ.c)
 *     DllCanUnloadNow @ 0x18006F0A0 (DllCanUnloadNow.c)
 * Callees:
 *     ?GetFirstEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ @ 0x18006BF20 (-GetFirstEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ.c)
 *     ?GetLastEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ @ 0x18006BF30 (-GetLastEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ.c)
 *     ?GetObjectCount@ModuleBase@Details@WRL@Microsoft@@UEBAKXZ @ 0x18006BF50 (-GetObjectCount@ModuleBase@Details@WRL@Microsoft@@UEBAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall Microsoft::WRL::Details::TerminateMap(
        Microsoft::WRL::Details *this,
        struct Microsoft::WRL::Details::ModuleBase *a2,
        const unsigned __int16 *a3)
{
  char v4; // si
  const struct Microsoft::WRL::Details::CreatorMap **(__fastcall *v5)(Microsoft::WRL::Details::ModuleBase *); // rax
  const struct Microsoft::WRL::Details::CreatorMap **FirstEntryPointer; // rax
  const struct Microsoft::WRL::Details::CreatorMap **v7; // rbx
  const struct Microsoft::WRL::Details::CreatorMap **(__fastcall *v8)(Microsoft::WRL::Details::ModuleBase *); // rax
  const struct Microsoft::WRL::Details::CreatorMap **LastEntryPointer; // rax
  const struct Microsoft::WRL::Details::CreatorMap **i; // rdi
  __int64 (__fastcall *v11)(Microsoft::WRL::Details::ModuleBase *); // rax
  volatile unsigned int v12; // eax
  __int64 (__fastcall *v13)(Microsoft::WRL::Details::ModuleBase *); // rax
  int ObjectCount; // eax
  RTL_SRWLOCK *v16; // rbp
  void **v17; // rax
  void *v18; // r15
  PVOID v19; // rax

  v4 = (char)a3;
  v5 = *(const struct Microsoft::WRL::Details::CreatorMap **(__fastcall **)(Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)this + 32LL);
  if ( v5 == Microsoft::WRL::Details::ModuleBase::GetFirstEntryPointer )
    FirstEntryPointer = Microsoft::WRL::Details::ModuleBase::GetFirstEntryPointer(this);
  else
    FirstEntryPointer = (const struct Microsoft::WRL::Details::CreatorMap **)((__int64 (__fastcall *)(Microsoft::WRL::Details *, struct Microsoft::WRL::Details::ModuleBase *))v5)(
                                                                               this,
                                                                               a2);
  v7 = FirstEntryPointer + 1;
  v8 = *(const struct Microsoft::WRL::Details::CreatorMap **(__fastcall **)(Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)this + 48LL);
  if ( v8 == Microsoft::WRL::Details::ModuleBase::GetLastEntryPointer )
    LastEntryPointer = Microsoft::WRL::Details::ModuleBase::GetLastEntryPointer(this);
  else
    LastEntryPointer = v8(this);
  for ( i = LastEntryPointer; v7 < i; ++v7 )
  {
    if ( *v7 )
    {
      v11 = *(__int64 (__fastcall **)(Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)this + 24LL);
      if ( v11 == Microsoft::WRL::Details::ModuleBase::GetObjectCount )
        v12 = Microsoft::WRL::Details::ModuleBase::objectCount_;
      else
        v12 = v11(this);
      if ( v12 && !v4 )
        return 0;
      if ( **((_QWORD **)*v7 + 3) )
      {
        v16 = (RTL_SRWLOCK *)(*(__int64 (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)this + 56LL))(this);
        AcquireSRWLockExclusive(v16);
        v17 = (void **)*((_QWORD *)*v7 + 3);
        v18 = *v17;
        if ( *v17 )
        {
          *v17 = 0LL;
          if ( v16 )
            ReleaseSRWLockExclusive(v16);
          v19 = DecodePointer(v18);
          (*(void (__fastcall **)(PVOID))(*(_QWORD *)v19 + 16LL))(v19);
        }
        else if ( v16 )
        {
          ReleaseSRWLockExclusive(v16);
        }
      }
    }
  }
  v13 = *(__int64 (__fastcall **)(Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)this + 24LL);
  if ( v13 == Microsoft::WRL::Details::ModuleBase::GetObjectCount )
    ObjectCount = Microsoft::WRL::Details::ModuleBase::GetObjectCount(this);
  else
    ObjectCount = v13(this);
  return !ObjectCount;
}
