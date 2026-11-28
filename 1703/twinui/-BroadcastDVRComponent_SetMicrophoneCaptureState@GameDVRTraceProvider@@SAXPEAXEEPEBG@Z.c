/*
 * XREFs of ?BroadcastDVRComponent_SetMicrophoneCaptureState@GameDVRTraceProvider@@SAXPEAXEEPEBG@Z @ 0x1801EDD00
 * Callers:
 *     _lambda_da11b599279b3208df7a27913fa6f1f7_::operator() @ 0x1801ECBB4 (_lambda_da11b599279b3208df7a27913fa6f1f7_--operator().c)
 * Callees:
 *     ??0GameDVR_OutputDebug@@QEAA@PEBD@Z @ 0x18004BDCC (--0GameDVR_OutputDebug@@QEAA@PEBD@Z.c)
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ @ 0x18004BED8 (-OutputString@GameDVR_OutputDebug@@QEAAXXZ.c)
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x18004C5B0 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??$Shell_BroadcastDVRComponent_SetMicrophoneCaptureState@AEAPEAXAEAEAEAEAEAPEBG@GameDVRTraceProvider@@SAXAEAPEAXAEAE1AEAPEBG@Z @ 0x1801EC30C (--$Shell_BroadcastDVRComponent_SetMicrophoneCaptureState@AEAPEAXAEAEAEAEAEAPEBG@GameDVRTraceProv.c)
 *     ?PrintType@GameDVR_OutputDebug@@QEAAXPEBDE@Z @ 0x1801F1134 (-PrintType@GameDVR_OutputDebug@@QEAAXPEBDE@Z.c)
 */

void __fastcall GameDVRTraceProvider::BroadcastDVRComponent_SetMicrophoneCaptureState(
        void *hWnd,
        unsigned __int8 fBroadcastMode,
        unsigned __int8 fMicrochoneEnabled,
        wchar_t *result)
{
  unsigned __int8 v5[8]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int8 booleanValue[8]; // [rsp+48h] [rbp-B8h] BYREF
  void *v7; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t *v8; // [rsp+58h] [rbp-A8h] BYREF
  GameDVR_OutputDebug debugOutput; // [rsp+60h] [rbp-A0h] BYREF

  v7 = hWnd;
  booleanValue[0] = fBroadcastMode;
  v8 = result;
  v5[0] = fMicrochoneEnabled;
  GameDVR_OutputDebug::GameDVR_OutputDebug(&debugOutput, "BroadcastDVRComponent_SetMicrophoneCaptureState");
  StringCchPrintfExW(
    debugOutput._next,
    debugOutput._remaining,
    &debugOutput._next,
    &debugOutput._remaining,
    0,
    (wchar_t *)L"%S=0x%I64x ",
    "hWnd",
    v7);
  GameDVR_OutputDebug::PrintType(&debugOutput, "fBroadcastMode", booleanValue[0]);
  GameDVR_OutputDebug::PrintType(&debugOutput, "fMicrochoneEnabled", v5[0]);
  StringCchPrintfExW(
    debugOutput._next,
    debugOutput._remaining,
    &debugOutput._next,
    &debugOutput._remaining,
    0,
    (wchar_t *)L"%S=\"%s\" ",
    "result",
    result);
  GameDVR_OutputDebug::OutputString(&debugOutput);
  GameDVRTraceProvider::Shell_BroadcastDVRComponent_SetMicrophoneCaptureState<void * &,unsigned char &,unsigned char &,unsigned short const * &>(
    (wil::details::static_lazy<GameDVRTraceProvider> *)&v7,
    booleanValue,
    v5,
    (const wchar_t **)&v8);
}
