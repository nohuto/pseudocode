/*
 * XREFs of ??$DuplicateAppIdInView@PEBGAEAU_GUID@@AEAU1@@TDLLookup_InitializeWithView@AppResolverTelemetry@@QEAAX$$QEAPEBGAEAU_GUID@@1@Z @ 0x1805785E4
 * Callers:
 *     ??$EnumerateAllTiles@V_lambda_384b5ccd1e4687403bbe9db0dc82f2a5_@@@OneCoreDataHelpers@@YAJPEAUITileInfoEnumerator@@AEBV_lambda_384b5ccd1e4687403bbe9db0dc82f2a5_@@@Z @ 0x180039724 (--$EnumerateAllTiles@V_lambda_384b5ccd1e4687403bbe9db0dc82f2a5_@@@OneCoreDataHelpers@@YAJPEAUITi.c)
 * Callees:
 *     _TlgWrite @ 0x1800A7A64 (_TlgWrite.c)
 *     ?Instance@AppResolverLogging@@KAPEAV1@XZ @ 0x1800AA710 (-Instance@AppResolverLogging@@KAPEAV1@XZ.c)
 *     _TlgKeywordOn @ 0x1800ABC40 (_TlgKeywordOn.c)
 *     _TlgCreateWsz @ 0x1800F6BF4 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

char __fastcall AppResolverTelemetry::TDLLookup_InitializeWithView::DuplicateAppIdInView<unsigned short const *,_GUID &,_GUID &>(
        __int64 a1,
        LPCWSTR *a2,
        __int128 *a3,
        __int128 *a4)
{
  struct AppResolverLogging *v8; // rax
  __int128 v9; // xmm0
  __int128 v10; // xmm0
  TraceLoggingHProvider v11; // r10
  __int128 v13; // [rsp+30h] [rbp-39h] BYREF
  __int128 v14; // [rsp+40h] [rbp-29h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-19h] BYREF
  _BYTE v16[16]; // [rsp+70h] [rbp+7h] BYREF
  __int128 *v17; // [rsp+80h] [rbp+17h]
  int v18; // [rsp+88h] [rbp+1Fh]
  int v19; // [rsp+8Ch] [rbp+23h]
  __int128 *v20; // [rsp+90h] [rbp+27h]
  int v21; // [rsp+98h] [rbp+2Fh]
  int v22; // [rsp+9Ch] [rbp+33h]

  v8 = AppResolverLogging::Instance();
  if ( **((_DWORD **)v8 + 1) > 5u )
  {
    LOBYTE(v8) = TlgKeywordOn(*((TraceLoggingHProvider *)v8 + 1), 0x200000000000uLL);
    if ( (_BYTE)v8 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v16, *a2);
      v9 = *a3;
      v19 = 0;
      v22 = 0;
      v13 = v9;
      v17 = &v13;
      v10 = *a4;
      v18 = 16;
      v20 = &v14;
      v14 = v10;
      v21 = 16;
      LOBYTE(v8) = TlgWrite(
                     v11,
                     &unk_180637CEE,
                     (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL),
                     0LL,
                     5u,
                     (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v8;
}
