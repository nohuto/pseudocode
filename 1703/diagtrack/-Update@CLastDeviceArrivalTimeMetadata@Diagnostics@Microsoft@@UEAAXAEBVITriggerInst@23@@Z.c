/*
 * XREFs of ?Update@CLastDeviceArrivalTimeMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x180108090
 * Callers:
 *     <none>
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::CLastDeviceArrivalTimeMetadata::Update(
        Microsoft::Diagnostics::CLastDeviceArrivalTimeMetadata *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  _FILETIME *v3; // rbx
  const struct _TlgProvider_t *v4; // rcx
  const GUID *v5; // r8
  const GUID *v6; // r9
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp-58h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-50h] BYREF
  _FILETIME *v9; // [rsp+58h] [rbp-30h]
  int v10; // [rsp+60h] [rbp-28h]
  int v11; // [rsp+64h] [rbp-24h]

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v3 = (_FILETIME *)((char *)this + 64);
  *v3 = SystemTimeAsFileTime;
  if ( (unsigned int)hProvider > 4 )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
    {
      v11 = 0;
      v9 = v3;
      v10 = 8;
      TlgWrite(v4, &unk_1801CDEA6, v5, v6, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
