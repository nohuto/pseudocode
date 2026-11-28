/*
 * XREFs of ?Initialize@SurfaceHubSettingsHandlersLogger@@MEAAXXZ @ 0x180173260
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180063BDC (_TlgWrite.c)
 */

void __fastcall SurfaceHubSettingsHandlersLogger::Initialize(SurfaceHubSettingsHandlersLogger *this)
{
  const struct _TlgProvider_t *v1; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  v1 = (const struct _TlgProvider_t *)*((_QWORD *)this + 3);
  if ( *(_DWORD *)v1 > 5u )
    TlgWrite(v1, &unk_1802BF98D, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
}
