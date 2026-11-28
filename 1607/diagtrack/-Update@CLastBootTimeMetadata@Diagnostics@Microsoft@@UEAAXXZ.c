/*
 * XREFs of ?Update@CLastBootTimeMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x18003EB80
 * Callers:
 *     ??$make_shared@VCLastBootTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VCLastBootTimeMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x18003E9B8 (--$make_shared@VCLastBootTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VCLastBo.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

void __fastcall Microsoft::Diagnostics::CLastBootTimeMetadata::Update(
        Microsoft::Diagnostics::CLastBootTimeMetadata *this)
{
  NTSTATUS v2; // eax
  signed int v3; // eax
  const GUID *v4; // r9
  bool v5; // sf
  UINT32 cData; // [rsp+20h] [rbp-88h]
  _QWORD SystemInformation[6]; // [rsp+30h] [rbp-78h] BYREF
  _BYTE pData[32]; // [rsp+60h] [rbp-48h] BYREF
  char *v9; // [rsp+80h] [rbp-28h]
  int v10; // [rsp+88h] [rbp-20h]
  int v11; // [rsp+8Ch] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v2 = NtQuerySystemInformation(SystemTimeOfDayInformation, SystemInformation, 0x30u, 0LL);
  v3 = RtlNtStatusToDosError(v2);
  v5 = v3 < 0;
  if ( v3 > 0 )
  {
    v3 = (unsigned __int16)v3 | 0x80070000;
    v5 = v3 < 0;
  }
  if ( v5 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3E,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastboottimemetadata.cpp",
      (const char *)(unsigned int)v3,
      cData);
    __debugbreak();
  }
  *((_QWORD *)this + 2) = SystemInformation[0];
  if ( (unsigned int)hProvider > 4
    && (qword_1801CD860 & 0x100000) != 0
    && (qword_1801CD868 & 0x100000) == qword_1801CD868 )
  {
    v11 = 0;
    v9 = (char *)this + 16;
    v10 = 8;
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_18016DC6D,
      (LPCGUID)0x100000,
      v4,
      3u,
      (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
