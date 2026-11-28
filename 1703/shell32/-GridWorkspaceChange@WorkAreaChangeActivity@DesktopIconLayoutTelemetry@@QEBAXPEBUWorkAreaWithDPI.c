/*
 * XREFs of ?GridWorkspaceChange@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEBAXPEBUWorkAreaWithDPI@@PEBUGridWorkspace@@HUtagPOINT@@IIW4SetIconFlags@@W4GridChangeReason@@@Z @ 0x1804D6F7C
 * Callers:
 *     ?UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PEA_N@Z @ 0x1800CDAD0 (-UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1800385A4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180093CA0 (_TlgWrite.c)
 *     ?get@?$static_lazy@VDesktopIconLayoutLogging@@@details@wil@@QEAAPEAVDesktopIconLayoutLogging@@P6AXXZ@Z @ 0x1800AD710 (-get@-$static_lazy@VDesktopIconLayoutLogging@@@details@wil@@QEAAPEAVDesktopIconLayoutLogging@@P6.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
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
  LPVOID v12; // rax
  const struct _TlgProvider_t *v13; // rcx
  const struct _TlgProvider_t *v14; // rcx
  int v16; // [rsp+30h] [rbp-D0h] BYREF
  int v17; // [rsp+34h] [rbp-CCh] BYREF
  unsigned __int16 v18; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v19; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-B0h] BYREF
  int *v21; // [rsp+70h] [rbp-90h]
  __int64 v22; // [rsp+78h] [rbp-88h]
  int *v23; // [rsp+80h] [rbp-80h]
  __int64 v24; // [rsp+88h] [rbp-78h]
  __int64 *v25; // [rsp+90h] [rbp-70h]
  __int64 v26; // [rsp+98h] [rbp-68h]
  char *v27; // [rsp+A0h] [rbp-60h]
  __int64 v28; // [rsp+A8h] [rbp-58h]
  char *v29; // [rsp+B0h] [rbp-50h]
  __int64 v30; // [rsp+B8h] [rbp-48h]
  int *v31; // [rsp+C0h] [rbp-40h]
  __int64 v32; // [rsp+C8h] [rbp-38h]
  unsigned __int16 *v33; // [rsp+D0h] [rbp-30h]
  __int64 v34; // [rsp+D8h] [rbp-28h]
  __int64 v35; // [rsp+E0h] [rbp-20h]
  int v36; // [rsp+E8h] [rbp-18h]
  int v37; // [rsp+ECh] [rbp-14h]
  unsigned __int16 *v38; // [rsp+F0h] [rbp-10h]
  __int64 v39; // [rsp+F8h] [rbp-8h]
  __int64 v40; // [rsp+100h] [rbp+0h]
  int v41; // [rsp+108h] [rbp+8h]
  int v42; // [rsp+10Ch] [rbp+Ch]
  int v43; // [rsp+168h] [rbp+68h] BYREF

  v43 = a4;
  v19 = a5;
  v18 = a4;
  v12 = wil::details::static_lazy<DesktopIconLayoutLogging>::get(
          a1,
          (void (__cdecl *)())lambda_fe7576f68770405f7a410c84a9e96f6b_::_lambda_invoker_cdecl_);
  v13 = (const struct _TlgProvider_t *)*((_QWORD *)v12 + 1);
  if ( *(_DWORD *)v13 > 5u )
  {
    LOBYTE(v12) = TlgKeywordOn(v13, 0x400000000000uLL);
    if ( (_BYTE)v12 )
    {
      v16 = a9;
      v21 = &v16;
      v17 = a8;
      v23 = &v17;
      v25 = &v19;
      v27 = &a6;
      v29 = &a7;
      v31 = &v43;
      v33 = &v18;
      v36 = 24 * v18;
      v38 = &v18;
      v41 = 20 * v18;
      v22 = 4LL;
      v24 = 4LL;
      v26 = 8LL;
      v28 = 4LL;
      v30 = 4LL;
      v32 = 4LL;
      v34 = 2LL;
      v35 = a2;
      v37 = 0;
      v39 = 2LL;
      v40 = a3;
      v42 = 0;
      LOBYTE(v12) = TlgWrite(
                      v14,
                      &unk_18056A77E,
                      (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL),
                      0LL,
                      0xCu,
                      (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v12;
}
