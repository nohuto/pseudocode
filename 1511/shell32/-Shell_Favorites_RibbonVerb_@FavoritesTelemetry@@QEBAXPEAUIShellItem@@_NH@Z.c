/*
 * XREFs of ?Shell_Favorites_RibbonVerb_@FavoritesTelemetry@@QEBAXPEAUIShellItem@@_NH@Z @ 0x180396370
 * Callers:
 *     sub_180395218 @ 0x180395218 (sub_180395218.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800AAA60 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     _TlgKeywordOn @ 0x1800AC5E0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180123BF0 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x180123CAC (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetHashFromShellItem@FileExplorerTelemetryDesktop@@IEBAJPEAUIShellItem@@PEAG_K@Z @ 0x1802AAB84 (-GetHashFromShellItem@FileExplorerTelemetryDesktop@@IEBAJPEAUIShellItem@@PEAG_K@Z.c)
 *     ?Instance@FavoritesTelemetry@@KAPEAV1@XZ @ 0x1802AC6D0 (-Instance@FavoritesTelemetry@@KAPEAV1@XZ.c)
 */

void __fastcall FavoritesTelemetry::Shell_Favorites_RibbonVerb_(
        FavoritesTelemetry *this,
        IUnknown *punk,
        unsigned __int8 a3,
        int a4)
{
  wil::TraceLoggingProvider *v8; // rax
  struct FavoritesTelemetry *v9; // rax
  TraceLoggingHProvider v10; // r10
  int v11; // [rsp+30h] [rbp-D0h] BYREF
  int v12; // [rsp+34h] [rbp-CCh] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v14[16]; // [rsp+60h] [rbp-A0h] BYREF
  int *v15; // [rsp+70h] [rbp-90h]
  int v16; // [rsp+78h] [rbp-88h]
  int v17; // [rsp+7Ch] [rbp-84h]
  int *v18; // [rsp+80h] [rbp-80h]
  int v19; // [rsp+88h] [rbp-78h]
  int v20; // [rsp+8Ch] [rbp-74h]
  WCHAR pwsz[264]; // [rsp+90h] [rbp-70h] BYREF

  v8 = FavoritesTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v8) )
  {
    FileExplorerTelemetryDesktop::GetHashFromShellItem(this, punk, pwsz);
    v9 = FavoritesTelemetry::Instance();
    if ( **((_DWORD **)v9 + 1) > 5u )
    {
      if ( TlgKeywordOn(*((TraceLoggingHProvider *)v9 + 1), 0x200000000000uLL) )
      {
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v14, pwsz);
        v17 = 0;
        v20 = 0;
        v15 = &v12;
        v12 = a3;
        v18 = &v11;
        v16 = 4;
        v11 = a4;
        v19 = 4;
        TlgWrite(v10, &unk_180647943, 0LL, 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
}
