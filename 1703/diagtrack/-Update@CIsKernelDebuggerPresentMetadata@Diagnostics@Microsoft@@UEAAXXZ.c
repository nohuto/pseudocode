/*
 * XREFs of ?Update@CIsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x180075D60
 * Callers:
 *     ??$make_shared@VCIsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VCIsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x180075CC4 (--$make_shared@VCIsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_p.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E034 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::CIsKernelDebuggerPresentMetadata::Update(
        Microsoft::Diagnostics::CIsKernelDebuggerPresentMetadata *this)
{
  NTSTATUS v2; // eax
  signed int v3; // eax
  bool v4; // sf
  const struct _TlgProvider_t *v5; // rcx
  const GUID *v6; // r8
  const GUID *v7; // r9
  _BYTE SystemInformation[8]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-50h] BYREF
  const GUID *v10; // [rsp+58h] [rbp-30h]
  int v11; // [rsp+60h] [rbp-28h]
  int v12; // [rsp+64h] [rbp-24h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v2 = NtQuerySystemInformation(SystemKernelDebuggerInformation, SystemInformation, 2u, 0LL);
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
      63LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\iskerneldebuggerpresentmetadata.cpp",
      (const char *)(unsigned int)v3);
    __debugbreak();
  }
  *((_BYTE *)this + 16) = SystemInformation[1] == 0;
  if ( (unsigned int)hProvider > 4 )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
    {
      v12 = 0;
      v10 = v7;
      v11 = 1;
      TlgWrite(v5, &unk_1801CD9B3, v6, v7, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
