/*
 * XREFs of ?BroadcastDVRComponent_SetDesktopMode@GameDVRTraceProvider@@SAXPEBG@Z @ 0x1802F4020
 * Callers:
 *     ?SetDesktopMode@BroadcastDVRComponent@@UEAAJE@Z @ 0x1802F6170 (-SetDesktopMode@BroadcastDVRComponent@@UEAAJE@Z.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18010EE54 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x180156100 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     ?Instance@GameDVRTraceProvider@@KAPEAV1@XZ @ 0x180156250 (-Instance@GameDVRTraceProvider@@KAPEAV1@XZ.c)
 *     ??0GameDVR_OutputDebug@@QEAA@PEBD@Z @ 0x1801562EC (--0GameDVR_OutputDebug@@QEAA@PEBD@Z.c)
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ @ 0x180156400 (-OutputString@GameDVR_OutputDebug@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

void __fastcall GameDVRTraceProvider::BroadcastDVRComponent_SetDesktopMode(LPCWSTR pwsz)
{
  TraceLoggingHProvider v2; // r10
  WCHAR OutputString[1024]; // [rsp+40h] [rbp-858h] BYREF
  unsigned __int16 *v4; // [rsp+840h] [rbp-58h] BYREF
  unsigned __int64 v5; // [rsp+848h] [rbp-50h] BYREF
  _BYTE pData[32]; // [rsp+850h] [rbp-48h] BYREF
  _BYTE v7[16]; // [rsp+870h] [rbp-28h] BYREF

  GameDVR_OutputDebug::GameDVR_OutputDebug((GameDVR_OutputDebug *)OutputString, "BroadcastDVRComponent_SetDesktopMode");
  StringCchPrintfExW(v4, v5, &v4, &v5, 0, (wchar_t *)L"%S=\"%s\" ", "State", pwsz);
  GameDVR_OutputDebug::OutputString(OutputString);
  if ( **((_DWORD **)GameDVRTraceProvider::Instance() + 1) > 5u )
  {
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v7, pwsz);
    TlgWrite(v2, &unk_180684A2E, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
