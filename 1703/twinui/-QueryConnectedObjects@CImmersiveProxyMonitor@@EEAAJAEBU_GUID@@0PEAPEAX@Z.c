/*
 * XREFs of ?QueryConnectedObjects@CImmersiveProxyMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800858A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveProxyMonitor::QueryConnectedObjects(
        CImmersiveProxyMonitor *this,
        const _GUID *guidService,
        const _GUID *riid,
        void **ppvObj)
{
  return AgileProfferServiceImpl::QueryService((AgileProfferServiceImpl *)&this->gap8, guidService, riid, ppvObj);
}
