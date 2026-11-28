/*
 * XREFs of ?Update@CIsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x18003EC10
 * Callers:
 *     ??$make_shared@VCIsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VCIsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x18003EA54 (--$make_shared@VCIsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_p.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

void __fastcall Microsoft::Diagnostics::CIsKernelDebuggerPresentMetadata::Update(
        Microsoft::Diagnostics::CIsKernelDebuggerPresentMetadata *this)
{
  NTSTATUS v2; // eax
  signed int v3; // eax
  const GUID *v4; // r9
  bool v5; // sf
  UINT32 cData; // [rsp+20h] [rbp-58h]
  _BYTE SystemInformation[8]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  char *v9; // [rsp+58h] [rbp-20h]
  int v10; // [rsp+60h] [rbp-18h]
  int v11; // [rsp+64h] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v2 = NtQuerySystemInformation(SystemKernelDebuggerInformation, SystemInformation, 2u, 0LL);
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
      (void *)0x40,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\iskerneldebuggerpresentmetadata.cpp",
      (const char *)(unsigned int)v3,
      cData);
    __debugbreak();
  }
  *((_BYTE *)this + 16) = SystemInformation[1] == 0;
  if ( (unsigned int)hProvider > 4
    && (qword_1801CD860 & 0x100000) != 0
    && (qword_1801CD868 & 0x100000) == qword_1801CD868 )
  {
    v11 = 0;
    v9 = (char *)this + 16;
    v10 = 1;
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_18016DDD2,
      (LPCGUID)0x100000,
      v4,
      3u,
      (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
