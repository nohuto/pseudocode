/*
 * XREFs of ?HomegroupExplorerNavigation@HomegroupTelemetry@@SAXXZ @ 0x18031B6BC
 * Callers:
 *     ?Next@CUserFilesDescriptionEnum@@UEAAJKPEAPEAUIUnknown@@PEAK@Z @ 0x18031C500 (-Next@CUserFilesDescriptionEnum@@UEAAJKPEAPEAUIUnknown@@PEAK@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1800A1DF0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800AEA7C (_TlgWrite.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VHomegroupLogging@@@details@wil@@QEAAPEAVHomegroupLogging@@P6AXXZ@Z @ 0x180321A90 (-get@-$static_lazy@VHomegroupLogging@@@details@wil@@QEAAPEAVHomegroupLogging@@P6AXXZ@Z.c)
 */

void __fastcall HomegroupTelemetry::HomegroupExplorerNavigation(__int64 a1)
{
  const struct _TlgProvider_t *v1; // rcx
  const struct _TlgProvider_t *v2; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  v1 = *(const struct _TlgProvider_t **)(wil::details::static_lazy<HomegroupLogging>::get(
                                           a1,
                                           lambda_56acea6023925a63ff8e3baa574f41d8_::_lambda_invoker_cdecl_)
                                       + 8);
  if ( *(_DWORD *)v1 > 5u )
  {
    if ( TlgKeywordOn(v1, 0x400000000000uLL) )
      TlgWrite(v2, &unk_1805664EA, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
