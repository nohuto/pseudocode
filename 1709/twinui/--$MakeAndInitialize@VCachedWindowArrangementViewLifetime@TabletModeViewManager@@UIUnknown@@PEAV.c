/*
 * XREFs of ??$MakeAndInitialize@VCachedWindowArrangementViewLifetime@TabletModeViewManager@@UIUnknown@@PEAV2@PEAUIWindowArrangementView@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@$$QEAPEAVTabletModeViewManager@@$$QEAPEAUIWindowArrangementView@@@Z @ 0x180423FAC
 * Callers:
 *     ?CreateWindowArrangementViewForDrag@TabletModeViewManager@@UEAAJPEAUIApplicationView@@PEAPEAUIUnknown@@@Z @ 0x1804244A0 (-CreateWindowArrangementViewForDrag@TabletModeViewManager@@UEAAJPEAUIApplicationView@@PEAPEAUIUn.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ @ 0x1800977DC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?RuntimeClassInitialize@CachedWindowArrangementViewLifetime@TabletModeViewManager@@QEAAJPEAV2@PEAUIWindowArrangementView@@@Z @ 0x180424CD4 (-RuntimeClassInitialize@CachedWindowArrangementViewLifetime@TabletModeViewManager@@QEAAJPEAV2@PE.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<TabletModeViewManager::CachedWindowArrangementViewLifetime,IUnknown,TabletModeViewManager *,IWindowArrangementView *>(
        IUnknown **result,
        TabletModeViewManager **<args_0>,
        IWindowArrangementView **<args_1>)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown> *v6; // rax
  TabletModeViewManager::CachedWindowArrangementViewLifetime *v7; // rbx
  int v8; // edi

  *result = 0LL;
  v6 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown> *)operator new(
                                                                                        0x20uLL,
                                                                                        &std::nothrow);
  v7 = (TabletModeViewManager::CachedWindowArrangementViewLifetime *)v6;
  if ( v6 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>(v6);
    v7->__vftable = (TabletModeViewManager::CachedWindowArrangementViewLifetime_vtbl *)TabletModeViewManager::CachedWindowArrangementViewLifetime::`vftable';
    v7->m_viewManager.ptr_ = 0LL;
    v7->m_cachedView.ptr_ = 0LL;
    v8 = TabletModeViewManager::CachedWindowArrangementViewLifetime::RuntimeClassInitialize(v7, *<args_0>, *<args_1>);
    if ( v8 >= 0 )
      v8 = v7->QueryInterface(v7, &GUID_00000000_0000_0000_c000_000000000046, (void **)result);
    if ( v7 )
      v7->Release(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
