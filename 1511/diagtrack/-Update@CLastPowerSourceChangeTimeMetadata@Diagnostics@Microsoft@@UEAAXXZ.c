/*
 * XREFs of ?Update@CLastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x180066A60
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180039FE4 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x18003C950 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?QueryMetadata@CMetadataEngine@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUValueTypePair@@@Z @ 0x180087F80 (-QueryMetadata@CMetadataEngine@Diagnostics@Microsoft@@QEBA_NAEBV-$basic_string@GU-$char_traits@G.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x1800B9374 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BD534 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CLastPowerSourceChangeTimeMetadata::Update(_FILETIME *this)
{
  const WCHAR *v2; // rbx
  int cData; // [rsp+28h] [rbp-49h]
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp-39h] BYREF
  __int64 v5; // [rsp+40h] [rbp-31h]
  void *v6[4]; // [rsp+48h] [rbp-29h] BYREF
  int v7; // [rsp+68h] [rbp-9h]
  void *Src[6]; // [rsp+78h] [rbp+7h] BYREF
  _BYTE v9[16]; // [rsp+A8h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v5 = -2LL;
  v6[3] = (void *)7;
  v6[2] = 0LL;
  LOWORD(v6[0]) = 0;
  v7 = 0;
  std::wstring::wstring(Src, (void **)L"_isacon");
  if ( !(unsigned __int8)Microsoft::Diagnostics::CMetadataEngine::QueryMetadata(
                           *((_QWORD *)&xmmword_180176D00 + 1),
                           Src,
                           v6) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x4B,
      (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\lastpowersourcechangetimemetadata.cpp",
      (const char *)0x80070490LL,
      cData);
  std::wstring::_Tidy(Src, 1, 0LL);
  v2 = (const WCHAR *)&this[3];
  if ( (unsigned int)std::wstring::compare(&this[3], v6) )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    this[2] = SystemTimeAsFileTime;
    std::wstring::operator=((__int64)&this[3], (__int64)v6);
  }
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
  {
    Src[4] = &this[2];
    Src[5] = (void *)8;
    if ( *(_QWORD *)&this[6] >= 8uLL )
      v2 = *(const WCHAR **)v2;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v9, v2);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012C6DB, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)Src);
  }
  std::wstring::_Tidy(v6, 1, 0LL);
}
