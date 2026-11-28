/*
 * XREFs of ?Shell_Favorites_RibbonVerb_@FavoritesTelemetry@@QEBAXPEAUIShellItem@@_NH@Z @ 0x18029899C
 * Callers:
 *     ??$Shell_Favorites_RibbonVerb@PEAUIShellItem@@_NH@FavoritesTelemetry@@SAX$$QEAPEAUIShellItem@@$$QEA_N$$QEAH@Z @ 0x180297258 (--$Shell_Favorites_RibbonVerb@PEAUIShellItem@@_NH@FavoritesTelemetry@@SAX$$QEAPEAUIShellItem@@$$.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1800385A4 (_TlgKeywordOn.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x1800393C0 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800394A0 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     _TlgCreateWsz @ 0x18004DC6C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180093CA0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?GetHashFromShellItem@FileExplorerTelemetryDesktop@@IEBAJPEAUIShellItem@@PEAG_K@Z @ 0x1801C1470 (-GetHashFromShellItem@FileExplorerTelemetryDesktop@@IEBAJPEAUIShellItem@@PEAG_K@Z.c)
 *     ?get@?$static_lazy@VFavoritesTelemetry@@@details@wil@@QEAAPEAVFavoritesTelemetry@@P6AXXZ@Z @ 0x1801D563C (-get@-$static_lazy@VFavoritesTelemetry@@@details@wil@@QEAAPEAVFavoritesTelemetry@@P6AXXZ@Z.c)
 */

void __fastcall FavoritesTelemetry::Shell_Favorites_RibbonVerb_(
        FavoritesTelemetry *this,
        IUnknown *punk,
        unsigned __int8 a3,
        int a4)
{
  wil::TraceLoggingProvider *v8; // rax
  __int64 v9; // rcx
  TraceLoggingHProvider *v10; // rax
  TraceLoggingHProvider v11; // r10
  int v12; // [rsp+30h] [rbp-D0h] BYREF
  int v13; // [rsp+34h] [rbp-CCh] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v15[16]; // [rsp+60h] [rbp-A0h] BYREF
  int *v16; // [rsp+70h] [rbp-90h]
  int v17; // [rsp+78h] [rbp-88h]
  int v18; // [rsp+7Ch] [rbp-84h]
  int *v19; // [rsp+80h] [rbp-80h]
  int v20; // [rsp+88h] [rbp-78h]
  int v21; // [rsp+8Ch] [rbp-74h]
  WCHAR pwsz[264]; // [rsp+A0h] [rbp-60h] BYREF

  v8 = (wil::TraceLoggingProvider *)wil::details::static_lazy<FavoritesTelemetry>::get(
                                      (__int64)this,
                                      (void (__cdecl *)())lambda_6d1781482f98053d9c23f1daeac3d9b0_::_lambda_invoker_cdecl_);
  if ( wil::TraceLoggingProvider::IsEnabled_(v8) )
  {
    FileExplorerTelemetryDesktop::GetHashFromShellItem(this, punk, pwsz);
    v10 = (TraceLoggingHProvider *)wil::details::static_lazy<FileExplorerLogging>::get(
                                     v9,
                                     lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
    if ( *(_DWORD *)v10[1] > 5u )
    {
      if ( TlgKeywordOn(v10[1], 0x200000000000uLL) )
      {
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v15, pwsz);
        v18 = 0;
        v21 = 0;
        v16 = &v12;
        v12 = a3;
        v19 = &v13;
        v17 = 4;
        v13 = a4;
        v20 = 4;
        TlgWrite(v11, &unk_180565E83, 0LL, 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
}
