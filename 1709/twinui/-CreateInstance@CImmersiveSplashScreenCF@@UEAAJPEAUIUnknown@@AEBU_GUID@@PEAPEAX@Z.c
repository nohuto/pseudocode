/*
 * XREFs of ?CreateInstance@CImmersiveSplashScreenCF@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180010790
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveSplashScreenCF::CreateInstance(
        CImmersiveSplashScreenCF *this,
        IUnknown *pUnkOuter,
        const _GUID *riid,
        void **ppv)
{
  *ppv = 0LL;
  if ( pUnkOuter )
    return 2147746064LL;
  else
    return CImmersiveSplashScreen_CreateInstance(riid, ppv);
}
