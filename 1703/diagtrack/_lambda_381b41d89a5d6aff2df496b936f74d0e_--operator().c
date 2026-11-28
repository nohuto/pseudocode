/*
 * XREFs of _lambda_381b41d89a5d6aff2df496b936f74d0e_::operator() @ 0x18007B72C
 * Callers:
 *     wil::details::ScopeExitFn__lambda_381b41d89a5d6aff2df496b936f74d0e___::_ScopeExitFn__lambda_381b41d89a5d6aff2df496b936f74d0e___ @ 0x18007B6C0 (wil--details--ScopeExitFn__lambda_381b41d89a5d6aff2df496b936f74d0e___--_ScopeExitFn__lambda_381b.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

char __fastcall lambda_381b41d89a5d6aff2df496b936f74d0e_::operator()(int **a1)
{
  int *v1; // rax
  __int64 v2; // r10
  __int64 *v3; // r10
  __int64 v4; // rdx
  LPCGUID v5; // r8
  LPCGUID v6; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v9[16]; // [rsp+50h] [rbp-48h] BYREF
  __int64 v10; // [rsp+60h] [rbp-38h]
  int v11; // [rsp+68h] [rbp-30h]
  int v12; // [rsp+6Ch] [rbp-2Ch]

  v1 = *a1;
  if ( **a1 < 0 && (unsigned int)hProvider > 2 )
  {
    LOBYTE(v1) = TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL);
    if ( (_BYTE)v1 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v9, **(LPCWSTR **)(v2 + 8));
      v4 = *v3;
      v12 = 0;
      v10 = v4;
      v11 = 4;
      LOBYTE(v1) = TlgWrite(
                     (TraceLoggingHProvider)&hProvider,
                     &unk_1801C95A1,
                     v5,
                     v6,
                     4u,
                     (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v1;
}
