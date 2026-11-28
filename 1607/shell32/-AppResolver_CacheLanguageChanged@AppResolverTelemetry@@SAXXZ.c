/*
 * XREFs of ?AppResolver_CacheLanguageChanged@AppResolverTelemetry@@SAXXZ @ 0x180567540
 * Callers:
 *     ?IsCacheMatchingLanguage@CAppResolver@@UEAAJPEAH@Z @ 0x1800F1FF0 (-IsCacheMatchingLanguage@CAppResolver@@UEAAJPEAH@Z.c)
 * Callees:
 *     _TlgWrite @ 0x1800A7A64 (_TlgWrite.c)
 *     ?Instance@AppResolverLogging@@KAPEAV1@XZ @ 0x1800AA710 (-Instance@AppResolverLogging@@KAPEAV1@XZ.c)
 *     _TlgKeywordOn @ 0x1800ABC40 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

void AppResolverTelemetry::AppResolver_CacheLanguageChanged(void)
{
  const struct _TlgProvider_t *v0; // rcx
  const struct _TlgProvider_t *v1; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  v0 = (const struct _TlgProvider_t *)*((_QWORD *)AppResolverLogging::Instance() + 1);
  if ( *(_DWORD *)v0 > 5u )
  {
    if ( TlgKeywordOn(v0, 0x200000000000uLL) )
      TlgWrite(v1, &unk_1806349B4, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
