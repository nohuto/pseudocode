/*
 * XREFs of ?Update@CLastApplicationInstallTimeMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x180107A80
 * Callers:
 *     <none>
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::CLastApplicationInstallTimeMetadata::Update(
        Microsoft::Diagnostics::CLastApplicationInstallTimeMetadata *this)
{
  _FILETIME *v2; // rbx
  const struct _TlgProvider_t *v3; // rcx
  const GUID *v4; // r8
  const GUID *v5; // r9
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp-58h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-50h] BYREF
  _FILETIME *v8; // [rsp+58h] [rbp-30h]
  int v9; // [rsp+60h] [rbp-28h]
  int v10; // [rsp+64h] [rbp-24h]

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v2 = (_FILETIME *)((char *)this + 40);
  *v2 = SystemTimeAsFileTime;
  if ( (unsigned int)hProvider > 4 )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
    {
      v10 = 0;
      v8 = v2;
      v9 = 8;
      TlgWrite(v3, &unk_1801CDD12, v4, v5, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
