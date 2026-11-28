/*
 * XREFs of ?Shell_Favorites_DragInto_@FavoritesTelemetry@@QEBAXPEAUIShellItem@@J@Z @ 0x180294F60
 * Callers:
 *     ?Drop@CPFDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180294600 (-Drop@CPFDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18004A644 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800A1DF0 (_TlgKeywordOn.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x1800ACCC4 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     _TlgWrite @ 0x1800AEA7C (_TlgWrite.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?GetHashFromShellItem@FileExplorerTelemetryDesktop@@IEBAJPEAUIShellItem@@PEAG_K@Z @ 0x1801C19F0 (-GetHashFromShellItem@FileExplorerTelemetryDesktop@@IEBAJPEAUIShellItem@@PEAG_K@Z.c)
 *     ?get@?$static_lazy@VFavoritesTelemetry@@@details@wil@@QEAAPEAVFavoritesTelemetry@@P6AXXZ@Z @ 0x1801D6F80 (-get@-$static_lazy@VFavoritesTelemetry@@@details@wil@@QEAAPEAVFavoritesTelemetry@@P6AXXZ@Z.c)
 */

void __fastcall FavoritesTelemetry::Shell_Favorites_DragInto_(FavoritesTelemetry *this, IUnknown *punk, int a3)
{
  _DWORD *v6; // r9
  __int64 v7; // rcx
  TraceLoggingHProvider *v8; // rax
  TraceLoggingHProvider v9; // r10
  int v10; // [rsp+30h] [rbp-278h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-268h] BYREF
  _BYTE v12[16]; // [rsp+60h] [rbp-248h] BYREF
  int *v13; // [rsp+70h] [rbp-238h]
  int v14; // [rsp+78h] [rbp-230h]
  int v15; // [rsp+7Ch] [rbp-22Ch]
  WCHAR pwsz[264]; // [rsp+80h] [rbp-228h] BYREF

  v6 = (_DWORD *)*((_QWORD *)wil::details::static_lazy<FavoritesTelemetry>::get(
                               (__int64)this,
                               (void (__cdecl *)())lambda_6d1781482f98053d9c23f1daeac3d9b0_::_lambda_invoker_cdecl_)
                 + 1);
  if ( v6 )
  {
    if ( *v6 )
    {
      FileExplorerTelemetryDesktop::GetHashFromShellItem(this, punk, pwsz);
      v8 = (TraceLoggingHProvider *)wil::details::static_lazy<FileExplorerLogging>::get(
                                      v7,
                                      (void (__cdecl *)())lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
      if ( *(_DWORD *)v8[1] > 5u )
      {
        if ( TlgKeywordOn(v8[1], 0x200000000000uLL) )
        {
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v12, pwsz);
          v15 = 0;
          v13 = &v10;
          v10 = a3;
          v14 = 4;
          TlgWrite(v9, &unk_180565713, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
      }
    }
  }
}
