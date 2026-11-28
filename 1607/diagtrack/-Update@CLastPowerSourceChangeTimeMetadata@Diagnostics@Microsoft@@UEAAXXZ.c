/*
 * XREFs of ?Update@CLastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800B43D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$?9GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x18001CF40 (--$-9GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA_NAEBV-$basic_string@GU-$char_traits@G@std@.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18002DB1C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180082C2C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?QueryMetadata@CMetadataEngine@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUValueTypePair@@@Z @ 0x1800AF8AC (-QueryMetadata@CMetadataEngine@Diagnostics@Microsoft@@QEBA_NAEBV-$basic_string@GU-$char_traits@G.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CLastPowerSourceChangeTimeMetadata::Update(_FILETIME *this)
{
  const WCHAR *v2; // rbx
  LPCGUID v3; // r8
  LPCGUID v4; // r9
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp-39h] BYREF
  __int64 v6; // [rsp+40h] [rbp-31h]
  _QWORD v7[4]; // [rsp+48h] [rbp-29h] BYREF
  int v8; // [rsp+68h] [rbp-9h]
  _QWORD pData[6]; // [rsp+78h] [rbp+7h] BYREF
  _BYTE v10[16]; // [rsp+A8h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v6 = -2LL;
  v7[3] = 7LL;
  v7[2] = 0LL;
  LOWORD(v7[0]) = 0;
  v8 = 0;
  std::wstring::wstring((char *)pData, (char *)L"_isacon");
  if ( !Microsoft::Diagnostics::CMetadataEngine::QueryMetadata((__int64)xmmword_1801CF000, (__int64)pData, (__int64)v7) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      75LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastpowersourcechangetimemetadata.cpp",
      (const char *)0x80070490LL);
  std::wstring::_Tidy(pData, 1, 0LL);
  v2 = (const WCHAR *)&this[3];
  if ( std::operator!=<unsigned short>((__int64)&this[3], v7) )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    this[2] = SystemTimeAsFileTime;
    std::wstring::operator=((__int64)&this[3], (__int64)v7);
  }
  if ( (unsigned int)hProvider > 4
    && (qword_1801CD860 & 0x100000) != 0
    && (qword_1801CD868 & 0x100000) == qword_1801CD868 )
  {
    pData[4] = this + 2;
    pData[5] = 8LL;
    if ( *(_QWORD *)&this[6] >= 8uLL )
      v2 = *(const WCHAR **)v2;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v10, v2);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016DE71, v3, v4, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  std::wstring::_Tidy(v7, 1, 0LL);
}
