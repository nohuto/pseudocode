/*
 * XREFs of ?OnTransportError@CAgent@Diagnostics@Microsoft@@UEAAJJAEAV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x180102A70
 * Callers:
 *     <none>
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?IncreaseHostConnectionErrorsCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1800D2660 (-IncreaseHostConnectionErrorsCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?IncreaseHostConnectionTimeoutsCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D26C0 (-IncreaseHostConnectionTimeoutsCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SignalReset@CAgent@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180102C58 (-SignalReset@CAgent@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CAgent::OnTransportError(Microsoft::Diagnostics::CAgent *this, int a2)
{
  const GUID *v2; // r9
  const struct _TlgProvider_t *v4; // rcx
  const GUID *v5; // r8
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  int *v8; // [rsp+50h] [rbp-28h]
  int v9; // [rsp+58h] [rbp-20h]
  int v10; // [rsp+5Ch] [rbp-1Ch]
  int v11; // [rsp+88h] [rbp+10h] BYREF

  v11 = a2;
  LODWORD(v2) = a2;
  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
  {
    v10 = 0;
    v8 = &v11;
    v9 = 4;
    TlgWrite(v4, &unk_1801CD1D3, v5, v2, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    LODWORD(v2) = v11;
  }
  if ( (_DWORD)v2 == -2147024775 )
    Microsoft::Diagnostics::CHeartBeat::IncreaseHostConnectionTimeoutsCounter(xmmword_18024C538);
  else
    Microsoft::Diagnostics::CHeartBeat::IncreaseHostConnectionErrorsCounter(xmmword_18024C538, (int)v2);
  Microsoft::Diagnostics::CAgent::SignalReset(this, v11 == -2147024775);
  return 0LL;
}
