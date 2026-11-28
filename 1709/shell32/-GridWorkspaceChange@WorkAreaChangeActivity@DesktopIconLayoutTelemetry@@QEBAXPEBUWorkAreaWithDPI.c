/*
 * XREFs of ?GridWorkspaceChange@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEBAXPEBUWorkAreaWithDPI@@PEBUGridWorkspace@@HUtagPOINT@@IIW4SetIconFlags@@W4GridChangeReason@@@Z @ 0x180103120
 * Callers:
 *     ?UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PEA_N@Z @ 0x18005F9BC (-UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry.c)
 * Callees:
 *     ?get@?$static_lazy@VDesktopIconLayoutLogging@@@details@wil@@QEAAPEAVDesktopIconLayoutLogging@@P6AXXZ@Z @ 0x180061850 (-get@-$static_lazy@VDesktopIconLayoutLogging@@@details@wil@@QEAAPEAVDesktopIconLayoutLogging@@P6.c)
 *     _TlgKeywordOn @ 0x1800A1DF0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800AEA7C (_TlgWrite.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

char __fastcall DesktopIconLayoutTelemetry::WorkAreaChangeActivity::GridWorkspaceChange(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        char a6,
        char a7,
        int a8,
        int a9)
{
  TraceLoggingHProvider *v12; // rax
  const struct _TlgProvider_t *v13; // r10
  int v15; // [rsp+30h] [rbp-D0h] BYREF
  int v16; // [rsp+34h] [rbp-CCh] BYREF
  int v17; // [rsp+38h] [rbp-C8h] BYREF
  int v18; // [rsp+3Ch] [rbp-C4h] BYREF
  unsigned __int16 v19; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v20; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-B0h] BYREF
  int *v22; // [rsp+70h] [rbp-90h]
  __int64 v23; // [rsp+78h] [rbp-88h]
  int *v24; // [rsp+80h] [rbp-80h]
  __int64 v25; // [rsp+88h] [rbp-78h]
  int *v26; // [rsp+90h] [rbp-70h]
  __int64 v27; // [rsp+98h] [rbp-68h]
  int *v28; // [rsp+A0h] [rbp-60h]
  __int64 v29; // [rsp+A8h] [rbp-58h]
  __int64 *v30; // [rsp+B0h] [rbp-50h]
  __int64 v31; // [rsp+B8h] [rbp-48h]
  char *v32; // [rsp+C0h] [rbp-40h]
  __int64 v33; // [rsp+C8h] [rbp-38h]
  char *v34; // [rsp+D0h] [rbp-30h]
  __int64 v35; // [rsp+D8h] [rbp-28h]
  int *v36; // [rsp+E0h] [rbp-20h]
  __int64 v37; // [rsp+E8h] [rbp-18h]
  unsigned __int16 *v38; // [rsp+F0h] [rbp-10h]
  __int64 v39; // [rsp+F8h] [rbp-8h]
  __int64 v40; // [rsp+100h] [rbp+0h]
  int v41; // [rsp+108h] [rbp+8h]
  int v42; // [rsp+10Ch] [rbp+Ch]
  unsigned __int16 *v43; // [rsp+110h] [rbp+10h]
  __int64 v44; // [rsp+118h] [rbp+18h]
  __int64 v45; // [rsp+120h] [rbp+20h]
  int v46; // [rsp+128h] [rbp+28h]
  int v47; // [rsp+12Ch] [rbp+2Ch]
  int v48; // [rsp+178h] [rbp+78h] BYREF

  v48 = a4;
  v20 = a5;
  v19 = a4;
  v12 = (TraceLoggingHProvider *)wil::details::static_lazy<DesktopIconLayoutLogging>::get(
                                   a1,
                                   (void (__cdecl *)())lambda_fe7576f68770405f7a410c84a9e96f6b_::_lambda_invoker_cdecl_);
  if ( *(_DWORD *)v12[1] > 5u )
  {
    LOBYTE(v12) = TlgKeywordOn(v12[1], 0x400000000000uLL);
    if ( (_BYTE)v12 )
    {
      v15 = a9;
      v22 = &v15;
      v24 = &v16;
      v23 = 4LL;
      v17 = ((unsigned __int8)a8 >> 1) & 1;
      v26 = &v17;
      v16 = a8;
      v18 = ((unsigned __int8)a8 >> 2) & 1;
      v28 = &v18;
      v30 = &v20;
      v32 = &a6;
      v34 = &a7;
      v36 = &v48;
      v38 = &v19;
      v41 = 24 * v19;
      v43 = &v19;
      v46 = 20 * v19;
      v25 = 4LL;
      v27 = 4LL;
      v29 = 4LL;
      v31 = 8LL;
      v33 = 4LL;
      v35 = 4LL;
      v37 = 4LL;
      v39 = 2LL;
      v40 = a2;
      v42 = 0;
      v44 = 2LL;
      v45 = a3;
      v47 = 0;
      LOBYTE(v12) = TlgWrite(
                      v13,
                      &unk_18056AB81,
                      (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL),
                      0LL,
                      0xEu,
                      (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v12;
}
