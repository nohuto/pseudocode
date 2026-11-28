/*
 * XREFs of ?Update@CBuildStringMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x180067F80
 * Callers:
 *     ??0CBuildStringMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180067EC8 (--0CBuildStringMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     ?GetBuildString@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180008538 (-GetBuildString@Os@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180046C18 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18005D00C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CBuildStringMetadata::Update(
        Microsoft::Diagnostics::CBuildStringMetadata *this)
{
  int BuildString; // eax
  struct _Mtx_internal_imp_t *v3; // rbx
  int v4; // eax
  void **v5; // rdi
  int v6; // eax
  LPCGUID v7; // r8
  LPCGUID v8; // r9
  void *Src[4]; // [rsp+38h] [rbp-60h] BYREF
  _BYTE pData[32]; // [rsp+58h] [rbp-40h] BYREF
  _BYTE v11[16]; // [rsp+78h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  Src[2] = 0LL;
  Src[3] = (void *)7;
  LOWORD(Src[0]) = 0;
  BuildString = Microsoft::Diagnostics::Utils::Os::GetBuildString(Src);
  if ( BuildString < 0 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x3D,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\buildstringmetadata.cpp",
      (const char *)(unsigned int)BuildString);
  }
  else
  {
    v3 = (Microsoft::Diagnostics::CBuildStringMetadata *)((char *)this + 40);
    v4 = _Mtx_lock((Microsoft::Diagnostics::CBuildStringMetadata *)((char *)this + 40));
    if ( v4 )
      std::_Throw_C_error(v4);
    v5 = (void **)((char *)this + 120);
    std::wstring::operator=(v5, Src);
    if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
    {
      if ( (unsigned __int64)v5[3] >= 8 )
        v5 = (void **)*v5;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v11, (LPCWSTR)v5);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CDB21, v7, v8, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v6 = _Mtx_unlock(v3);
    if ( v6 )
      std::_Throw_C_error(v6);
  }
  std::wstring::_Tidy_deallocate_only((__int64)Src);
}
