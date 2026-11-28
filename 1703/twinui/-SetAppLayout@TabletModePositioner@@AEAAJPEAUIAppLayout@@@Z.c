/*
 * XREFs of ?SetAppLayout@TabletModePositioner@@AEAAJPEAUIAppLayout@@@Z @ 0x18007AE38
 * Callers:
 *     ?InitializeAppLayoutForStartup@TabletModePositioner@@AEAAJXZ @ 0x18007AF58 (-InitializeAppLayoutForStartup@TabletModePositioner@@AEAAJXZ.c)
 *     ?ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z @ 0x180455ADC (-ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?InitializeAppLayoutForTabletModeEntry@TabletModePositioner@@AEAAJXZ @ 0x180458C84 (-InitializeAppLayoutForTabletModeEntry@TabletModePositioner@@AEAAJXZ.c)
 *     ?SetTabletMode@TabletModePositioner@@AEAAXW4_TABLETMODESTATE@@@Z @ 0x18045A030 (-SetTabletMode@TabletModePositioner@@AEAAXW4_TABLETMODESTATE@@@Z.c)
 * Callees:
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x18000CD9C (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ?SetCachedLayout@AppLayoutCache@@UEAAJPEAUIAppLayout@@@Z @ 0x180035AE0 (-SetCachedLayout@AppLayoutCache@@UEAAJPEAUIAppLayout@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModePositioner::SetAppLayout(TabletModePositioner *this, IAppLayoutItem *layout)
{
  Microsoft::WRL::ComPtr<IAppLayout> *p_m_appLayout; // rbx
  IAppLayoutCacheInternal *ptr; // rcx
  CAppLayout *v5; // rdx
  __int64 (__fastcall *SetCachedLayout)(AppLayoutCache *, CAppLayout *); // rax
  HRESULT v7; // eax
  unsigned int v8; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  p_m_appLayout = &this->m_appLayout;
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=(
    (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->m_appLayout,
    layout);
  ptr = this->m_layoutCache.ptr_;
  v5 = (CAppLayout *)p_m_appLayout->ptr_;
  SetCachedLayout = (__int64 (__fastcall *)(AppLayoutCache *, CAppLayout *))ptr->SetCachedLayout;
  if ( SetCachedLayout == AppLayoutCache::SetCachedLayout )
    v7 = AppLayoutCache::SetCachedLayout((AppLayoutCache *)ptr, v5);
  else
    v7 = SetCachedLayout((AppLayoutCache *)ptr, v5);
  v8 = v7;
  if ( v7 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x639u, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", v7);
  return v8;
}
