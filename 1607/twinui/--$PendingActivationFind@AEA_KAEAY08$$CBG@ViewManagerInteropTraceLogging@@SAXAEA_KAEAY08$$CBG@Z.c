/*
 * XREFs of ??$PendingActivationFind@AEA_KAEAY08$$CBG@ViewManagerInteropTraceLogging@@SAXAEA_KAEAY08$$CBG@Z @ 0x180541480
 * Callers:
 *     ?_FindPendingActivation@ViewEventDispatcher@@AEAAJ_KPEAPEAU?$CLinkedNode@UPendingActivationData@ViewEventDispatcher@@@@@Z @ 0x180545960 (-_FindPendingActivation@ViewEventDispatcher@@AEAAJ_KPEAPEAU-$CLinkedNode@UPendingActivationData@.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18010EE54 (_TlgCreateWsz.c)
 *     ?Instance@ViewManagerInteropLogging@@KAPEAV1@XZ @ 0x180126F14 (-Instance@ViewManagerInteropLogging@@KAPEAV1@XZ.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

int __fastcall ViewManagerInteropTraceLogging::PendingActivationFind<unsigned __int64 &,unsigned short const (&)[9]>(
        __int64 a1)
{
  struct ViewManagerInteropLogging *v2; // rax
  TraceLoggingHProvider v3; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v6; // [rsp+50h] [rbp-38h]
  int v7; // [rsp+58h] [rbp-30h]
  int v8; // [rsp+5Ch] [rbp-2Ch]
  _BYTE v9[16]; // [rsp+60h] [rbp-28h] BYREF

  v2 = ViewManagerInteropLogging::Instance();
  if ( **((_DWORD **)v2 + 1) > 5u )
  {
    v8 = 0;
    v6 = a1;
    v7 = 8;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v9, L"NotFound");
    LODWORD(v2) = TlgWrite(v3, &unk_18069D4F3, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return (int)v2;
}
