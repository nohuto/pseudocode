/*
 * XREFs of ?IsEqualNoLock@CImmersiveProxyMonitor@@EEAAJPEAUIImmersiveMonitor@@PEAH@Z @ 0x1802E33B0
 * Callers:
 *     ?IsEqual@CImmersiveProxyMonitor@@EEAAJPEAUIImmersiveMonitor@@PEAH@Z @ 0x1802E3330 (-IsEqual@CImmersiveProxyMonitor@@EEAAJPEAUIImmersiveMonitor@@PEAH@Z.c)
 * Callees:
 *     SHIsSameObject_4 @ 0x1800F66F0 (SHIsSameObject_4.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveProxyMonitor::IsEqualNoLock(
        CImmersiveProxyMonitor *this,
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IScrollButtonContainerHost> *pMonitor,
        int *pfEqual)
{
  unsigned int v4; // ebx
  IUnknown_vtbl *v5; // rdx

  v4 = 0;
  v5 = this->_spunkDirectSite.ptr_[1].__vftable;
  if ( v5 )
    return (*(unsigned int (__fastcall **)(unsigned int (__fastcall *)(IUnknown *), Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IScrollButtonContainerHost> *))(*(_QWORD *)v5->Release + 176LL))(
             v5->Release,
             pMonitor);
  else
    *pfEqual = SHIsSameObject_4(
                 pMonitor,
                 (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IScrollButtonContainerHost> *)&this[-1]._connectedObjects._rgspCallbacks._celemCapacity);
  return v4;
}
