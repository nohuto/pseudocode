/*
 * XREFs of ?AppResolver_CacheLanguageChanged@AppResolverTelemetry@@SAXXZ @ 0x180593614
 * Callers:
 *     ?IsCacheMatchingLanguage@CAppResolver@@UEAAJPEAH@Z @ 0x1800F7F40 (-IsCacheMatchingLanguage@CAppResolver@@UEAAJPEAH@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1800AC5E0 (_TlgKeywordOn.c)
 *     ?Instance@AppResolverTelemetry@@KAPEAV1@XZ @ 0x1801121B0 (-Instance@AppResolverTelemetry@@KAPEAV1@XZ.c)
 *     _TlgWrite @ 0x180123BF0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void AppResolverTelemetry::AppResolver_CacheLanguageChanged(void)
{
  const struct _TlgProvider_t *v0; // rcx
  const struct _TlgProvider_t *v1; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  v0 = (const struct _TlgProvider_t *)*((_QWORD *)AppResolverTelemetry::Instance() + 1);
  if ( *(_DWORD *)v0 > 5u )
  {
    if ( TlgKeywordOn(v0, 0x200000000000uLL) )
      TlgWrite(v1, &unk_18064A967, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
