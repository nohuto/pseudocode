/*
 * XREFs of ?EdgeUiAutoHideImmuneWorkAreaUnavailable_@EdgeTelemetry@@QEBAXXZ @ 0x18034BCE8
 * Callers:
 *     ?GetAutohideImmuneWorkArea@CEdgeUiManager@@UEAAJPEAUtagRECT@@@Z @ 0x18034BE30 (-GetAutohideImmuneWorkArea@CEdgeUiManager@@UEAAJPEAUtagRECT@@@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     ?Instance@WindowManagementLogging@@KAPEAV1@XZ @ 0x18012A8F0 (-Instance@WindowManagementLogging@@KAPEAV1@XZ.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

void __fastcall EdgeTelemetry::EdgeUiAutoHideImmuneWorkAreaUnavailable_(EdgeTelemetry *this)
{
  const struct _TlgProvider_t *v1; // rcx
  const struct _TlgProvider_t *v2; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  v1 = (const struct _TlgProvider_t *)*((_QWORD *)WindowManagementLogging::Instance() + 1);
  if ( *(_DWORD *)v1 > 5u )
  {
    if ( TlgKeywordOn(v1, 0x200000000000uLL) )
      TlgWrite(v2, &unk_18068583C, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
