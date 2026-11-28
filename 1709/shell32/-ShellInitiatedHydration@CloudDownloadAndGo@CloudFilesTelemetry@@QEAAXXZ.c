/*
 * XREFs of ?ShellInitiatedHydration@CloudDownloadAndGo@CloudFilesTelemetry@@QEAAXXZ @ 0x18037E860
 * Callers:
 *     _lambda_b9c59366b7b72eef8885827a75bce7b9_::operator() @ 0x1801102C8 (_lambda_b9c59366b7b72eef8885827a75bce7b9_--operator().c)
 * Callees:
 *     _TlgKeywordOn @ 0x1800A1DF0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800AEA7C (_TlgWrite.c)
 *     ?get@?$static_lazy@VCloudFileProvider@@@details@wil@@QEAAPEAVCloudFileProvider@@P6AXXZ@Z @ 0x1800B8004 (-get@-$static_lazy@VCloudFileProvider@@@details@wil@@QEAAPEAVCloudFileProvider@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

void __fastcall CloudFilesTelemetry::CloudDownloadAndGo::ShellInitiatedHydration(
        CloudFilesTelemetry::CloudDownloadAndGo *this)
{
  const struct _TlgProvider_t *v2; // rcx
  const struct _TlgProvider_t *v3; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  v2 = (const struct _TlgProvider_t *)*((_QWORD *)wil::details::static_lazy<CloudFileProvider>::get(
                                                    (__int64)this,
                                                    (void (__cdecl *)())lambda_eaf6c2cdbe1fd0eabf0c712e7f531564_::_lambda_invoker_cdecl_)
                                      + 1);
  if ( *(_DWORD *)v2 > 5u )
  {
    if ( TlgKeywordOn(v2, 0x400000000000uLL) )
      TlgWrite(v3, &unk_180567A29, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
