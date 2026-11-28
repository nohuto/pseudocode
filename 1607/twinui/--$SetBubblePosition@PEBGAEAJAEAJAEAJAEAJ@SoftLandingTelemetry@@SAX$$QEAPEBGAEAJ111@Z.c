/*
 * XREFs of ??$SetBubblePosition@PEBGAEAJAEAJAEAJAEAJ@SoftLandingTelemetry@@SAX$$QEAPEBGAEAJ111@Z @ 0x180510D10
 * Callers:
 *     ?CreateNotification@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRING__@@PEAUIToastNotificationManagerStatics@Notifications@35@PEAUHWND__@@PEAUtagRECT@@411PEAUSOFTLANDING_BUTTON@2345@5111PEAPEAUIToastNotification@835@@Z @ 0x180512518 (-CreateNotification@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRIN.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18010EE54 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?Instance@SoftLandingLogging@@KAPEAV1@XZ @ 0x18036F4B0 (-Instance@SoftLandingLogging@@KAPEAV1@XZ.c)
 */

char __fastcall SoftLandingTelemetry::SetBubblePosition<unsigned short const *,long &,long &,long &,long &>(
        LPCWSTR *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  struct SoftLandingLogging *v9; // rax
  TraceLoggingHProvider v10; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-41h] BYREF
  _BYTE v13[16]; // [rsp+50h] [rbp-21h] BYREF
  __int64 v14; // [rsp+60h] [rbp-11h]
  __int64 v15; // [rsp+68h] [rbp-9h]
  __int64 v16; // [rsp+70h] [rbp-1h]
  __int64 v17; // [rsp+78h] [rbp+7h]
  __int64 v18; // [rsp+80h] [rbp+Fh]
  __int64 v19; // [rsp+88h] [rbp+17h]
  __int64 v20; // [rsp+90h] [rbp+1Fh]
  __int64 v21; // [rsp+98h] [rbp+27h]

  v9 = SoftLandingLogging::Instance();
  if ( **((_DWORD **)v9 + 1) > 5u )
  {
    LOBYTE(v9) = TlgKeywordOn(*((TraceLoggingHProvider *)v9 + 1), 0x200000000000uLL);
    if ( (_BYTE)v9 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v13, *a1);
      v20 = a5;
      v14 = a2;
      v15 = 4LL;
      v16 = a3;
      v17 = 4LL;
      v18 = a4;
      v19 = 4LL;
      v21 = 4LL;
      LOBYTE(v9) = TlgWrite(v10, &unk_18069A5C0, 0LL, 0LL, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v9;
}
