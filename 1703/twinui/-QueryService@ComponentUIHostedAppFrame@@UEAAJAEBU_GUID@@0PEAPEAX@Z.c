/*
 * XREFs of ?QueryService@ComponentUIHostedAppFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18039C420
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall ComponentUIHostedAppFrame::QueryService(
        ComponentUIHostedAppFrame *this,
        const _GUID *guidService,
        const _GUID *riid,
        void **ppv)
{
  return IUnknown_QueryService((IUnknown *)this[-1].m_monitorHostedApp._spHandler._obj, guidService, riid, ppv);
}
