/*
 * XREFs of ?_UpdateIdleStateAndNotify@CImmersiveSessionIdleDetector@@AEAAJXZ @ 0x180106594
 * Callers:
 *     ?OnMessage@CImmersiveSessionIdleDetector@@UEAAJI_K_J@Z @ 0x1801064F0 (-OnMessage@CImmersiveSessionIdleDetector@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ??$CallSinks@PEBV_lambda_e7cbc5fb374c99f93d4a6836a4199ad4_@@@?$CEventSource@UIImmersiveSessionIdleNotification@@@@QEAAXP6AXPEAUIImmersiveSessionIdleNotification@@PEBV_lambda_e7cbc5fb374c99f93d4a6836a4199ad4_@@@Z1@Z @ 0x18001B960 (--$CallSinks@PEBV_lambda_e7cbc5fb374c99f93d4a6836a4199ad4_@@@-$CEventSource@UIImmersiveSessionId.c)
 *     ??$CallSinks@PEBV_lambda_350310f2b1f21b1ae67df574f197fbc6_@@@?$CEventSource@UIImmersiveSessionIdleNotification@@@@QEAAXP6AXPEAUIImmersiveSessionIdleNotification@@PEBV_lambda_350310f2b1f21b1ae67df574f197fbc6_@@@Z1@Z @ 0x18010684C (--$CallSinks@PEBV_lambda_350310f2b1f21b1ae67df574f197fbc6_@@@-$CEventSource@UIImmersiveSessionId.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?SessionIdleReentrancyDetected@WindowMessageServiceTelemetry@@SAXXZ @ 0x1805662B4 (-SessionIdleReentrancyDetected@WindowMessageServiceTelemetry@@SAXXZ.c)
 */

__int64 __fastcall CImmersiveSessionIdleDetector::_UpdateIdleStateAndNotify(
        CImmersiveSessionIdleDetector *this,
        __int64 a2)
{
  bool v3; // zf
  char v4; // si
  int v5; // edi
  __int64 v6; // rdx
  const struct _TlgProvider_t *v8; // rcx
  int v9; // [rsp+38h] [rbp-19h] BYREF
  CImmersiveSessionIdleDetector *v10; // [rsp+40h] [rbp-11h] BYREF
  char pData[32]; // [rsp+48h] [rbp-9h] BYREF
  int *v12; // [rsp+68h] [rbp+17h]
  __int64 v13; // [rsp+70h] [rbp+1Fh]
  CImmersiveSessionIdleDetector **v14; // [rsp+78h] [rbp+27h]
  __int64 v15; // [rsp+80h] [rbp+2Fh]

  if ( *((_BYTE *)this + 93) )
    WindowMessageServiceTelemetry::SessionIdleReentrancyDetected();
  v3 = *((_BYTE *)this + 90) == 0;
  v4 = 1;
  v5 = 0;
  *((_BYTE *)this + 93) = 1;
  if ( !v3 )
    v5 = 2;
  if ( *((_BYTE *)this + 91) )
    v5 |= 4u;
  if ( *((_BYTE *)this + 89) )
    v5 |= 1u;
  if ( *((_BYTE *)this + 92) )
    v5 |= 8u;
  v9 = v5;
  CEventSource<IImmersiveSessionIdleNotification>::CallSinks<_lambda_350310f2b1f21b1ae67df574f197fbc6_ const *>(
    (char *)this + 96,
    a2,
    &v9);
  if ( !*((_BYTE *)this + 89) && !*((_BYTE *)this + 90) && !*((_BYTE *)this + 91) && !*((_BYTE *)this + 92) )
    v4 = 0;
  if ( *((_BYTE *)this + 88) != v4 )
  {
    *((_BYTE *)this + 88) = v4;
    v10 = this;
    CEventSource<IImmersiveSessionIdleNotification>::CallSinks<_lambda_e7cbc5fb374c99f93d4a6836a4199ad4_ const *>(
      (_QWORD *)this + 12,
      v6,
      (__int64)&v10);
    if ( hProvider > 5u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
      {
        v9 = *((unsigned __int8 *)this + 88);
        v12 = &v9;
        v14 = &v10;
        v13 = 4LL;
        LODWORD(v10) = v5;
        v15 = 4LL;
        TlgWrite(v8, &unk_1806A277B, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
  *((_BYTE *)this + 93) = 0;
  return 0LL;
}
