/*
 * XREFs of ?Update@CLastBootTimeMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800824B0
 * Callers:
 *     ??0?$_Ref_count_obj@VCLastBootTimeMetadata@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1800823E0 (--0-$_Ref_count_obj@VCLastBootTimeMetadata@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BD534 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CLastBootTimeMetadata::Update(
        Microsoft::Diagnostics::CLastBootTimeMetadata *this)
{
  NTSTATUS v2; // eax
  signed int v3; // eax
  bool v4; // sf
  const struct _TlgProvider_t *v5; // rcx
  __int64 v6; // r9
  UINT32 cData; // [rsp+20h] [rbp-88h]
  _QWORD SystemInformation[6]; // [rsp+30h] [rbp-78h] BYREF
  _BYTE pData[32]; // [rsp+60h] [rbp-48h] BYREF
  __int64 v10; // [rsp+80h] [rbp-28h]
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
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3E,
      (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\lastboottimemetadata.cpp",
      (const char *)(unsigned int)v3,
      cData);
    __debugbreak();
  }
  *((_QWORD *)this + 2) = SystemInformation[0];
  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
    {
      v12 = 0;
      v10 = v6;
      v11 = 8;
      TlgWrite(v5, &unk_18012C4D7, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
