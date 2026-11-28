/*
 * XREFs of ?PrintType@GameDVR_OutputDebug@@QEAAXPEBDE@Z @ 0x1802F68D0
 * Callers:
 *     ?BroadcastDVRComponent_SetCameraCaptureState@GameDVRTraceProvider@@SAXPEAXEEPEBG@Z @ 0x1802F3ED8 (-BroadcastDVRComponent_SetCameraCaptureState@GameDVRTraceProvider@@SAXPEAXEEPEBG@Z.c)
 *     ?BroadcastDVRComponent_SetMicrophoneCaptureState@GameDVRTraceProvider@@SAXPEAXEEPEBG@Z @ 0x1802F410C (-BroadcastDVRComponent_SetMicrophoneCaptureState@GameDVRTraceProvider@@SAXPEAXEEPEBG@Z.c)
 * Callees:
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x180156100 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 */

void __fastcall GameDVR_OutputDebug::PrintType(GameDVR_OutputDebug *this, const char *a2, char a3)
{
  wchar_t *Format; // rax

  Format = L"%S=true ";
  if ( !a3 )
    Format = (wchar_t *)L"%S=false ";
  StringCchPrintfExW(
    *((unsigned __int16 **)this + 256),
    *((_QWORD *)this + 257),
    (unsigned __int16 **)this + 256,
    (unsigned __int64 *)this + 257,
    0,
    Format,
    a2);
}
