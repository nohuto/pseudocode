/*
 * XREFs of ?ShellNotReady@ShowViewExperience@SoftLandingTelemetry@@QEAAXXZ @ 0x180370D24
 * Callers:
 *     ?Show@CSoftLandingExperienceManager@@AEAAJXZ @ 0x180370D8C (-Show@CSoftLandingExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?Instance@SoftLandingLogging@@KAPEAV1@XZ @ 0x18036F4B0 (-Instance@SoftLandingLogging@@KAPEAV1@XZ.c)
 */

void __fastcall SoftLandingTelemetry::ShowViewExperience::ShellNotReady(SoftLandingTelemetry::ShowViewExperience *this)
{
  const struct _TlgProvider_t *v2; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  v2 = (const struct _TlgProvider_t *)*((_QWORD *)SoftLandingLogging::Instance() + 1);
  if ( *(_DWORD *)v2 > 5u )
    TlgWrite(v2, &unk_180689900, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
}
