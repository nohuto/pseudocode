/*
 * XREFs of ?QueryConnectedObjects@CImmersiveProxyMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18006EE60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CImmersiveProxyMonitor::QueryConnectedObjects(
        CImmersiveProxyMonitor *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  return AgileProfferServiceImpl::QueryService((CImmersiveProxyMonitor *)((char *)this + 8), a2, a3, a4);
}
