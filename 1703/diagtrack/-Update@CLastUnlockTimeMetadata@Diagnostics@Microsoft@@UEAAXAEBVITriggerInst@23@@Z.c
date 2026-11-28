/*
 * XREFs of ?Update@CLastUnlockTimeMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x180107BD0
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

void __fastcall Microsoft::Diagnostics::CLastUnlockTimeMetadata::Update(
        Microsoft::Diagnostics::CLastUnlockTimeMetadata *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  __int64 *v2; // rbx
  __int64 v4; // rax
  const struct _TlgProvider_t *v5; // rcx
  const GUID *v6; // r8
  const GUID *v7; // r9
  __int128 SystemTimeAsFileTime; // [rsp+30h] [rbp-29h] BYREF
  _QWORD *v9; // [rsp+40h] [rbp-19h] BYREF
  unsigned int v10; // [rsp+48h] [rbp-11h]
  __int128 v11; // [rsp+50h] [rbp-9h] BYREF
  _BYTE v12[16]; // [rsp+60h] [rbp+7h] BYREF
  _BYTE pData[32]; // [rsp+70h] [rbp+17h] BYREF
  char *v14; // [rsp+90h] [rbp+37h]
  int v15; // [rsp+98h] [rbp+3Fh]
  int v16; // [rsp+9Ch] [rbp+43h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v10 = 0;
  v2 = (__int64 *)((char *)a2 + 8);
  *((_QWORD *)&v11 + 1) = 5LL;
  *(_QWORD *)&v11 = L"Event";
  *((_QWORD *)&SystemTimeAsFileTime + 1) = 4LL;
  *(_QWORD *)&SystemTimeAsFileTime = L"data";
  v9 = (_QWORD *)((char *)a2 + 8);
  v4 = JsonBuilder::find<>((__int64 *)a2 + 1, (__int64)v12, (__int64)&v9, &SystemTimeAsFileTime);
  JsonBuilder::find<>(v2, (__int64)&v9, v4, &v11);
  if ( !v10 )
  {
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(0LL, 2147943568LL);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      68LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastunlocktimemetadata.cpp",
      (const char *)0x80070490LL);
    __debugbreak();
  }
  if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*v9 + 4LL * v10, &SystemTimeAsFileTime) )
  {
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(0LL, 2147944204LL);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      71LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastunlocktimemetadata.cpp",
      (const char *)0x8007070CLL);
    __debugbreak();
  }
  if ( (_QWORD)SystemTimeAsFileTime == 5LL )
  {
    GetSystemTimeAsFileTime((LPFILETIME)&SystemTimeAsFileTime);
    *((_QWORD *)this + 8) = SystemTimeAsFileTime;
  }
  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
  {
    v16 = 0;
    v14 = (char *)this + 64;
    v15 = 8;
    TlgWrite(v5, &unk_1801CDD67, v6, v7, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
