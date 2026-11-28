/*
 * XREFs of ?CreateInstance@GlobalRudeWindowManagerClassFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800AB9B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall GlobalRudeWindowManagerClassFactory::CreateInstance(
        GlobalRudeWindowManagerClassFactory *this,
        IUnknown *pUnkOuter,
        const _GUID *riid,
        void **ppv)
{
  *ppv = 0LL;
  if ( pUnkOuter )
    return -2147221232;
  else
    return GlobalRudeWindowManager_CreateInstance((IRudeWindowWin32Functions *)this, riid, ppv);
}
