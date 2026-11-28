/*
 * XREFs of ?Update@CLastDeviceArrivalTimeMetadata@Diagnostics@Microsoft@@UEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x1800B4F60
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

TLG_STATUS __fastcall Microsoft::Diagnostics::CLastDeviceArrivalTimeMetadata::Update(_FILETIME *a1)
{
  const GUID *v2; // r8
  const GUID *v3; // r9
  _FILETIME *v4; // rbx
  TLG_STATUS result; // eax
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  _FILETIME *v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+60h] [rbp-18h]
  int v10; // [rsp+64h] [rbp-14h]

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v4 = a1 + 8;
  result = SystemTimeAsFileTime.dwLowDateTime;
  *v4 = SystemTimeAsFileTime;
  if ( (unsigned int)hProvider > 4 && (qword_1801CD860 & 0x100000) != 0 )
  {
    result = qword_1801CD868 & 0x100000;
    if ( (qword_1801CD868 & 0x100000) == qword_1801CD868 )
    {
      v10 = 0;
      v8 = v4;
      v9 = 8;
      return TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016E274, v2, v3, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return result;
}
