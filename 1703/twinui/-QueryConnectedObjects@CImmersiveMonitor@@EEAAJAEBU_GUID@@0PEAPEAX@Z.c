/*
 * XREFs of ?QueryConnectedObjects@CImmersiveMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180084260
 * Callers:
 *     ?QueryService@CImmersiveProxyMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180085910 (-QueryService@CImmersiveProxyMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitor::QueryConnectedObjects(
        CImmersiveMonitor *this,
        const _GUID *guidService,
        const _GUID *riid,
        void **ppvObj)
{
  return AgileProfferServiceImpl::QueryService((AgileProfferServiceImpl *)&this->gap8, guidService, riid, ppvObj);
}
