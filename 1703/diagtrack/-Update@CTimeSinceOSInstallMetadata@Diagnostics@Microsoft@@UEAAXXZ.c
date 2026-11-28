/*
 * XREFs of ?Update@CTimeSinceOSInstallMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x180067330
 * Callers:
 *     ??0CTimeSinceOSInstallMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180067394 (--0CTimeSinceOSInstallMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::CTimeSinceOSInstallMetadata::Update(
        Microsoft::Diagnostics::CTimeSinceOSInstallMetadata *this)
{
  const struct _TlgProvider_t *v2; // rcx
  const GUID *v3; // r8
  const GUID *v4; // r9
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp-58h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-50h] BYREF
  const GUID *v7; // [rsp+58h] [rbp-30h]
  int v8; // [rsp+60h] [rbp-28h]
  int v9; // [rsp+64h] [rbp-24h]

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  *((_QWORD *)this + 2) = *(_QWORD *)&SystemTimeAsFileTime - *((_QWORD *)this + 3);
  if ( (unsigned int)hProvider > 4 )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
    {
      v9 = 0;
      v7 = v4;
      v8 = 8;
      TlgWrite(v2, &unk_1801CDB90, v3, v4, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
