/*
 * XREFs of ?Update@CETWForwarder@Diagnostics@Microsoft@@UEAAXAEBVIForwarder@23@@Z @ 0x18015D370
 * Callers:
 *     <none>
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E034 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::CETWForwarder::Update(
        Microsoft::Diagnostics::CETWForwarder *this,
        const struct Microsoft::Diagnostics::IForwarder *a2)
{
  char *v4; // r9
  __int64 v5; // rcx
  const GUID *v6; // r8
  const GUID *v7; // r9
  char v8; // [rsp+38h] [rbp-D0h] BYREF
  char v9; // [rsp+39h] [rbp-CFh] BYREF
  __int64 v10; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v11; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE pData[32]; // [rsp+58h] [rbp-B0h] BYREF
  const GUID *v13; // [rsp+78h] [rbp-90h]
  __int64 v14; // [rsp+80h] [rbp-88h]
  char *v15; // [rsp+88h] [rbp-80h]
  __int64 v16; // [rsp+90h] [rbp-78h]
  __int64 *v17; // [rsp+98h] [rbp-70h]
  __int64 v18; // [rsp+A0h] [rbp-68h]
  char *v19; // [rsp+A8h] [rbp-60h]
  __int64 v20; // [rsp+B0h] [rbp-58h]
  __int64 *v21; // [rsp+B8h] [rbp-50h]
  __int64 v22; // [rsp+C0h] [rbp-48h]
  char *v23; // [rsp+C8h] [rbp-40h]
  __int64 v24; // [rsp+D0h] [rbp-38h]
  char *v25; // [rsp+D8h] [rbp-30h]
  __int64 v26; // [rsp+E0h] [rbp-28h]
  char *v27; // [rsp+E8h] [rbp-20h]
  __int64 v28; // [rsp+F0h] [rbp-18h]
  char *v29; // [rsp+F8h] [rbp-10h]
  __int64 v30; // [rsp+100h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+28h]

  if ( *((_BYTE *)a2 + 8) )
  {
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(0LL, 2147942487LL);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      103LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwforwarder.cpp",
      (const char *)0x80070057LL);
    __debugbreak();
  }
  v4 = (char *)this + 64;
  v5 = *((_QWORD *)a2 + 8) - *((_QWORD *)this + 8);
  if ( !v5 )
    v5 = *((_QWORD *)a2 + 9) - *((_QWORD *)v4 + 1);
  if ( v5 )
  {
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(0LL, 2277838866LL);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      108LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwforwarder.cpp",
      (const char *)0x87C51012LL);
    __debugbreak();
  }
  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 4uLL) )
  {
    v13 = v7;
    v15 = (char *)this + 80;
    v10 = *((_QWORD *)a2 + 10);
    v17 = &v10;
    v19 = (char *)this + 88;
    v11 = *((_QWORD *)a2 + 11);
    v21 = &v11;
    v23 = (char *)this + 161;
    v8 = *((_BYTE *)a2 + 161);
    v25 = &v8;
    v27 = (char *)this + 96;
    v9 = *((_BYTE *)a2 + 96);
    v29 = &v9;
    v14 = 16LL;
    v16 = 8LL;
    v18 = 8LL;
    v20 = 8LL;
    v22 = 8LL;
    v24 = 1LL;
    v26 = 1LL;
    v28 = 1LL;
    v30 = 1LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D3479, v6, v7, 0xBu, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  *((_QWORD *)this + 10) = *((_QWORD *)a2 + 10);
  *((_QWORD *)this + 11) = *((_QWORD *)a2 + 11);
  *((_BYTE *)this + 161) = *((_BYTE *)a2 + 161);
  *((_BYTE *)this + 96) = *((_BYTE *)a2 + 96);
  *((_BYTE *)this + 49) = 1;
}
