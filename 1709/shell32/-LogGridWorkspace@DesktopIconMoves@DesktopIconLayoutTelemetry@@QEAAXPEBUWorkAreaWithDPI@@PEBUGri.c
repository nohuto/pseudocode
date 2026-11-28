/*
 * XREFs of ?LogGridWorkspace@DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAAXPEBUWorkAreaWithDPI@@PEBUGridWorkspace@@HUtagPOINT@@IIW4SetIconFlags@@@Z @ 0x1804D7AF4
 * Callers:
 *     ?LogGridWorkspaces@IconLayoutEngine@@QEAAJPEAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z @ 0x1804D7C60 (-LogGridWorkspaces@IconLayoutEngine@@QEAAJPEAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VDesktopIconLayoutLogging@@@details@wil@@QEAAPEAVDesktopIconLayoutLogging@@P6AXXZ@Z @ 0x180061850 (-get@-$static_lazy@VDesktopIconLayoutLogging@@@details@wil@@QEAAPEAVDesktopIconLayoutLogging@@P6.c)
 *     _TlgWrite @ 0x1800AEA7C (_TlgWrite.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

int __fastcall DesktopIconLayoutTelemetry::DesktopIconMoves::LogGridWorkspace(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        char a6,
        char a7,
        unsigned __int8 a8)
{
  LPVOID v11; // rax
  const struct _TlgProvider_t *v12; // rcx
  int v14; // [rsp+30h] [rbp-D0h] BYREF
  int v15; // [rsp+34h] [rbp-CCh] BYREF
  unsigned __int16 v16; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v17; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-B0h] BYREF
  int *v19; // [rsp+70h] [rbp-90h]
  __int64 v20; // [rsp+78h] [rbp-88h]
  int *v21; // [rsp+80h] [rbp-80h]
  __int64 v22; // [rsp+88h] [rbp-78h]
  __int64 *v23; // [rsp+90h] [rbp-70h]
  __int64 v24; // [rsp+98h] [rbp-68h]
  char *v25; // [rsp+A0h] [rbp-60h]
  __int64 v26; // [rsp+A8h] [rbp-58h]
  char *v27; // [rsp+B0h] [rbp-50h]
  __int64 v28; // [rsp+B8h] [rbp-48h]
  int *v29; // [rsp+C0h] [rbp-40h]
  __int64 v30; // [rsp+C8h] [rbp-38h]
  unsigned __int16 *v31; // [rsp+D0h] [rbp-30h]
  __int64 v32; // [rsp+D8h] [rbp-28h]
  __int64 v33; // [rsp+E0h] [rbp-20h]
  int v34; // [rsp+E8h] [rbp-18h]
  int v35; // [rsp+ECh] [rbp-14h]
  unsigned __int16 *v36; // [rsp+F0h] [rbp-10h]
  __int64 v37; // [rsp+F8h] [rbp-8h]
  __int64 v38; // [rsp+100h] [rbp+0h]
  int v39; // [rsp+108h] [rbp+8h]
  int v40; // [rsp+10Ch] [rbp+Ch]
  int v41; // [rsp+158h] [rbp+58h] BYREF

  v41 = a4;
  v17 = a5;
  v16 = a4;
  v11 = wil::details::static_lazy<DesktopIconLayoutLogging>::get(
          a1,
          (void (__cdecl *)())lambda_fe7576f68770405f7a410c84a9e96f6b_::_lambda_invoker_cdecl_);
  v12 = (const struct _TlgProvider_t *)*((_QWORD *)v11 + 1);
  if ( *(_DWORD *)v12 > 5u )
  {
    v20 = 4LL;
    v14 = (a8 >> 1) & 1;
    v19 = &v14;
    v22 = 4LL;
    v15 = (a8 >> 2) & 1;
    v21 = &v15;
    v23 = &v17;
    v25 = &a6;
    v27 = &a7;
    v29 = &v41;
    v31 = &v16;
    v34 = 24 * v16;
    v36 = &v16;
    v39 = 20 * v16;
    v24 = 8LL;
    v26 = 4LL;
    v28 = 4LL;
    v30 = 4LL;
    v32 = 2LL;
    v33 = a2;
    v35 = 0;
    v37 = 2LL;
    v38 = a3;
    v40 = 0;
    LODWORD(v11) = TlgWrite(
                     v12,
                     &unk_18056AA47,
                     (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL),
                     0LL,
                     0xCu,
                     (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return (int)v11;
}
