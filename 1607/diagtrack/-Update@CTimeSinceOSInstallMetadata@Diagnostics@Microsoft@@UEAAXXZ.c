/*
 * XREFs of ?Update@CTimeSinceOSInstallMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x18003EC90
 * Callers:
 *     ??0CTimeSinceOSInstallMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003ECF4 (--0CTimeSinceOSInstallMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

void __fastcall Microsoft::Diagnostics::CTimeSinceOSInstallMetadata::Update(
        Microsoft::Diagnostics::CTimeSinceOSInstallMetadata *this)
{
  const GUID *v2; // r9
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  char *v5; // [rsp+58h] [rbp-20h]
  int v6; // [rsp+60h] [rbp-18h]
  int v7; // [rsp+64h] [rbp-14h]

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  *((_QWORD *)this + 2) = *(_QWORD *)&SystemTimeAsFileTime - *((_QWORD *)this + 3);
  if ( (unsigned int)hProvider > 4
    && (qword_1801CD860 & 0x100000) != 0
    && (qword_1801CD868 & 0x100000) == qword_1801CD868 )
  {
    v7 = 0;
    v5 = (char *)this + 16;
    v6 = 8;
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_18016DFF3,
      (LPCGUID)this + 1,
      v2,
      3u,
      (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
