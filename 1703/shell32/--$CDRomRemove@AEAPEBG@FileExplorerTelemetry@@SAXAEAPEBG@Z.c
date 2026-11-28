/*
 * XREFs of ??$CDRomRemove@AEAPEBG@FileExplorerTelemetry@@SAXAEAPEBG@Z @ 0x1801A8EDC
 * Callers:
 *     ?CDBurn_OnDeviceChange@@YAJHPEBG@Z @ 0x1801AA16C (-CDBurn_OnDeviceChange@@YAJHPEBG@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x1800393C0 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     _TlgCreateWsz @ 0x18004DC6C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180093CA0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

int __fastcall FileExplorerTelemetry::CDRomRemove<unsigned short const * &>(LPCWSTR *a1)
{
  _DWORD **v2; // rax
  TraceLoggingHProvider v3; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v6[16]; // [rsp+50h] [rbp-28h] BYREF

  v2 = (_DWORD **)wil::details::static_lazy<FileExplorerLogging>::get(
                    (__int64)a1,
                    lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
  if ( *v2[1] > 5u )
  {
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v6, *a1);
    LODWORD(v2) = TlgWrite(v3, &unk_180561D18, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return (int)v2;
}
