/*
 * XREFs of ?Update@CLastResumeFromStandbyTimeMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x180108600
 * Callers:
 *     <none>
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E034 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x1800DDE30 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@GU-$char_traits.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x18016B370 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CLastResumeFromStandbyTimeMetadata::Update(
        Microsoft::Diagnostics::CLastResumeFromStandbyTimeMetadata *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  __int64 *v2; // rbx
  __int64 v4; // rdi
  __int64 v5; // r9
  const struct _TlgProvider_t *v6; // rcx
  const GUID *v7; // r8
  const GUID *v8; // r9
  __int128 SystemTimeAsFileTime; // [rsp+30h] [rbp-49h] BYREF
  __int128 v10; // [rsp+40h] [rbp-39h] BYREF
  _QWORD v11[2]; // [rsp+50h] [rbp-29h] BYREF
  _QWORD *v12; // [rsp+60h] [rbp-19h] BYREF
  unsigned int v13; // [rsp+68h] [rbp-11h]
  _QWORD *v14; // [rsp+70h] [rbp-9h] BYREF
  int v15; // [rsp+78h] [rbp-1h]
  _BYTE pData[32]; // [rsp+80h] [rbp+7h] BYREF
  char *v17; // [rsp+A0h] [rbp+27h]
  int v18; // [rsp+A8h] [rbp+2Fh]
  int v19; // [rsp+ACh] [rbp+33h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  DWORD2(SystemTimeAsFileTime) = 0;
  v2 = (__int64 *)((char *)a2 + 8);
  *((_QWORD *)&v10 + 1) = 4LL;
  *(_QWORD *)&SystemTimeAsFileTime = (char *)a2 + 8;
  *(_QWORD *)&v10 = L"data";
  JsonBuilder::find<>((__int64 *)a2 + 1, (__int64)v11, (__int64)&SystemTimeAsFileTime, &v10);
  *((_QWORD *)&SystemTimeAsFileTime + 1) = 11LL;
  *(_QWORD *)&SystemTimeAsFileTime = L"TargetState";
  JsonBuilder::find<>(v2, (__int64)&v10, (__int64)v11, &SystemTimeAsFileTime);
  if ( !DWORD2(v10) )
  {
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(0LL, 2147943568LL);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      73LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastresumefromstandbytimemetadata.cpp",
      (const char *)0x80070490LL);
    __debugbreak();
  }
  *((_QWORD *)&SystemTimeAsFileTime + 1) = 14LL;
  *(_QWORD *)&SystemTimeAsFileTime = L"EffectiveState";
  JsonBuilder::find<>(v2, (__int64)&v12, (__int64)v11, &SystemTimeAsFileTime);
  v4 = v13;
  if ( !v13 )
  {
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(0LL, 2147943568LL);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      76LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastresumefromstandbytimemetadata.cpp",
      (const char *)0x80070490LL);
    __debugbreak();
  }
  *((_QWORD *)&SystemTimeAsFileTime + 1) = 13LL;
  *(_QWORD *)&SystemTimeAsFileTime = L"WakeFromState";
  JsonBuilder::find<>(v2, (__int64)&v14, (__int64)v11, &SystemTimeAsFileTime);
  if ( !v15 )
  {
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(0LL, 2147943568LL);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      79LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastresumefromstandbytimemetadata.cpp",
      (const char *)0x80070490LL);
    __debugbreak();
  }
  if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                           *(_QWORD *)v10 + 4LL * DWORD2(v10),
                           &SystemTimeAsFileTime) )
  {
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(0LL, 2147944204LL);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      82LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastresumefromstandbytimemetadata.cpp",
      (const char *)0x8007070CLL);
    __debugbreak();
  }
  if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*v12 + 4 * v4, &v10) )
  {
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(0LL, 2147944204LL);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      83LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastresumefromstandbytimemetadata.cpp",
      (const char *)0x8007070CLL);
    __debugbreak();
  }
  if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*v14 + 4 * v5, v11) )
  {
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(0LL, 2147944204LL);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      84LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastresumefromstandbytimemetadata.cpp",
      (const char *)0x8007070CLL);
    __debugbreak();
  }
  if ( ((_QWORD)SystemTimeAsFileTime != 6LL || (_QWORD)v10 != 5LL) && (unsigned __int64)(v11[0] - 2LL) <= 2 )
  {
    GetSystemTimeAsFileTime((LPFILETIME)&SystemTimeAsFileTime);
    *((_QWORD *)this + 8) = SystemTimeAsFileTime;
  }
  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
  {
    v19 = 0;
    v17 = (char *)this + 64;
    v18 = 8;
    TlgWrite(v6, &unk_1801CDFA5, v7, v8, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
