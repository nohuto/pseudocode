/*
 * XREFs of ?Update@CLastApplicationInstallTimeMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800B4920
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

void __fastcall Microsoft::Diagnostics::CLastApplicationInstallTimeMetadata::Update(
        Microsoft::Diagnostics::CLastApplicationInstallTimeMetadata *this)
{
  const GUID *v2; // r8
  const GUID *v3; // r9
  _FILETIME *v4; // rbx
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  _FILETIME *v7; // [rsp+58h] [rbp-20h]
  int v8; // [rsp+60h] [rbp-18h]
  int v9; // [rsp+64h] [rbp-14h]

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v4 = (_FILETIME *)((char *)this + 40);
  *v4 = SystemTimeAsFileTime;
  if ( (unsigned int)hProvider > 4
    && (qword_1801CD860 & 0x100000) != 0
    && (qword_1801CD868 & 0x100000) == qword_1801CD868 )
  {
    v9 = 0;
    v7 = v4;
    v8 = 8;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016E131, v2, v3, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
