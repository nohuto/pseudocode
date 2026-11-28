/*
 * XREFs of ??$Shell_BroadcastDVRComponent_OnShellHookMessageTask@AEAIAEAPEBG@GameDVRTraceProvider@@SAXAEAIAEAPEBG@Z @ 0x1802F2404
 * Callers:
 *     ?BroadcastDVRComponent_OnShellHookMessageTask@GameDVRTraceProvider@@SAXIPEBG@Z @ 0x1802F390C (-BroadcastDVRComponent_OnShellHookMessageTask@GameDVRTraceProvider@@SAXIPEBG@Z.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18010EE54 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     ?Instance@GameDVRTraceProvider@@KAPEAV1@XZ @ 0x180156250 (-Instance@GameDVRTraceProvider@@KAPEAV1@XZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

int __fastcall GameDVRTraceProvider::Shell_BroadcastDVRComponent_OnShellHookMessageTask<unsigned int &,unsigned short const * &>(
        __int64 a1,
        const WCHAR **a2)
{
  struct GameDVRTraceProvider *v4; // rax
  const WCHAR *v5; // rdx
  TraceLoggingHProvider v6; // r10
  UINT32 cData; // r11d
  _BYTE pData[32]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v10; // [rsp+50h] [rbp-38h]
  int v11; // [rsp+58h] [rbp-30h]
  int v12; // [rsp+5Ch] [rbp-2Ch]
  _BYTE v13[16]; // [rsp+60h] [rbp-28h] BYREF

  v4 = GameDVRTraceProvider::Instance();
  if ( **((_DWORD **)v4 + 1) > 5u )
  {
    v12 = 0;
    v5 = *a2;
    v11 = 4;
    v10 = a1;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v13, v5);
    LODWORD(v4) = TlgWrite(v6, &unk_180684429, 0LL, 0LL, cData, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return (int)v4;
}
