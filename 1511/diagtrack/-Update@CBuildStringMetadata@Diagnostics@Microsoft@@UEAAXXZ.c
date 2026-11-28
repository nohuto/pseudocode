/*
 * XREFs of ?Update@CBuildStringMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800846D0
 * Callers:
 *     ??0CBuildStringMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18008459C (--0CBuildStringMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18002C5F4 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?GetBuildString@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18002FAF0 (-GetBuildString@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800595D0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x1800B9374 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CBuildStringMetadata::Update(
        Microsoft::Diagnostics::CBuildStringMetadata *this)
{
  int BuildString; // eax
  _RTL_CRITICAL_SECTION *v3; // rbx
  void **v4; // rdi
  void *Src[4]; // [rsp+38h] [rbp-60h] BYREF
  _BYTE pData[32]; // [rsp+58h] [rbp-40h] BYREF
  _BYTE v7[16]; // [rsp+78h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  Src[3] = (void *)7;
  Src[2] = 0LL;
  LOWORD(Src[0]) = 0;
  BuildString = Microsoft::Diagnostics::Utils::GetBuildString(Src);
  if ( BuildString >= 0 )
  {
    v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 56);
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
    v4 = (void **)((char *)this + 96);
    std::wstring::operator=(v4, Src);
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
    {
      if ( (unsigned __int64)v4[3] >= 8 )
        v4 = (void **)*v4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v7, (LPCWSTR)v4);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012C83F, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    LeaveCriticalSection(v3);
  }
  else
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x3E,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\buildstringmetadata.cpp",
      (const char *)(unsigned int)BuildString);
  }
  std::wstring::_Tidy(Src, 1, 0LL);
}
