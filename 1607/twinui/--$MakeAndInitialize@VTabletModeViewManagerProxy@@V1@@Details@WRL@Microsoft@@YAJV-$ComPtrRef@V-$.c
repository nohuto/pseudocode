/*
 * XREFs of ??$MakeAndInitialize@VTabletModeViewManagerProxy@@V1@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VTabletModeViewManagerProxy@@@WRL@Microsoft@@@012@@Z @ 0x18006ACAC
 * Callers:
 *     ?TabletModeViewManagerProxy_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1801A46D8 (-TabletModeViewManagerProxy_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??0TabletModeViewManagerProxy@@QEAA@XZ @ 0x18006AD30 (--0TabletModeViewManagerProxy@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VTabletModeViewManagerProxy@@@WRL@Microsoft@@IEAAKXZ @ 0x18006B548 (-InternalRelease@-$ComPtr@VTabletModeViewManagerProxy@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<TabletModeViewManagerProxy,TabletModeViewManagerProxy>(
        TabletModeViewManagerProxy **a1)
{
  unsigned int v2; // ebx
  TabletModeViewManagerProxy *v3; // rax
  TabletModeViewManagerProxy *v4; // rax
  TabletModeViewManagerProxy *v5; // rdi
  TabletModeViewManagerProxy *v7; // [rsp+38h] [rbp+10h] BYREF

  ((void (*)(void))Microsoft::WRL::ComPtr<TabletModeViewManagerProxy>::InternalRelease)();
  v2 = 0;
  *a1 = 0LL;
  v7 = 0LL;
  v3 = (TabletModeViewManagerProxy *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
  {
    v4 = TabletModeViewManagerProxy::TabletModeViewManagerProxy(v3);
    v7 = v4;
    v5 = v4;
    if ( v4 )
      (*(void (__fastcall **)(TabletModeViewManagerProxy *))(*(_QWORD *)v4 + 8LL))(v4);
    *a1 = v5;
    Microsoft::WRL::ComPtr<TabletModeViewManagerProxy>::InternalRelease(&v7);
  }
  else
  {
    Microsoft::WRL::ComPtr<TabletModeViewManagerProxy>::InternalRelease(&v7);
    return (unsigned int)-2147024882;
  }
  return v2;
}
