/*
 * XREFs of ?ARCManager_CortanaFireJumpListChangeWNF@AppResolverTelemetry@@SAXXZ @ 0x18059DAB0
 * Callers:
 *     ?_s_CortanaFireJumpListChangeTimeCallback@CAppResolverCacheManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18059F6D0 (-_s_CortanaFireJumpListChangeTimeCallback@CAppResolverCacheManager@@CAXPEAU_TP_CALLBACK_INSTANCE.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1800AC5E0 (_TlgKeywordOn.c)
 *     ?Instance@AppResolverTelemetry@@KAPEAV1@XZ @ 0x1801121B0 (-Instance@AppResolverTelemetry@@KAPEAV1@XZ.c)
 *     _TlgWrite @ 0x180123BF0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void AppResolverTelemetry::ARCManager_CortanaFireJumpListChangeWNF(void)
{
  const struct _TlgProvider_t *v0; // rcx
  const struct _TlgProvider_t *v1; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  v0 = (const struct _TlgProvider_t *)*((_QWORD *)AppResolverTelemetry::Instance() + 1);
  if ( *(_DWORD *)v0 > 5u )
  {
    if ( TlgKeywordOn(v0, 0x200000000000uLL) )
      TlgWrite(v1, &unk_18064B400, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
