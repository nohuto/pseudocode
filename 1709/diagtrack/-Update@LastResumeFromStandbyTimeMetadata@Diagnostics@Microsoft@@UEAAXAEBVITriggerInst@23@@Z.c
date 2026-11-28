/*
 * XREFs of ?Update@LastResumeFromStandbyTimeMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x1800B9510
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007FE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x1800AFD38 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@GU-$char_traits.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x1801576C8 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::LastResumeFromStandbyTimeMetadata::Update(
        _FILETIME *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  char *v2; // rbx
  __int64 v4; // rdi
  __int64 v5; // r9
  const struct _TlgProvider_t *v6; // rcx
  const GUID *v7; // r8
  const GUID *v8; // r9
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp-49h] BYREF
  __int64 v10; // [rsp+38h] [rbp-41h]
  const char *v11; // [rsp+40h] [rbp-39h] BYREF
  __int64 v12; // [rsp+48h] [rbp-31h]
  _QWORD v13[2]; // [rsp+50h] [rbp-29h] BYREF
  _QWORD *v14; // [rsp+60h] [rbp-19h] BYREF
  unsigned int v15; // [rsp+68h] [rbp-11h]
  _QWORD *v16; // [rsp+70h] [rbp-9h] BYREF
  int v17; // [rsp+78h] [rbp-1h]
  _BYTE pData[32]; // [rsp+80h] [rbp+7h] BYREF
  _FILETIME *v19; // [rsp+A0h] [rbp+27h]
  int v20; // [rsp+A8h] [rbp+2Fh]
  int v21; // [rsp+ACh] [rbp+33h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  LODWORD(v10) = 0;
  v2 = (char *)a2 + 8;
  v12 = 4LL;
  SystemTimeAsFileTime = (_FILETIME)((char *)a2 + 8);
  v11 = L"data";
  JsonBuilder::find<>((__int64)a2 + 8, (__int64)v13, (__int64)&SystemTimeAsFileTime, (__int64)&v11);
  v10 = 11LL;
  SystemTimeAsFileTime = (_FILETIME)L"TargetState";
  JsonBuilder::find<>((__int64)v2, (__int64)&v11, (__int64)v13, (__int64)&SystemTimeAsFileTime);
  if ( !(_DWORD)v12 )
  {
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(0LL, 2147943568LL);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      59LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastresumefromstandbytimemetadata.cpp",
      (const char *)0x80070490LL);
    __debugbreak();
  }
  v10 = 14LL;
  SystemTimeAsFileTime = (_FILETIME)L"EffectiveState";
  JsonBuilder::find<>((__int64)v2, (__int64)&v14, (__int64)v13, (__int64)&SystemTimeAsFileTime);
  v4 = v15;
  if ( !v15 )
  {
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(0LL, 2147943568LL);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      62LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastresumefromstandbytimemetadata.cpp",
      (const char *)0x80070490LL);
    __debugbreak();
  }
  v10 = 13LL;
  SystemTimeAsFileTime = (_FILETIME)L"WakeFromState";
  JsonBuilder::find<>((__int64)v2, (__int64)&v16, (__int64)v13, (__int64)&SystemTimeAsFileTime);
  if ( !v17 )
  {
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(0LL, 2147943568LL);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      65LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastresumefromstandbytimemetadata.cpp",
      (const char *)0x80070490LL);
    __debugbreak();
  }
  if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                           *(_QWORD *)v11 + 4LL * (unsigned int)v12,
                           &SystemTimeAsFileTime) )
  {
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(0LL, 2147944204LL);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      68LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastresumefromstandbytimemetadata.cpp",
      (const char *)0x8007070CLL);
    __debugbreak();
  }
  if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*v14 + 4 * v4, &v11) )
  {
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(0LL, 2147944204LL);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      69LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastresumefromstandbytimemetadata.cpp",
      (const char *)0x8007070CLL);
    __debugbreak();
  }
  if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*v16 + 4 * v5, v13) )
  {
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(0LL, 2147944204LL);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      70LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastresumefromstandbytimemetadata.cpp",
      (const char *)0x8007070CLL);
    __debugbreak();
  }
  if ( (SystemTimeAsFileTime != 6LL || v11 != (const char *)5) && (unsigned __int64)(v13[0] - 2LL) <= 2 )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    this[8] = SystemTimeAsFileTime;
  }
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x402uLL) )
  {
    v21 = 0;
    v19 = this + 8;
    v20 = 8;
    TlgWrite(v6, &unk_1801E481F, v7, v8, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
