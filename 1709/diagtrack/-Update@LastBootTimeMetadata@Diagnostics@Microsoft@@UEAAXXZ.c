/*
 * XREFs of ?Update@LastBootTimeMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800B6AE0
 * Callers:
 *     ??$make_shared@VLastBootTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VLastBootTimeMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x1800B5534 (--$make_shared@VLastBootTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VLastBoot.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007FE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 */

void __fastcall Microsoft::Diagnostics::LastBootTimeMetadata::Update(
        Microsoft::Diagnostics::LastBootTimeMetadata *this)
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
      47LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastboottimemetadata.cpp",
      (const char *)(unsigned int)v3);
    __debugbreak();
  }
  *((_QWORD *)this + 2) = SystemInformation[0];
  if ( hProvider > 5u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x402uLL) )
    {
      v12 = 0;
      v10 = v7;
      v11 = 8;
      TlgWrite(v5, &unk_1801E40CA, v6, v7, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
