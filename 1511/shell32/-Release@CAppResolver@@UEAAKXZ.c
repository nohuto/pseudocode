/*
 * XREFs of ?Release@CAppResolver@@UEAAKXZ @ 0x1800F7FB0
 * Callers:
 *     ?Release@CAppResolver@@W7EAAKXZ @ 0x180185E40 (-Release@CAppResolver@@W7EAAKXZ.c)
 *     ?Release@CAppResolver@@WBA@EAAKXZ @ 0x180185E50 (-Release@CAppResolver@@WBA@EAAKXZ.c)
 *     ?Release@CAppResolver@@WBI@EAAKXZ @ 0x180185E60 (-Release@CAppResolver@@WBI@EAAKXZ.c)
 *     ?Release@CAppResolver@@WCA@EAAKXZ @ 0x180185E70 (-Release@CAppResolver@@WCA@EAAKXZ.c)
 *     ?Release@CAppResolver@@WCI@EAAKXZ @ 0x180185E80 (-Release@CAppResolver@@WCI@EAAKXZ.c)
 *     ?Release@CAppResolver@@WDA@EAAKXZ @ 0x180185E90 (-Release@CAppResolver@@WDA@EAAKXZ.c)
 *     ?Release@CAppResolver@@WDI@EAAKXZ @ 0x180185EA0 (-Release@CAppResolver@@WDI@EAAKXZ.c)
 *     ?Release@CAppResolver@@WEA@EAAKXZ @ 0x180185EB0 (-Release@CAppResolver@@WEA@EAAKXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??_GCAppResolverCacheManager@@UEAAPEAXI@Z @ 0x1800A5A70 (--_GCAppResolverCacheManager@@UEAAPEAXI@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?DecrementObjectCount@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ @ 0x1800F8460 (-DecrementObjectCount@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UE.c)
 */

__int64 __fastcall CAppResolver::Release(CAppResolver *this)
{
  unsigned __int32 v2; // ebp
  __int64 v3; // r14
  CAppResolverCacheManager *v4; // rdi
  __int64 (__fastcall *v5)(volatile signed __int32 *); // r14
  volatile signed __int32 *v6; // rdi
  __int64 (__fastcall *v7)(volatile signed __int32 *); // r14
  __int64 v8; // r14
  HANDLE ProcessHeap; // rax
  CAppResolverCacheManager *(__fastcall *v11)(CAppResolverCacheManager *, char); // r14
  CAppResolverCacheManager *(__fastcall *v12)(CAppResolverCacheManager *, char); // rsi
  void (__fastcall *v13)(struct Microsoft::WRL::Details::ModuleBase *); // rsi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 18);
  if ( v2 || !this )
    return v2;
  *(_QWORD *)this = &CAppResolver::`vftable'{for `IStartMenuItemsCache2'};
  *((_QWORD *)this + 1) = &CAppResolver::`vftable'{for `IApplicationResolver2'};
  *((_QWORD *)this + 2) = &CAppResolver::`vftable'{for `IDesktopTileActivator'};
  *((_QWORD *)this + 3) = &CAppResolver::`vftable'{for `IStartMenuAppItems2'};
  *((_QWORD *)this + 4) = &CAppResolver::`vftable'{for `IAppResolverSQM'};
  *((_QWORD *)this + 5) = &CAppResolver::`vftable'{for `IAppResolverPinToStart'};
  *((_QWORD *)this + 6) = &CAppResolver::`vftable'{for `ILauncherAppList'};
  *((_QWORD *)this + 7) = &CAppResolver::`vftable'{for `IWin32TileDataLayerTranslatorProvider'};
  *((_QWORD *)this + 8) = &CAppResolver::`vftable'{for `IStartMenuRankManager'};
  v3 = *((_QWORD *)this + 15);
  *((_QWORD *)this + 15) = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  v4 = (CAppResolverCacheManager *)*((_QWORD *)this + 13);
  *((_QWORD *)this + 13) = 0LL;
  if ( v4 )
  {
    v5 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL);
    if ( v5 != Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppResolverDataLayerManager,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      goto LABEL_26;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v4 + 3, 0xFFFFFFFF) != 1 )
      goto LABEL_8;
    v11 = *(CAppResolverCacheManager *(__fastcall **)(CAppResolverCacheManager *, char))(*(_QWORD *)v4 + 56LL);
    if ( v11 == CAppResolverCacheManager::`scalar deleting destructor' )
      CAppResolverCacheManager::`scalar deleting destructor'(v4, 1);
    else
      v11(v4, 1);
    v4 = Microsoft::WRL::Details::ModuleBase::module_;
    if ( !Microsoft::WRL::Details::ModuleBase::module_ )
      goto LABEL_8;
    v5 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                             + 16LL);
    if ( (char *)v5 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount )
      Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
    else
LABEL_26:
      v5((volatile signed __int32 *)v4);
  }
LABEL_8:
  v6 = (volatile signed __int32 *)*((_QWORD *)this + 14);
  if ( v6 )
  {
    *((_QWORD *)this + 14) = 0LL;
    v7 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL);
    if ( v7 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppResolverDataLayerManager,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    {
      if ( _InterlockedExchangeAdd(v6 + 3, 0xFFFFFFFF) == 1 )
      {
        v12 = *(CAppResolverCacheManager *(__fastcall **)(CAppResolverCacheManager *, char))(*(_QWORD *)v6 + 56LL);
        if ( v12 == CAppResolverCacheManager::`scalar deleting destructor' )
          CAppResolverCacheManager::`scalar deleting destructor'((CAppResolverCacheManager *)v6, 1);
        else
          v12((CAppResolverCacheManager *)v6, 1);
        if ( Microsoft::WRL::Details::ModuleBase::module_ )
        {
          v13 = *(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                    + 16LL);
          if ( (char *)v13 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount )
            Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
          else
            v13(Microsoft::WRL::Details::ModuleBase::module_);
        }
      }
    }
    else
    {
      v7(v6);
    }
  }
  v8 = *((_QWORD *)this + 11);
  if ( v8 )
  {
    *((_QWORD *)this + 11) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 10);
  ProcessHeap = GetProcessHeap();
  HeapFree(ProcessHeap, 0, this);
  return v2;
}
