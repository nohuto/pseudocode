/*
 * XREFs of ?IsEqualNoLock@CImmersiveProxyMonitor@@EEAAJPEAUIImmersiveMonitor@@PEAH@Z @ 0x18041D240
 * Callers:
 *     ?IsEqual@CImmersiveProxyMonitor@@EEAAJPEAUIImmersiveMonitor@@PEAH@Z @ 0x18041D1C0 (-IsEqual@CImmersiveProxyMonitor@@EEAAJPEAUIImmersiveMonitor@@PEAH@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     SHIsSameObject_14 @ 0x18041D638 (SHIsSameObject_14.c)
 */

__int64 __fastcall CImmersiveProxyMonitor::IsEqualNoLock(
        CImmersiveProxyMonitor *this,
        struct IImmersiveMonitor *a2,
        int *a3)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx

  v4 = 0;
  v5 = *(_QWORD *)(*((_QWORD *)this + 9) + 8LL);
  if ( v5 )
    return (*(unsigned int (__fastcall **)(_QWORD, struct IImmersiveMonitor *))(**(_QWORD **)(v5 + 16) + 176LL))(
             *(_QWORD *)(v5 + 16),
             a2);
  else
    *a3 = SHIsSameObject_14(a2, (char *)this - 56);
  return v4;
}
