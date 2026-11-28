/*
 * XREFs of ?Update@CLastBootTimeMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x180075F20
 * Callers:
 *     ??$make_shared@VCLastBootTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VCLastBootTimeMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x180075E84 (--$make_shared@VCLastBootTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VCLastBo.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E034 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::CLastBootTimeMetadata::Update(
        Microsoft::Diagnostics::CLastBootTimeMetadata *this)
{
  NTSTATUS v2; // eax
  signed int v3; // eax
  bool v4; // sf
  const struct _TlgProvider_t *v5; // rcx
  const GUID *v6; // r8
  const GUID *v7; // r9
  _QWORD SystemInformation[6]; // [rsp+30h] [rbp-78h] BYREF
  _BYTE pData[32]; // [rsp+60h] [rbp-48h] BYREF
  const GUID *v10; // [rsp+80h] [rbp-28h]
  int v11; // [rsp+88h] [rbp-20h]
  int v12; // [rsp+8Ch] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v2 = NtQuerySystemInformation(SystemTimeOfDayInformation, SystemInformation, 0x30u, 0LL);
  v3 = RtlNtStatusToDosError(v2);
  v4 = v3 < 0;
  if ( v3 > 0 )
  {
    v3 = (unsigned __int16)v3 | 0x80070000;
    v4 = v3 < 0;
  }
  if ( v4 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      61LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastboottimemetadata.cpp",
      (const char *)(unsigned int)v3);
    __debugbreak();
  }
  *((_QWORD *)this + 2) = SystemInformation[0];
  if ( (unsigned int)hProvider > 4 )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
    {
      v12 = 0;
      v10 = v7;
      v11 = 8;
      TlgWrite(v5, &unk_1801CD84E, v6, v7, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
