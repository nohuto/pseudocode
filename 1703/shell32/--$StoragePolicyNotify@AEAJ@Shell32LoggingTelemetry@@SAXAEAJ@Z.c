/*
 * XREFs of ??$StoragePolicyNotify@AEAJ@Shell32LoggingTelemetry@@SAXAEAJ@Z @ 0x1801FFE00
 * Callers:
 *     ?_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0@Z @ 0x1800B3788 (-_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1800385A4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180093CA0 (_TlgWrite.c)
 *     ?get@?$static_lazy@VShell32Logging@@@details@wil@@QEAAPEAVShell32Logging@@P6AXXZ@Z @ 0x1800A8A1C (-get@-$static_lazy@VShell32Logging@@@details@wil@@QEAAPEAVShell32Logging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

char __fastcall Shell32LoggingTelemetry::StoragePolicyNotify<long &>(__int64 a1)
{
  LPVOID v2; // rax
  const struct _TlgProvider_t *v3; // rcx
  const struct _TlgProvider_t *v4; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v7; // [rsp+50h] [rbp-28h]
  int v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+5Ch] [rbp-1Ch]

  v2 = wil::details::static_lazy<Shell32Logging>::get(
         a1,
         lambda_1bd6615276618dee6017feb101444b78_::_lambda_invoker_cdecl_);
  v3 = (const struct _TlgProvider_t *)*((_QWORD *)v2 + 1);
  if ( *(_DWORD *)v3 > 5u )
  {
    LOBYTE(v2) = TlgKeywordOn(v3, 0x400000000000uLL);
    if ( (_BYTE)v2 )
    {
      v9 = 0;
      v7 = a1;
      v8 = 4;
      LOBYTE(v2) = TlgWrite(v4, &unk_18056306A, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v2;
}
