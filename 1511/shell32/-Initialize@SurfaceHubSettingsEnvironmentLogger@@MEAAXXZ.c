/*
 * XREFs of ?Initialize@SurfaceHubSettingsEnvironmentLogger@@MEAAXXZ @ 0x180568640
 * Callers:
 *     <none>
 * Callees:
 *     _TlgWrite @ 0x180123BF0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall SurfaceHubSettingsEnvironmentLogger::Initialize(SurfaceHubSettingsEnvironmentLogger *this)
{
  const struct _TlgProvider_t *v1; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  v1 = (const struct _TlgProvider_t *)*((_QWORD *)this + 3);
  if ( *(_DWORD *)v1 > 5u )
    TlgWrite(v1, &unk_180649CBE, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
}
