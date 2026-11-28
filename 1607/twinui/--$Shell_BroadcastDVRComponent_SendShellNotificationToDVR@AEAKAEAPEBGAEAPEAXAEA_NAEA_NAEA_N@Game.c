/*
 * XREFs of ??$Shell_BroadcastDVRComponent_SendShellNotificationToDVR@AEAKAEAPEBGAEAPEAXAEA_NAEA_NAEA_N@GameDVRTraceProvider@@SAXAEAKAEAPEBGAEAPEAXAEA_N33@Z @ 0x1802F253C
 * Callers:
 *     ?BroadcastDVRComponent_SendShellNotificationToDVR@GameDVRTraceProvider@@SAXKPEBGPEAX_N22@Z @ 0x1802F3C90 (-BroadcastDVRComponent_SendShellNotificationToDVR@GameDVRTraceProvider@@SAXKPEBGPEAX_N22@Z.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18010EE54 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     ?Instance@GameDVRTraceProvider@@KAPEAV1@XZ @ 0x180156250 (-Instance@GameDVRTraceProvider@@KAPEAV1@XZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

int __fastcall GameDVRTraceProvider::Shell_BroadcastDVRComponent_SendShellNotificationToDVR<unsigned long &,unsigned short const * &,void * &,bool &,bool &,bool &>(
        __int64 a1,
        const WCHAR **a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  struct GameDVRTraceProvider *v10; // rax
  const WCHAR *v11; // rdx
  TraceLoggingHProvider v12; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-59h] BYREF
  __int64 v15; // [rsp+50h] [rbp-39h]
  __int64 v16; // [rsp+58h] [rbp-31h]
  _BYTE v17[16]; // [rsp+60h] [rbp-29h] BYREF
  __int64 v18; // [rsp+70h] [rbp-19h]
  __int64 v19; // [rsp+78h] [rbp-11h]
  __int64 v20; // [rsp+80h] [rbp-9h]
  __int64 v21; // [rsp+88h] [rbp-1h]
  __int64 v22; // [rsp+90h] [rbp+7h]
  __int64 v23; // [rsp+98h] [rbp+Fh]
  __int64 v24; // [rsp+A0h] [rbp+17h]
  __int64 v25; // [rsp+A8h] [rbp+1Fh]

  v10 = GameDVRTraceProvider::Instance();
  if ( **((_DWORD **)v10 + 1) > 5u )
  {
    v11 = *a2;
    v15 = a1;
    v16 = 4LL;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v17, v11);
    v22 = a5;
    v24 = a6;
    v18 = a3;
    v19 = 8LL;
    v20 = a4;
    v21 = 1LL;
    v23 = 1LL;
    v25 = 1LL;
    LODWORD(v10) = TlgWrite(v12, &unk_180684381, 0LL, 0LL, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return (int)v10;
}
