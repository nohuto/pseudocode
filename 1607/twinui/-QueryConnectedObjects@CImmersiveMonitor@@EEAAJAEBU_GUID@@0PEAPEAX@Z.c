/*
 * XREFs of ?QueryConnectedObjects@CImmersiveMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180072580
 * Callers:
 *     ?QueryService@CImmersiveProxyMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18006F1E0 (-QueryService@CImmersiveProxyMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CImmersiveMonitor::QueryConnectedObjects(
        CImmersiveMonitor *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  return AgileProfferServiceImpl::QueryService((CImmersiveMonitor *)((char *)this + 8), a2, a3, a4);
}
