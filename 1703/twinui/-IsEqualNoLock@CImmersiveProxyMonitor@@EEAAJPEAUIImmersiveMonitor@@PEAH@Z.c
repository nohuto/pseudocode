/*
 * XREFs of ?IsEqualNoLock@CImmersiveProxyMonitor@@EEAAJPEAUIImmersiveMonitor@@PEAH@Z @ 0x1803104B0
 * Callers:
 *     ?IsEqual@CImmersiveProxyMonitor@@EEAAJPEAUIImmersiveMonitor@@PEAH@Z @ 0x180310430 (-IsEqual@CImmersiveProxyMonitor@@EEAAJPEAUIImmersiveMonitor@@PEAH@Z.c)
 * Callees:
 *     SHIsSameObject_4 @ 0x180127098 (SHIsSameObject_4.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveProxyMonitor::IsEqualNoLock(
        CImmersiveProxyMonitor *this,
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *pMonitor,
        int *pfEqual)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx

  v4 = 0;
  v5 = *(_QWORD *)this->m_services._Myfirst->id.Data4;
  if ( v5 )
    return (*(unsigned int (__fastcall **)(_QWORD, Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *))(**(_QWORD **)(v5 + 16) + 176LL))(
             *(_QWORD *)(v5 + 16),
             pMonitor);
  else
    *pfEqual = SHIsSameObject_4(
                 pMonitor,
                 (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)&this[-1]._rgdwConnectedObjectsCookies._parrayT);
  return v4;
}
