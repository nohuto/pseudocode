/*
 * XREFs of ?Update@CLastUnlockTimeMetadata@Diagnostics@Microsoft@@UEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x1800B4AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18007BB7C (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x18010BBDC (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 */

TLG_STATUS __fastcall Microsoft::Diagnostics::CLastUnlockTimeMetadata::Update(_FILETIME *a1, __int64 *a2)
{
  __int64 v2; // rbx
  _OWORD *v4; // rax
  TLG_STATUS result; // eax
  const GUID *v6; // r8
  const GUID *v7; // r9
  _FILETIME SystemTimeAsFileTime[2]; // [rsp+30h] [rbp-29h] BYREF
  __int128 v9; // [rsp+40h] [rbp-19h] BYREF
  _QWORD v10[2]; // [rsp+50h] [rbp-9h] BYREF
  __int128 v11; // [rsp+60h] [rbp+7h] BYREF
  _BYTE pData[32]; // [rsp+70h] [rbp+17h] BYREF
  _FILETIME *v13; // [rsp+90h] [rbp+37h]
  int v14; // [rsp+98h] [rbp+3Fh]
  int v15; // [rsp+9Ch] [rbp+43h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v2 = *a2;
  SystemTimeAsFileTime[1].dwLowDateTime = 0;
  v10[0] = L"Event";
  v10[1] = 5LL;
  *(_QWORD *)&v9 = L"data";
  *((_QWORD *)&v9 + 1) = 4LL;
  SystemTimeAsFileTime[0] = (_FILETIME)(v2 + 8);
  v4 = JsonBuilder::find<>((__int64 *)(v2 + 8), &v11, (__int64)SystemTimeAsFileTime, (__int64)&v9);
  JsonBuilder::find<>((__int64 *)(v2 + 8), &v9, (__int64)v4, (__int64)v10);
  if ( !DWORD2(v9) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      69LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastunlocktimemetadata.cpp",
      (const char *)0x80070490LL);
    __debugbreak();
  }
  result = JsonImplementType<unsigned __int64>::ConvertTo(*(_QWORD *)v9 + 4LL * DWORD2(v9), SystemTimeAsFileTime);
  if ( !(_BYTE)result )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      72LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastunlocktimemetadata.cpp",
      (const char *)0x8007070CLL);
    __debugbreak();
  }
  if ( *(_QWORD *)SystemTimeAsFileTime == 5LL )
  {
    GetSystemTimeAsFileTime(SystemTimeAsFileTime);
    result = SystemTimeAsFileTime[0].dwLowDateTime;
    a1[8] = SystemTimeAsFileTime[0];
  }
  if ( (unsigned int)hProvider > 4 && (qword_1801CD860 & 0x100000) != 0 )
  {
    result = qword_1801CD868 & 0x100000;
    if ( (qword_1801CD868 & 0x100000) == qword_1801CD868 )
    {
      v15 = 0;
      v13 = a1 + 8;
      v14 = 8;
      return TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016E186, v6, v7, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return result;
}
