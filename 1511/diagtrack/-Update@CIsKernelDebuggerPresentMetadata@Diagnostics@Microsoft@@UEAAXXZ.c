/*
 * XREFs of ?Update@CIsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x180066950
 * Callers:
 *     ??0?$_Ref_count_obj@VCIsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180082448 (--0-$_Ref_count_obj@VCIsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BD534 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CIsKernelDebuggerPresentMetadata::Update(
        Microsoft::Diagnostics::CIsKernelDebuggerPresentMetadata *this)
{
  NTSTATUS v2; // eax
  signed int v3; // eax
  bool v4; // sf
  const struct _TlgProvider_t *v5; // rcx
  __int64 v6; // r9
  UINT32 cData; // [rsp+20h] [rbp-58h]
  _BYTE SystemInformation[8]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  __int64 v10; // [rsp+58h] [rbp-20h]
  int v11; // [rsp+60h] [rbp-18h]
  int v12; // [rsp+64h] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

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
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x40,
      (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\iskerneldebuggerpresentmetadata.cpp",
      (const char *)(unsigned int)v3,
      cData);
    __debugbreak();
  }
  *((_BYTE *)this + 16) = SystemInformation[1] == 0;
  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
    {
      v12 = 0;
      v10 = v6;
      v11 = 1;
      TlgWrite(v5, &unk_18012C63C, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
