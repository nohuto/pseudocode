/*
 * XREFs of ?_Cleanup@CAppResolverCacheBuilder@@AEAAXXZ @ 0x1800E0C5C
 * Callers:
 *     ?ScanFoldersAndCreateNewCache@@YAJPEAVCAppResolverCacheManager@@IPEBUROOTSCANINFO@@W4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x1800905C0 (-ScanFoldersAndCreateNewCache@@YAJPEAVCAppResolverCacheManager@@IPEBUROOTSCANINFO@@W4START_MENU_.c)
 *     ?_Initialize@CAppResolverCacheBuilder@@AEAAJPEAVCAppResolverCacheManager@@H@Z @ 0x1800E06E4 (-_Initialize@CAppResolverCacheBuilder@@AEAAJPEAVCAppResolverCacheManager@@H@Z.c)
 *     ?ScanFoldersAndCreateNewCache@CAppResolverCacheBuilder@@QEAAJPEAVCAppResolverCacheManager@@IPEBUROOTSCANINFO@@W4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x1800E07CC (-ScanFoldersAndCreateNewCache@CAppResolverCacheBuilder@@QEAAJPEAVCAppResolverCacheManager@@IPEBU.c)
 * Callees:
 *     ?Destroy@?$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ @ 0x1800496E0 (-Destroy@-$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAppResolverDataLayerManager@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800F2060 (-Release@-$RuntimeClass@U-$InterfaceList@UIAppResolverDataLayerManager@@VNil@Details@WRL@Microso.c)
 *     DSA_Destroy @ 0x18010B030 (DSA_Destroy.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CAppResolverCacheBuilder::_Cleanup(CAppResolverCacheBuilder *this)
{
  struct _DSA *v2; // rcx
  struct _DSA *v3; // rcx
  struct _DSA *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  void (*v7)(void); // rax

  v2 = (struct _DSA *)*((_QWORD *)this + 4);
  if ( v2 )
  {
    DSA_Destroy(v2);
    *((_QWORD *)this + 4) = 0LL;
  }
  v3 = (struct _DSA *)*((_QWORD *)this + 2);
  if ( v3 )
  {
    DSA_Destroy(v3);
    *((_QWORD *)this + 2) = 0LL;
  }
  v4 = (struct _DSA *)*((_QWORD *)this + 1);
  if ( v4 )
  {
    DSA_Destroy(v4);
    *((_QWORD *)this + 1) = 0LL;
  }
  CDSA_Base<_tagpropertykey>::Destroy((struct _DSA **)this + 3);
  v5 = *((_QWORD *)this + 5);
  *((_QWORD *)this + 6) = 0LL;
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    *((_QWORD *)this + 5) = 0LL;
  }
  v6 = *((_QWORD *)this + 8);
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    *((_QWORD *)this + 8) = 0LL;
  }
  if ( *(_QWORD *)this )
  {
    v7 = *(void (**)(void))(**(_QWORD **)this + 16LL);
    if ( (char *)v7 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppResolverDataLayerManager,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppResolverDataLayerManager,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release();
    else
      v7();
    *(_QWORD *)this = 0LL;
  }
}
