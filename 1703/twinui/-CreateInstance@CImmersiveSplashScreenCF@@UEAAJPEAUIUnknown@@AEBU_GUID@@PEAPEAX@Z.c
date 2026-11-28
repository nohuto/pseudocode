/*
 * XREFs of ?CreateInstance@CImmersiveSplashScreenCF@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180023D80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CImmersiveSplashScreenCF::CreateInstance(
        CImmersiveSplashScreenCF *this,
        IUnknown *pUnkOuter,
        const _GUID *riid,
        void **ppv)
{
  *ppv = 0LL;
  if ( pUnkOuter )
    return -2147221232;
  else
    return CImmersiveSplashScreen_CreateInstance(riid, ppv);
}
