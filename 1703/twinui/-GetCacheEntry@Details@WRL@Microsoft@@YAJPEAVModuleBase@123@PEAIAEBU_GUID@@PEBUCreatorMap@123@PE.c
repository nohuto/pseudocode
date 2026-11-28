/*
 * XREFs of ?GetCacheEntry@Details@WRL@Microsoft@@YAJPEAVModuleBase@123@PEAIAEBU_GUID@@PEBUCreatorMap@123@PEAPEAUIUnknown@@@Z @ 0x1800A7388
 * Callers:
 *     ??$GetActivationFactory@$00@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGPEAUHSTRING__@@PEAPEAUIActivationFactory@@@Z @ 0x180012C34 (--$GetActivationFactory@$00@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGPEAUHSTRING__@@PEAP.c)
 *     ??$GetClassObject@$00@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGAEBU_GUID@@2PEAPEAX@Z @ 0x1800A72B0 (--$GetClassObject@$00@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGAEBU_GUID@@2PEAPEAX@Z.c)
 * Callees:
 *     ??$CreateActivationFactory@VJumpListBrokeredStatics@JumpView@Shell@Internal@Windows@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x180012DD0 (--$CreateActivationFactory@VJumpListBrokeredStatics@JumpView@Shell@Internal@Windows@@@Details@WR.c)
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCHostedApplicationActivationManager@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x180016600 (--$CreateClassFactory@V-$SimpleClassFactory@VCHostedApplicationActivationManager@@$0A@@WRL@Micro.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180059160 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?GetLock@ModuleBase@Details@WRL@Microsoft@@UEBAPEAU_RTL_SRWLOCK@@XZ @ 0x18006B670 (-GetLock@ModuleBase@Details@WRL@Microsoft@@UEBAPEAU_RTL_SRWLOCK@@XZ.c)
 *     ?QueryInterface@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18006B7A0 (-QueryInterface@-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAJ.c)
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VDesktopAppXActivator@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1800A7560 (--$CreateClassFactory@V-$SimpleClassFactory@VDesktopAppXActivator@@$0A@@WRL@Microsoft@@@Details@.c)
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCStorageLibraryUI@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1800A76F0 (--$CreateClassFactory@V-$SimpleClassFactory@VCStorageLibraryUI@@$0A@@WRL@Microsoft@@@Details@WRL.c)
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VShellImmersiveComponentCreator@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1800A7870 (--$CreateClassFactory@V-$SimpleClassFactory@VShellImmersiveComponentCreator@@$0A@@WRL@Microsoft@.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B9684 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall Microsoft::WRL::Details::GetCacheEntry(
        Microsoft::WRL::Details::ModuleBase *modulePtr,
        unsigned int *flags,
        const _GUID *riid,
        const Microsoft::WRL::Details::CreatorMap *entry,
        IUnknown **ppFactory)
{
  IUnknown **v5; // r15
  __int64 (*GetLock)(void); // rax
  _RTL_SRWLOCK *Lock; // rax
  IUnknown *factory; // rcx
  IUnknown **v13; // rax
  int Interface; // eax
  int v15; // ebx
  HRESULT result; // eax
  IUnknown **v17; // rbx
  _RTL_SRWLOCK *(__fastcall *v18)(Microsoft::WRL::Details::ModuleBase *); // rax
  _RTL_SRWLOCK *v19; // rax
  IUnknown *v20; // rcx
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive writeLock; // [rsp+30h] [rbp-10h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockShared readLock; // [rsp+88h] [rbp+48h] BYREF

  v5 = ppFactory;
  ppFactory = 0LL;
  *v5 = 0LL;
  if ( entry->factoryCache->factory )
  {
    GetLock = (__int64 (*)(void))modulePtr->GetLock;
    if ( (char *)GetLock == (char *)Microsoft::WRL::Details::ModuleBase::GetLock )
      Lock = Microsoft::WRL::Details::ModuleBase::GetLock(modulePtr);
    else
      Lock = (_RTL_SRWLOCK *)GetLock();
    Microsoft::WRL::Wrappers::SRWLock::LockShared(
      (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&readLock,
      Lock);
    factory = entry->factoryCache->factory;
    if ( factory )
    {
      v13 = (IUnknown **)DecodePointer(factory);
      ppFactory = v13;
      if ( (__int64 (__fastcall *)(Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0> *, const _GUID *, Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0> **))(*v13)->__vftable == Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::QueryInterface )
        Interface = Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::QueryInterface(
                      (Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0> *)v13,
                      riid,
                      (Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0> **)v5);
      else
        Interface = ((__int64 (__fastcall *)(IUnknown **, const _GUID *, IUnknown **))(*v13)->__vftable)(v13, riid, v5);
      v15 = Interface;
      if ( readLock.sync_ )
        ReleaseSRWLockShared(readLock.sync_);
      return v15;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&readLock);
  }
  if ( entry->factoryCreator == Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<DesktopAppXActivator,0>> )
  {
    result = Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<DesktopAppXActivator,0>>(
               flags,
               entry,
               riid,
               (IUnknown **)&ppFactory);
  }
  else if ( entry->factoryCreator == Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<ShellImmersiveComponentCreator,0>> )
  {
    result = Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<ShellImmersiveComponentCreator,0>>(
               flags,
               entry,
               riid,
               (IUnknown **)&ppFactory);
  }
  else if ( entry->factoryCreator == Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CStorageLibraryUI,0>> )
  {
    result = Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CStorageLibraryUI,0>>(
               flags,
               entry,
               riid,
               (IUnknown **)&ppFactory);
  }
  else if ( (__int64 (__fastcall *)(unsigned int *, const Microsoft::WRL::Details::CreatorMap *, const _GUID *, IUnknown **))entry->factoryCreator == Microsoft::WRL::Details::CreateActivationFactory<Windows::Internal::Shell::JumpView::JumpListBrokeredStatics> )
  {
    result = Microsoft::WRL::Details::CreateActivationFactory<Windows::Internal::Shell::JumpView::JumpListBrokeredStatics>(
               flags,
               entry,
               riid,
               (IUnknown **)&ppFactory);
  }
  else if ( (__int64 (__fastcall *)(unsigned int *, const Microsoft::WRL::Details::CreatorMap *, const _GUID *, IUnknown **))entry->factoryCreator == Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CHostedApplicationActivationManager,0>> )
  {
    result = Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CHostedApplicationActivationManager,0>>(
               flags,
               entry,
               riid,
               (IUnknown **)&ppFactory);
  }
  else
  {
    result = entry->factoryCreator(flags, entry, riid, &ppFactory);
  }
  if ( result >= 0 )
  {
    if ( (*(_BYTE *)flags & 4) != 0 )
      goto LABEL_25;
    v17 = 0LL;
    v18 = modulePtr->GetLock;
    v19 = v18 == Microsoft::WRL::Details::ModuleBase::GetLock
        ? Microsoft::WRL::Details::ModuleBase::GetLock(modulePtr)
        : v18(modulePtr);
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
      (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&writeLock,
      v19);
    v20 = entry->factoryCache->factory;
    if ( v20 )
    {
      v17 = (IUnknown **)DecodePointer(v20);
      ((void (__fastcall *)(IUnknown **))(*v17)[1].__vftable)(v17);
    }
    else
    {
      entry->factoryCache->factory = (IUnknown *)EncodePointer(ppFactory);
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&writeLock);
    if ( v17 )
    {
      ((void (__fastcall *)(IUnknown **))(*ppFactory)[2].__vftable)(ppFactory);
      ((void (__fastcall *)(IUnknown **))(*ppFactory)[2].__vftable)(ppFactory);
    }
    else
    {
LABEL_25:
      v17 = ppFactory;
    }
    *v5 = (IUnknown *)v17;
    return 0;
  }
  return result;
}
