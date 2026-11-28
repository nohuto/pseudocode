/*
 * XREFs of ??$Shell_BroadcastDVRComponent_SetMicrophoneCaptureState@AEAPEAXAEAEAEAEAEAPEBG@GameDVRTraceProvider@@SAXAEAPEAXAEAE1AEAPEBG@Z @ 0x1802F26F4
 * Callers:
 *     ?BroadcastDVRComponent_SetMicrophoneCaptureState@GameDVRTraceProvider@@SAXPEAXEEPEBG@Z @ 0x1802F410C (-BroadcastDVRComponent_SetMicrophoneCaptureState@GameDVRTraceProvider@@SAXPEAXEEPEBG@Z.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18010EE54 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     ?Instance@GameDVRTraceProvider@@KAPEAV1@XZ @ 0x180156250 (-Instance@GameDVRTraceProvider@@KAPEAV1@XZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

int __fastcall GameDVRTraceProvider::Shell_BroadcastDVRComponent_SetMicrophoneCaptureState<void * &,unsigned char &,unsigned char &,unsigned short const * &>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const WCHAR **a4)
{
  struct GameDVRTraceProvider *v8; // rax
  const WCHAR *v9; // rdx
  TraceLoggingHProvider v10; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-78h] BYREF
  __int64 v13; // [rsp+50h] [rbp-58h]
  __int64 v14; // [rsp+58h] [rbp-50h]
  __int64 v15; // [rsp+60h] [rbp-48h]
  __int64 v16; // [rsp+68h] [rbp-40h]
  __int64 v17; // [rsp+70h] [rbp-38h]
  __int64 v18; // [rsp+78h] [rbp-30h]
  _BYTE v19[16]; // [rsp+80h] [rbp-28h] BYREF

  v8 = GameDVRTraceProvider::Instance();
  if ( **((_DWORD **)v8 + 1) > 5u )
  {
    v9 = *a4;
    v13 = a1;
    v14 = 8LL;
    v15 = a2;
    v16 = 1LL;
    v17 = a3;
    v18 = 1LL;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v19, v9);
    LODWORD(v8) = TlgWrite(v10, &unk_1806849B7, 0LL, 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return (int)v8;
}
