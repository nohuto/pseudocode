/*
 * XREFs of ?GetCacheEntry@Details@WRL@Microsoft@@YAJPEAVModuleBase@123@PEAIAEBU_GUID@@PEBUCreatorMap@123@PEAPEAUIUnknown@@@Z @ 0x18015DD70
 * Callers:
 *     ??$GetActivationFactory@$00@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGPEAUHSTRING__@@PEAPEAUIActivationFactory@@@Z @ 0x18003312C (--$GetActivationFactory@$00@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGPEAUHSTRING__@@PEAP.c)
 *     DllGetClassObject @ 0x18015DC10 (DllGetClassObject.c)
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180088260 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180088304 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCImmersiveAppOpenExecute@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x18015C5E0 (--$CreateClassFactory@V-$SimpleClassFactory@VCImmersiveAppOpenExecute@@$0A@@WRL@Microsoft@@@Deta.c)
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCAppsFolder@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x18015CA70 (--$CreateClassFactory@V-$SimpleClassFactory@VCAppsFolder@@$0A@@WRL@Microsoft@@@Details@WRL@Micro.c)
 *     ?GetLock@ModuleBase@Details@WRL@Microsoft@@UEBAPEAU_RTL_SRWLOCK@@XZ @ 0x18015DD20 (-GetLock@ModuleBase@Details@WRL@Microsoft@@UEBAPEAU_RTL_SRWLOCK@@XZ.c)
 *     ?AddRef@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x18015DFF0 (-AddRef@-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ.c)
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VDesktopAppXActivator@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x18015EA10 (--$CreateClassFactory@V-$SimpleClassFactory@VDesktopAppXActivator@@$0A@@WRL@Microsoft@@@Details@.c)
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VShellImmersiveComponentCreator@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x18015EED0 (--$CreateClassFactory@V-$SimpleClassFactory@VShellImmersiveComponentCreator@@$0A@@WRL@Microsoft@.c)
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCImmersiveShellBuilder@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x18018B750 (--$CreateClassFactory@V-$SimpleClassFactory@VCImmersiveShellBuilder@@$0A@@WRL@Microsoft@@@Detail.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18018E440 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::GetCacheEntry(
        Microsoft::WRL::Details *this,
        struct Microsoft::WRL::Details::ModuleBase *a2,
        unsigned int *a3,
        const struct _GUID *a4,
        const struct Microsoft::WRL::Details::CreatorMap *Ptr)
{
  const struct Microsoft::WRL::Details::CreatorMap *v5; // r14
  __int64 (*v10)(void); // rax
  RTL_SRWLOCK *v11; // rax
  void *v12; // rcx
  const struct Microsoft::WRL::Details::CreatorMap *v13; // r9
  __int64 (__fastcall *v14)(const struct Microsoft::WRL::Details::CreatorMap *, unsigned int *, const struct Microsoft::WRL::Details::CreatorMap *); // rax
  unsigned int v15; // ebx
  void (__fastcall *v16)(const struct Microsoft::WRL::Details::CreatorMap *); // rax
  __int64 result; // rax
  const struct Microsoft::WRL::Details::CreatorMap *v18; // rbx
  struct _RTL_SRWLOCK *(__fastcall *v19)(Microsoft::WRL::Details::ModuleBase *); // rax
  RTL_SRWLOCK *Lock; // rax
  void *v21; // rcx
  PSRWLOCK v22; // [rsp+30h] [rbp-10h] BYREF
  PSRWLOCK SRWLock; // [rsp+88h] [rbp+48h] BYREF

  v5 = Ptr;
  Ptr = 0LL;
  *(_QWORD *)v5 = 0LL;
  if ( **(_QWORD **)a4[1].Data4 )
  {
    v10 = *(__int64 (**)(void))(*(_QWORD *)this + 56LL);
    if ( (char *)v10 == (char *)Microsoft::WRL::Details::ModuleBase::GetLock )
      v11 = (RTL_SRWLOCK *)&Microsoft::WRL::Details::ModuleBase::moduleLock_;
    else
      v11 = (RTL_SRWLOCK *)v10();
    Microsoft::WRL::Wrappers::SRWLock::LockShared(&SRWLock, v11);
    v12 = **(void ***)a4[1].Data4;
    if ( v12 )
    {
      Ptr = (const struct Microsoft::WRL::Details::CreatorMap *)DecodePointer(v12);
      v13 = Ptr;
      v14 = **(__int64 (__fastcall ***)(const struct Microsoft::WRL::Details::CreatorMap *, unsigned int *, const struct Microsoft::WRL::Details::CreatorMap *))Ptr;
      if ( (char *)v14 == (char *)Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::QueryInterface )
      {
        *(_QWORD *)v5 = 0LL;
        if ( !*a3
          && a3[1] == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
          && a3[2] == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
          && a3[3] == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
        {
          *(_QWORD *)v5 = v13;
          (*(void (__fastcall **)(const struct Microsoft::WRL::Details::CreatorMap *))(*(_QWORD *)v13 + 8LL))(v13);
          v15 = 0;
        }
        else if ( *a3 == 1
               && a3[1] == *(_DWORD *)&GUID_00000001_0000_0000_c000_000000000046.Data2
               && a3[2] == *(_DWORD *)GUID_00000001_0000_0000_c000_000000000046.Data4
               && a3[3] == *(_DWORD *)&GUID_00000001_0000_0000_c000_000000000046.Data4[4] )
        {
          *(_QWORD *)v5 = v13;
          v15 = 0;
          v16 = *(void (__fastcall **)(const struct Microsoft::WRL::Details::CreatorMap *))(*(_QWORD *)v13 + 8LL);
          if ( (char *)v16 == (char *)Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef )
            Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef(v13);
          else
            v16(v13);
        }
        else
        {
          v15 = -2147467262;
        }
      }
      else
      {
        v15 = v14(Ptr, a3, v5);
      }
      if ( SRWLock )
        ReleaseSRWLockShared(SRWLock);
      return v15;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockShared *)&SRWLock);
  }
  if ( *(__int64 (__fastcall **)(_DWORD *, __int64, __int64, __int64))&a4->Data1 == Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CAppsFolder,0>> )
  {
    result = Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CAppsFolder,0>>(
               a2,
               (__int64)a4,
               (__int64)a3,
               (__int64)&Ptr);
  }
  else if ( *(__int64 (__fastcall **)(_DWORD *, __int64, __int64, __int64))&a4->Data1 == Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CImmersiveAppOpenExecute,0>> )
  {
    result = Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CImmersiveAppOpenExecute,0>>(
               a2,
               (__int64)a4,
               (__int64)a3,
               (__int64)&Ptr);
  }
  else if ( *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))&a4->Data1 == Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<DesktopAppXActivator,0>> )
  {
    result = Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<DesktopAppXActivator,0>>(
               a2,
               a4,
               a3,
               &Ptr);
  }
  else if ( *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))&a4->Data1 == Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CImmersiveShellBuilder,0>> )
  {
    result = Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CImmersiveShellBuilder,0>>(
               a2,
               a4,
               a3,
               &Ptr);
  }
  else if ( *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))&a4->Data1 == Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<ShellImmersiveComponentCreator,0>> )
  {
    result = Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<ShellImmersiveComponentCreator,0>>(
               a2,
               a4,
               a3,
               &Ptr);
  }
  else
  {
    result = (*(__int64 (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *, const struct _GUID *, unsigned int *, const struct Microsoft::WRL::Details::CreatorMap **))&a4->Data1)(
               a2,
               a4,
               a3,
               &Ptr);
  }
  if ( (int)result >= 0 )
  {
    if ( (*(_BYTE *)a2 & 4) != 0 )
      goto LABEL_28;
    v18 = 0LL;
    v19 = *(struct _RTL_SRWLOCK *(__fastcall **)(Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)this + 56LL);
    if ( v19 == Microsoft::WRL::Details::ModuleBase::GetLock )
      Lock = Microsoft::WRL::Details::ModuleBase::GetLock(this);
    else
      Lock = v19(this);
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v22, Lock);
    v21 = **(void ***)a4[1].Data4;
    if ( v21 )
    {
      v18 = (const struct Microsoft::WRL::Details::CreatorMap *)DecodePointer(v21);
      (*(void (__fastcall **)(const struct Microsoft::WRL::Details::CreatorMap *))(*(_QWORD *)v18 + 8LL))(v18);
    }
    else
    {
      **(_QWORD **)a4[1].Data4 = EncodePointer(Ptr);
    }
    if ( v22 )
      ReleaseSRWLockExclusive(v22);
    if ( v18 )
    {
      (*(void (__fastcall **)(const struct Microsoft::WRL::Details::CreatorMap *))(*(_QWORD *)Ptr + 16LL))(Ptr);
      (*(void (__fastcall **)(const struct Microsoft::WRL::Details::CreatorMap *))(*(_QWORD *)Ptr + 16LL))(Ptr);
    }
    else
    {
LABEL_28:
      v18 = Ptr;
    }
    *(_QWORD *)v5 = v18;
    return 0LL;
  }
  return result;
}
