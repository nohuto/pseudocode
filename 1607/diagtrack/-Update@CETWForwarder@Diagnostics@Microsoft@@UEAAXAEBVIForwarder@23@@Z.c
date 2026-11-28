/*
 * XREFs of ?Update@CETWForwarder@Diagnostics@Microsoft@@UEAAXAEBVIForwarder@23@@Z @ 0x180100FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

void __fastcall Microsoft::Diagnostics::CETWForwarder::Update(
        Microsoft::Diagnostics::CETWForwarder *this,
        const struct Microsoft::Diagnostics::IForwarder *a2,
        __int64 a3,
        const GUID *a4)
{
  __int64 v6; // rax
  char v7; // [rsp+30h] [rbp-D0h] BYREF
  char v8; // [rsp+31h] [rbp-CFh] BYREF
  __int64 v9; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v10; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-B0h] BYREF
  char *v12; // [rsp+70h] [rbp-90h]
  __int64 v13; // [rsp+78h] [rbp-88h]
  char *v14; // [rsp+80h] [rbp-80h]
  __int64 v15; // [rsp+88h] [rbp-78h]
  __int64 *v16; // [rsp+90h] [rbp-70h]
  __int64 v17; // [rsp+98h] [rbp-68h]
  char *v18; // [rsp+A0h] [rbp-60h]
  __int64 v19; // [rsp+A8h] [rbp-58h]
  __int64 *v20; // [rsp+B0h] [rbp-50h]
  __int64 v21; // [rsp+B8h] [rbp-48h]
  char *v22; // [rsp+C0h] [rbp-40h]
  __int64 v23; // [rsp+C8h] [rbp-38h]
  char *v24; // [rsp+D0h] [rbp-30h]
  __int64 v25; // [rsp+D8h] [rbp-28h]
  char *v26; // [rsp+E0h] [rbp-20h]
  __int64 v27; // [rsp+E8h] [rbp-18h]
  char *v28; // [rsp+F0h] [rbp-10h]
  __int64 v29; // [rsp+F8h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+18h]

  if ( *((_BYTE *)a2 + 8) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      109LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwforwarder.cpp",
      (const char *)0x80070057LL);
    __debugbreak();
  }
  v6 = *((_QWORD *)a2 + 8) - *((_QWORD *)this + 8);
  if ( !v6 )
    v6 = *((_QWORD *)a2 + 9) - *((_QWORD *)this + 9);
  if ( v6 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      114LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwforwarder.cpp",
      (const char *)0x87C51012LL);
    __debugbreak();
  }
  if ( (unsigned int)hProvider > 4 && (qword_1801CD860 & 4) != 0 && (qword_1801CD868 & 4) == qword_1801CD868 )
  {
    v12 = (char *)this + 64;
    v14 = (char *)this + 80;
    v9 = *((_QWORD *)a2 + 10);
    v16 = &v9;
    v18 = (char *)this + 88;
    v10 = *((_QWORD *)a2 + 11);
    v20 = &v10;
    v22 = (char *)this + 161;
    v7 = *((_BYTE *)a2 + 161);
    v24 = &v7;
    v26 = (char *)this + 96;
    v8 = *((_BYTE *)a2 + 96);
    v28 = &v8;
    v13 = 16LL;
    v15 = 8LL;
    v17 = 8LL;
    v19 = 8LL;
    v21 = 8LL;
    v23 = 1LL;
    v25 = 1LL;
    v27 = 1LL;
    v29 = 1LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801725A7, 0LL, a4, 0xBu, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  *((_QWORD *)this + 10) = *((_QWORD *)a2 + 10);
  *((_QWORD *)this + 11) = *((_QWORD *)a2 + 11);
  *((_BYTE *)this + 161) = *((_BYTE *)a2 + 161);
  *((_BYTE *)this + 96) = *((_BYTE *)a2 + 96);
  *((_BYTE *)this + 49) = 1;
}
