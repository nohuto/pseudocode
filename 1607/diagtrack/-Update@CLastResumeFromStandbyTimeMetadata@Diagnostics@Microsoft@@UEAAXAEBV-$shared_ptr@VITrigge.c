/*
 * XREFs of ?Update@CLastResumeFromStandbyTimeMetadata@Diagnostics@Microsoft@@UEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x1800B5490
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18007BB7C (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x18010BBDC (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 */

TLG_STATUS __fastcall Microsoft::Diagnostics::CLastResumeFromStandbyTimeMetadata::Update(_FILETIME *a1, _QWORD *a2)
{
  __int64 *v3; // rcx
  __int64 *v5; // rcx
  __int64 *v6; // rcx
  __int64 *v7; // rcx
  __int64 v8; // r9
  TLG_STATUS result; // eax
  const GUID *v10; // r8
  const GUID *v11; // r9
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp-39h] BYREF
  __int64 v13; // [rsp+38h] [rbp-31h]
  __int128 v14; // [rsp+40h] [rbp-29h] BYREF
  __int128 v15; // [rsp+50h] [rbp-19h] BYREF
  __int128 v16; // [rsp+60h] [rbp-9h] BYREF
  __int128 v17; // [rsp+70h] [rbp+7h] BYREF
  _BYTE pData[32]; // [rsp+80h] [rbp+17h] BYREF
  _FILETIME *v19; // [rsp+A0h] [rbp+37h]
  int v20; // [rsp+A8h] [rbp+3Fh]
  int v21; // [rsp+ACh] [rbp+43h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  DWORD2(v14) = 0;
  *(_QWORD *)&v15 = L"data";
  v3 = (__int64 *)(*a2 + 8LL);
  *((_QWORD *)&v15 + 1) = 4LL;
  *(_QWORD *)&v14 = v3;
  v17 = v14;
  JsonBuilder::find<>(v3, &v16, (__int64)&v17, (__int64)&v15);
  v5 = (__int64 *)(*a2 + 8LL);
  *(_QWORD *)&v14 = L"TargetState";
  *((_QWORD *)&v14 + 1) = 11LL;
  JsonBuilder::find<>(v5, &v15, (__int64)&v16, (__int64)&v14);
  if ( !DWORD2(v15) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      74LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastresumefromstandbytimemetadata.cpp",
      (const char *)0x80070490LL);
    __debugbreak();
  }
  v6 = (__int64 *)(*a2 + 8LL);
  SystemTimeAsFileTime = (_FILETIME)L"EffectiveState";
  v13 = 14LL;
  JsonBuilder::find<>(v6, &v14, (__int64)&v16, (__int64)&SystemTimeAsFileTime);
  if ( !DWORD2(v14) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      77LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastresumefromstandbytimemetadata.cpp",
      (const char *)0x80070490LL);
    __debugbreak();
  }
  v7 = (__int64 *)(*a2 + 8LL);
  SystemTimeAsFileTime = (_FILETIME)L"WakeFromState";
  v13 = 13LL;
  JsonBuilder::find<>(v7, &v17, (__int64)&v16, (__int64)&SystemTimeAsFileTime);
  if ( !DWORD2(v17) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      80LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastresumefromstandbytimemetadata.cpp",
      (const char *)0x80070490LL);
    __debugbreak();
  }
  if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                           *(_QWORD *)v15 + 4LL * DWORD2(v15),
                           &SystemTimeAsFileTime) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      83LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastresumefromstandbytimemetadata.cpp",
      (const char *)0x8007070CLL);
    __debugbreak();
  }
  if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*(_QWORD *)v14 + 4LL * DWORD2(v14), &v15) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      84LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastresumefromstandbytimemetadata.cpp",
      (const char *)0x8007070CLL);
    __debugbreak();
  }
  result = JsonImplementType<unsigned __int64>::ConvertTo(*(_QWORD *)v17 + 4 * v8, &v16);
  if ( !(_BYTE)result )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      85LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastresumefromstandbytimemetadata.cpp",
      (const char *)0x8007070CLL);
    __debugbreak();
  }
  if ( SystemTimeAsFileTime != 6LL || (_QWORD)v15 != 5LL )
  {
    result = v16 - 2;
    if ( (unsigned __int64)(v16 - 2) <= 2 )
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      result = SystemTimeAsFileTime.dwLowDateTime;
      a1[8] = SystemTimeAsFileTime;
    }
  }
  if ( (unsigned int)hProvider > 4 && (qword_1801CD860 & 0x100000) != 0 )
  {
    result = qword_1801CD868 & 0x100000;
    if ( (qword_1801CD868 & 0x100000) == qword_1801CD868 )
    {
      v21 = 0;
      v19 = a1 + 8;
      v20 = 8;
      return TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016E3C4, v10, v11, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return result;
}
