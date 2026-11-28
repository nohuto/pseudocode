/*
 * XREFs of ?GetCacheEntry@Details@WRL@Microsoft@@YAJPEAVModuleBase@123@PEAIAEBU_GUID@@PEBUCreatorMap@123@PEAPEAUIUnknown@@@Z @ 0x18008D95C
 * Callers:
 *     ??$GetActivationFactory@$00@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGPEAUHSTRING__@@PEAPEAUIActivationFactory@@@Z @ 0x180019488 (--$GetActivationFactory@$00@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGPEAUHSTRING__@@PEAP.c)
 *     ??$GetClassObject@$00@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGAEBU_GUID@@2PEAPEAX@Z @ 0x18008D888 (--$GetClassObject@$00@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGAEBU_GUID@@2PEAPEAX@Z.c)
 * Callees:
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCApplicationViewBroker@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x18000EBD0 (--$CreateClassFactory@V-$SimpleClassFactory@VCApplicationViewBroker@@$0A@@WRL@Microsoft@@@Detail.c)
 *     ??$CreateActivationFactory@VJumpListBrokeredStatics@JumpView@Shell@Internal@Windows@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x180019620 (--$CreateActivationFactory@VJumpListBrokeredStatics@JumpView@Shell@Internal@Windows@@@Details@WR.c)
 *     ?GetLock@ModuleBase@Details@WRL@Microsoft@@UEBAPEAU_RTL_SRWLOCK@@XZ @ 0x18008DF30 (-GetLock@ModuleBase@Details@WRL@Microsoft@@UEBAPEAU_RTL_SRWLOCK@@XZ.c)
 *     ?QueryInterface@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18008E050 (-QueryInterface@-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAJ.c)
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VShellImmersiveComponentCreator@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x18008E2B0 (--$CreateClassFactory@V-$SimpleClassFactory@VShellImmersiveComponentCreator@@$0A@@WRL@Microsoft@.c)
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCStorageLibraryUI@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x18008F4D0 (--$CreateClassFactory@V-$SimpleClassFactory@VCStorageLibraryUI@@$0A@@WRL@Microsoft@@@Details@WRL.c)
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VDesktopAppXActivator@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x180091100 (--$CreateClassFactory@V-$SimpleClassFactory@VDesktopAppXActivator@@$0A@@WRL@Microsoft@@@Details@.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A71A0 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A9104 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall Microsoft::WRL::Details::GetCacheEntry(
        Microsoft::WRL::Details::ModuleBase *modulePtr,
        unsigned int *flags,
        const _GUID *riid,
        const Microsoft::WRL::Details::CreatorMap *entry,
        IUnknown **ppFactory)
{
  void **v5; // r12
  __int64 (*GetLock)(void); // rax
  _RTL_SRWLOCK *Lock; // rax
  _RTL_SRWLOCK *v12; // r15
  Microsoft::WRL::Details::FactoryCache *factoryCache; // rax
  IUnknown **v14; // rax
  HRESULT Interface; // eax
  HRESULT v16; // ebx
  HRESULT result; // eax
  IUnknown **v18; // rbx
  _RTL_SRWLOCK *(__fastcall *v19)(Microsoft::WRL::Details::ModuleBase *); // rax
  _RTL_SRWLOCK *v20; // rax
  _RTL_SRWLOCK *v21; // rsi
  Microsoft::WRL::Details::FactoryCache *v22; // rax
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive writeLock; // [rsp+30h] [rbp-10h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockShared readLock; // [rsp+88h] [rbp+48h] BYREF

  v5 = (void **)ppFactory;
  ppFactory = 0LL;
  *v5 = 0LL;
  if ( entry->factoryCache->factory )
  {
    GetLock = (__int64 (*)(void))modulePtr->GetLock;
    if ( (char *)GetLock == (char *)Microsoft::WRL::Details::ModuleBase::GetLock )
      Lock = Microsoft::WRL::Details::ModuleBase::GetLock(modulePtr);
    else
      Lock = (_RTL_SRWLOCK *)GetLock();
    v12 = Lock;
    AcquireSRWLockShared(Lock);
    factoryCache = entry->factoryCache;
    readLock.sync_ = v12;
    if ( factoryCache->factory )
    {
      v14 = (IUnknown **)DecodePointer(factoryCache->factory);
      ppFactory = v14;
      if ( (HRESULT (__fastcall *)(Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0> *, const _GUID *, void **))(*v14)->__vftable == Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::QueryInterface )
        Interface = Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::QueryInterface(
                      (Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0> *)v14,
                      riid,
                      v5);
      else
        Interface = ((__int64 (__fastcall *)(IUnknown **, const _GUID *, void **))(*v14)->__vftable)(v14, riid, v5);
      v16 = Interface;
      Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&readLock);
      return v16;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&readLock);
  }
  if ( (__int64 (__fastcall *)(unsigned int *, const Microsoft::WRL::Details::CreatorMap *, const _GUID *, IUnknown **))entry->factoryCreator == Microsoft::WRL::Details::CreateActivationFactory<Windows::Internal::Shell::JumpView::JumpListBrokeredStatics> )
  {
    result = Microsoft::WRL::Details::CreateActivationFactory<Windows::Internal::Shell::JumpView::JumpListBrokeredStatics>(
               flags,
               entry,
               riid,
               (IUnknown **)&ppFactory);
  }
  else if ( entry->factoryCreator == Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<DesktopAppXActivator,0>> )
  {
    result = Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<DesktopAppXActivator,0>>(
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
  else if ( (__int64 (__fastcall *)(unsigned int *, const Microsoft::WRL::Details::CreatorMap *, const _GUID *, IUnknown **))entry->factoryCreator == Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CApplicationViewBroker,0>> )
  {
    result = Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CApplicationViewBroker,0>>(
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
  else
  {
    result = entry->factoryCreator(flags, entry, riid, &ppFactory);
  }
  if ( result >= 0 )
  {
    if ( (*(_BYTE *)flags & 4) != 0 )
      goto LABEL_22;
    v18 = 0LL;
    v19 = modulePtr->GetLock;
    v20 = v19 == Microsoft::WRL::Details::ModuleBase::GetLock
        ? Microsoft::WRL::Details::ModuleBase::GetLock(modulePtr)
        : v19(modulePtr);
    v21 = v20;
    AcquireSRWLockExclusive(v20);
    v22 = entry->factoryCache;
    writeLock.sync_ = v21;
    if ( v22->factory )
    {
      v18 = (IUnknown **)DecodePointer(v22->factory);
      ((void (__fastcall *)(IUnknown **))(*v18)[1].__vftable)(v18);
    }
    else
    {
      entry->factoryCache->factory = (IUnknown *)EncodePointer(ppFactory);
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&writeLock);
    if ( v18 )
    {
      ((void (__fastcall *)(IUnknown **))(*ppFactory)[2].__vftable)(ppFactory);
      ((void (__fastcall *)(IUnknown **))(*ppFactory)[2].__vftable)(ppFactory);
    }
    else
    {
LABEL_22:
      v18 = ppFactory;
    }
    *v5 = v18;
    return 0;
  }
  return result;
}
