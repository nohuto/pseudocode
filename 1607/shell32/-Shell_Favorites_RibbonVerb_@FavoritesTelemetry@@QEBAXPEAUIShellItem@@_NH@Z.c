/*
 * XREFs of ?Shell_Favorites_RibbonVerb_@FavoritesTelemetry@@QEBAXPEAUIShellItem@@_NH@Z @ 0x18033ADB0
 * Callers:
 *     _lambda_3de4f07030cca1b4333047b6ebe3019f_::operator() @ 0x180339944 (_lambda_3de4f07030cca1b4333047b6ebe3019f_--operator().c)
 * Callees:
 *     _TlgWrite @ 0x1800A7A64 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1800ABC40 (_TlgKeywordOn.c)
 *     ?Instance@FileExplorerLogging@@KAPEAV1@XZ @ 0x1800ACEE4 (-Instance@FileExplorerLogging@@KAPEAV1@XZ.c)
 *     _TlgCreateWsz @ 0x1800F6BF4 (_TlgCreateWsz.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800F6E88 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?GetHashFromShellItem@FileExplorerTelemetryDesktop@@IEBAJPEAUIShellItem@@PEAG_K@Z @ 0x1802807D8 (-GetHashFromShellItem@FileExplorerTelemetryDesktop@@IEBAJPEAUIShellItem@@PEAG_K@Z.c)
 *     ?Instance@FavoritesTelemetry@@KAPEAV1@XZ @ 0x18028261C (-Instance@FavoritesTelemetry@@KAPEAV1@XZ.c)
 */

void __fastcall FavoritesTelemetry::Shell_Favorites_RibbonVerb_(
        FavoritesTelemetry *this,
        IUnknown *a2,
        unsigned __int8 a3,
        int a4)
{
  wil::TraceLoggingProvider *v8; // rax
  struct FileExplorerLogging *v9; // rax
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
    FileExplorerTelemetryDesktop::GetHashFromShellItem(this, a2, pwsz);
    v9 = FileExplorerLogging::Instance();
    if ( **((_DWORD **)v9 + 1) > 5u )
    {
      if ( TlgKeywordOn(*((TraceLoggingHProvider *)v9 + 1), 0x200000000000uLL) )
      {
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v14, pwsz);
        v17 = 0;
        v20 = 0;
        v15 = &v11;
        v11 = a3;
        v18 = &v12;
        v16 = 4;
        v12 = a4;
        v19 = 4;
        TlgWrite(v10, &unk_180630C07, 0LL, 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
}
