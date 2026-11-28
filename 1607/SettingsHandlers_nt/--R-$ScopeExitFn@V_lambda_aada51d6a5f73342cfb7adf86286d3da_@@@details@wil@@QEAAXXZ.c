/*
 * XREFs of ??R?$ScopeExitFn@V_lambda_aada51d6a5f73342cfb7adf86286d3da_@@@details@wil@@QEAAXXZ @ 0x1801E6EA0
 * Callers:
 *     ?Invoke@CFlightingAccountProviderHandler@DataModel@SystemSettings@@UEAAJPEAUIWebAccountProviderCommand@ApplicationSettings@UI@Windows@@@Z @ 0x1801E7A30 (-Invoke@CFlightingAccountProviderHandler@DataModel@SystemSettings@@UEAAJPEAUIWebAccountProviderC.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x18005D748 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18005D770 (_TlgWrite.c)
 *     ?Instance@FlightSettingsTelemetryProvider@@KAPEAV1@XZ @ 0x1801DD638 (-Instance@FlightSettingsTelemetryProvider@@KAPEAV1@XZ.c)
 */

void __fastcall wil::details::ScopeExitFn<_lambda_aada51d6a5f73342cfb7adf86286d3da_>::operator()(__int64 *a1)
{
  __int64 v1; // rbx
  const struct _TlgProvider_t *v2; // rcx
  const struct _TlgProvider_t *v3; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v5; // [rsp+50h] [rbp-28h]
  int v6; // [rsp+58h] [rbp-20h]
  int v7; // [rsp+5Ch] [rbp-1Ch]

  if ( *((_BYTE *)a1 + 8) )
  {
    v1 = *a1;
    *((_BYTE *)a1 + 8) = 0;
    v2 = (const struct _TlgProvider_t *)*((_QWORD *)FlightSettingsTelemetryProvider::Instance() + 1);
    if ( *(_DWORD *)v2 > 5u )
    {
      if ( TlgKeywordOn(v2, 0x200000000000uLL) )
      {
        v7 = 0;
        v5 = v1;
        v6 = 4;
        TlgWrite(v3, &unk_18037D26C, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
}
