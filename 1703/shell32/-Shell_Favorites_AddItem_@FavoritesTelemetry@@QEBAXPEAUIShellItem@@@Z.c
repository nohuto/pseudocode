/*
 * XREFs of ?Shell_Favorites_AddItem_@FavoritesTelemetry@@QEBAXPEAUIShellItem@@@Z @ 0x1802987CC
 * Callers:
 *     ?_AddItem@CCommonPlaceFolder@@CAJPEAUIShellItem@@@Z @ 0x18029917C (-_AddItem@CCommonPlaceFolder@@CAJPEAUIShellItem@@@Z.c)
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

void __fastcall FavoritesTelemetry::Shell_Favorites_AddItem_(FavoritesTelemetry *this, IUnknown *punk)
{
  wil::TraceLoggingProvider *v4; // rax
  __int64 v5; // rcx
  TraceLoggingHProvider *v6; // rax
  TraceLoggingHProvider v7; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-258h] BYREF
  _BYTE v9[16]; // [rsp+50h] [rbp-238h] BYREF
  WCHAR pwsz[264]; // [rsp+60h] [rbp-228h] BYREF

  v4 = (wil::TraceLoggingProvider *)wil::details::static_lazy<FavoritesTelemetry>::get(
                                      (__int64)this,
                                      (void (__cdecl *)())lambda_6d1781482f98053d9c23f1daeac3d9b0_::_lambda_invoker_cdecl_);
  if ( wil::TraceLoggingProvider::IsEnabled_(v4) )
  {
    FileExplorerTelemetryDesktop::GetHashFromShellItem(this, punk, pwsz);
    v6 = (TraceLoggingHProvider *)wil::details::static_lazy<FileExplorerLogging>::get(
                                    v5,
                                    lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
    if ( *(_DWORD *)v6[1] > 5u )
    {
      if ( TlgKeywordOn(v6[1], 0x200000000000uLL) )
      {
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v9, pwsz);
        TlgWrite(v7, &unk_180565E4E, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
}
