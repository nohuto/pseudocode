/*
 * XREFs of ?Release@CAppResolver@@UEAAKXZ @ 0x1800F1CA0
 * Callers:
 *     ?Release@CAppResolver@@W7EAAKXZ @ 0x1801C31F0 (-Release@CAppResolver@@W7EAAKXZ.c)
 *     ?Release@CAppResolver@@WBA@EAAKXZ @ 0x1801C3200 (-Release@CAppResolver@@WBA@EAAKXZ.c)
 *     ?Release@CAppResolver@@WBI@EAAKXZ @ 0x1801C3210 (-Release@CAppResolver@@WBI@EAAKXZ.c)
 *     ?Release@CAppResolver@@WCA@EAAKXZ @ 0x1801C3220 (-Release@CAppResolver@@WCA@EAAKXZ.c)
 *     ?Release@CAppResolver@@WCI@EAAKXZ @ 0x1801C3230 (-Release@CAppResolver@@WCI@EAAKXZ.c)
 *     ?Release@CAppResolver@@WDA@EAAKXZ @ 0x1801C3240 (-Release@CAppResolver@@WDA@EAAKXZ.c)
 *     ?Release@CAppResolver@@WDI@EAAKXZ @ 0x1801C3250 (-Release@CAppResolver@@WDI@EAAKXZ.c)
 *     ?Release@CAppResolver@@WEA@EAAKXZ @ 0x1801C3260 (-Release@CAppResolver@@WEA@EAAKXZ.c)
 *     ?Release@CAppResolver@@WEI@EAAKXZ @ 0x1801C3270 (-Release@CAppResolver@@WEI@EAAKXZ.c)
 * Callees:
 *     ?DecrementObjectCount@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ @ 0x1800F2420 (-DecrementObjectCount@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UE.c)
 *     ??_GCAppResolverCacheManager@@UEAAPEAXI@Z @ 0x1800F9970 (--_GCAppResolverCacheManager@@UEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18026EB4C (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall CAppResolver::Release(CAppResolver *this, volatile int *a2)
{
  unsigned __int32 v3; // edi
  __int64 v4; // rcx
  __int64 v5; // r10
  __int64 (*v6)(void); // rax
  CAppResolverCacheManager *v7; // r10
  void *(__fastcall *v8)(CAppResolverCacheManager *__hidden, unsigned int); // rax
  __int64 v9; // rcx
  HANDLE ProcessHeap; // rax

  v3 = _InterlockedDecrement((volatile signed __int32 *)this + 20);
  if ( v3 || !this )
    return v3;
  *(_QWORD *)this = &CAppResolver::`vftable'{for `IStartMenuItemsCache'};
  *((_QWORD *)this + 1) = &CAppResolver::`vftable'{for `IApplicationResolver2'};
  *((_QWORD *)this + 2) = &CAppResolver::`vftable'{for `IDesktopTileActivator'};
  *((_QWORD *)this + 3) = &CAppResolver::`vftable'{for `IStartMenuAppItems2'};
  *((_QWORD *)this + 4) = &CAppResolver::`vftable'{for `IAppResolverSQM'};
  *((_QWORD *)this + 5) = &CAppResolver::`vftable'{for `IAppResolverPinToStart'};
  *((_QWORD *)this + 6) = &CAppResolver::`vftable'{for `ILauncherAppList'};
  *((_QWORD *)this + 7) = &CAppResolver::`vftable'{for `IWin32TileDataLayerTranslatorProvider'};
  *((_QWORD *)this + 8) = &CAppResolver::`vftable'{for `IStartMenuRankManager'};
  *((_QWORD *)this + 9) = &CAppResolver::`vftable'{for `IAppResolverCacheAccessor'};
  v4 = *((_QWORD *)this + 13);
  *((_QWORD *)this + 13) = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  v5 = *((_QWORD *)this + 11);
  *((_QWORD *)this + 11) = 0LL;
  if ( v5 )
  {
    v6 = *(__int64 (**)(void))(*(_QWORD *)v5 + 16LL);
    if ( v6 != Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppResolverDataLayerManager,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      goto LABEL_14;
    if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(v5 + 12), a2) )
    {
      v8 = *(void *(__fastcall **)(CAppResolverCacheManager *__hidden, unsigned int))(*(_QWORD *)v7 + 48LL);
      if ( v8 == CAppResolverCacheManager::`scalar deleting destructor' )
        CAppResolverCacheManager::`scalar deleting destructor'(v7, 1u);
      else
        v8(v7, 1u);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
      {
        v6 = *(__int64 (**)(void))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
        if ( v6 == Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount )
        {
          Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount();
          goto LABEL_15;
        }
LABEL_14:
        v6();
      }
    }
  }
LABEL_15:
  v9 = *((_QWORD *)this + 12);
  if ( v9 )
  {
    *((_QWORD *)this + 12) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  ProcessHeap = GetProcessHeap();
  HeapFree(ProcessHeap, 0, this);
  return v3;
}
