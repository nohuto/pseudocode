/*
 * XREFs of ?CreateInstance@CImmersiveSplashScreenCF@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180163770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveSplashScreenCF::CreateInstance(
        CImmersiveSplashScreenCF *this,
        struct IUnknown *a2,
        const struct _GUID *a3,
        void **a4)
{
  *a4 = 0LL;
  if ( a2 )
    return 2147746064LL;
  else
    return CImmersiveSplashScreen_CreateInstance(a3, a4);
}
