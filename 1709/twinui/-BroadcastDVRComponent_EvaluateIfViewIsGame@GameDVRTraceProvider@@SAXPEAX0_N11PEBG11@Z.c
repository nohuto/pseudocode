/*
 * XREFs of ?BroadcastDVRComponent_EvaluateIfViewIsGame@GameDVRTraceProvider@@SAXPEAX0_N11PEBG11@Z @ 0x1800504DC
 * Callers:
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3@Z @ 0x180039CD4 (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18004E8C4 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x1800509C0 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ @ 0x180050C18 (-OutputString@GameDVR_OutputDebug@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     atexit @ 0x1800EEA00 (atexit.c)
 */

void __fastcall GameDVRTraceProvider::BroadcastDVRComponent_EvaluateIfViewIsGame(
        void *hWnd,
        void *hWndRoot,
        bool fIsGame,
        bool fIsBlocked,
        bool fIsModern,
        const wchar_t *pwszAppId,
        bool fIsXboxApp,
        bool fIsCentennial)
{
  const wchar_t *v8; // rbx
  __int64 v9; // r10
  __int64 v10; // rax
  const unsigned __int16 *v11; // rcx
  REGHANDLE v12; // rcx
  void *v13; // r8
  int wMonth; // [rsp+30h] [rbp-D0h]
  int wDay; // [rsp+38h] [rbp-C8h]
  __int64 v16; // [rsp+38h] [rbp-C8h]
  __int64 v17; // [rsp+38h] [rbp-C8h]
  __int64 v18; // [rsp+38h] [rbp-C8h]
  __int64 v19; // [rsp+38h] [rbp-C8h]
  __int64 v20; // [rsp+38h] [rbp-C8h]
  int wHour; // [rsp+40h] [rbp-C0h]
  int wMinute; // [rsp+48h] [rbp-B8h]
  int wSecond; // [rsp+50h] [rbp-B0h]
  int wMilliseconds; // [rsp+58h] [rbp-A8h]
  bool v25; // [rsp+70h] [rbp-90h] BYREF
  bool v26; // [rsp+78h] [rbp-88h] BYREF
  int fPending; // [rsp+80h] [rbp-80h] BYREF
  LPVOID Context; // [rsp+88h] [rbp-78h] BYREF
  void *v29; // [rsp+90h] [rbp-70h] BYREF
  void *v30; // [rsp+98h] [rbp-68h] BYREF
  _EVENT_DESCRIPTOR EventDescriptor; // [rsp+A0h] [rbp-60h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+B0h] [rbp-50h] BYREF
  GameDVR_OutputDebug debugOutput; // [rsp+C0h] [rbp-40h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[10]; // [rsp+8D0h] [rbp+7D0h] BYREF

  v8 = pwszAppId;
  v29 = hWnd;
  debugOutput._next = (wchar_t *)&debugOutput;
  v30 = hWndRoot;
  v25 = fIsGame;
  v26 = fIsBlocked;
  debugOutput._remaining = 1024LL;
  GetLocalTime(&SystemTime);
  wMilliseconds = SystemTime.wMilliseconds;
  wSecond = SystemTime.wSecond;
  wMinute = SystemTime.wMinute;
  wHour = SystemTime.wHour;
  wDay = SystemTime.wDay;
  wMonth = SystemTime.wMonth;
  StringCchPrintfExW(
    debugOutput._buffer,
    debugOutput._remaining,
    &debugOutput._next,
    &debugOutput._remaining,
    0,
    L"%02d/%02d %02d:%02d:%02d.%03d [%08p] ",
    wMonth,
    wDay,
    wHour,
    wMinute,
    wSecond,
    wMilliseconds,
    NtCurrentTeb()->ClientId.UniqueThread);
  StringCchPrintfExW(
    debugOutput._next,
    debugOutput._remaining,
    &debugOutput._next,
    &debugOutput._remaining,
    0,
    L"%S: ",
    "BroadcastDVRComponent_EvaluateIfViewIsGame");
  StringCchPrintfExW(
    debugOutput._next,
    debugOutput._remaining,
    &debugOutput._next,
    &debugOutput._remaining,
    0,
    L"%S=0x%I64x ",
    "hWnd",
    v29);
  StringCchPrintfExW(
    debugOutput._next,
    debugOutput._remaining,
    &debugOutput._next,
    &debugOutput._remaining,
    0,
    L"%S=0x%I64x ",
    "hWndRoot",
    v30);
  LODWORD(v16) = v25;
  StringCchPrintfExW(
    debugOutput._next,
    debugOutput._remaining,
    &debugOutput._next,
    &debugOutput._remaining,
    0,
    L"%S=%d ",
    "fIsGame",
    v16);
  LODWORD(v17) = v26;
  StringCchPrintfExW(
    debugOutput._next,
    debugOutput._remaining,
    &debugOutput._next,
    &debugOutput._remaining,
    0,
    L"%S=%d ",
    "fIsBlocked",
    v17);
  LODWORD(v18) = fIsModern;
  StringCchPrintfExW(
    debugOutput._next,
    debugOutput._remaining,
    &debugOutput._next,
    &debugOutput._remaining,
    0,
    L"%S=%d ",
    "fIsModern",
    v18);
  StringCchPrintfExW(
    debugOutput._next,
    debugOutput._remaining,
    &debugOutput._next,
    &debugOutput._remaining,
    0,
    L"%S=\"%s\" ",
    "pwszAppId",
    v8);
  LODWORD(v19) = fIsXboxApp;
  StringCchPrintfExW(
    debugOutput._next,
    debugOutput._remaining,
    &debugOutput._next,
    &debugOutput._remaining,
    0,
    L"%S=%d ",
    "fIsXboxApp",
    v19);
  LODWORD(v20) = fIsCentennial;
  StringCchPrintfExW(
    debugOutput._next,
    debugOutput._remaining,
    &debugOutput._next,
    &debugOutput._remaining,
    0,
    L"%S=%d ",
    "fIsCentennial",
    v20);
  GameDVR_OutputDebug::OutputString(&debugOutput);
  InitOnceBeginInitialize(&`GameDVRTraceProvider::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &stru_180635DE8;
    stru_180635DE8.__vftable = (wil::TraceLoggingProvider_vtbl *)ImmersiveIconsLogging::`vftable';
    qword_180635E00 = (_TlgProvider_t *)&`GameDVRTraceProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit((void (__fastcall *)())lambda_2ba8abda6f2a4c5834755431f5f6ef9a_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register(&stru_180635DE8, qword_180635E00, v13);
    InitOnceComplete(&`GameDVRTraceProvider::Instance'::`2'::wrapper, 0, &stru_180635DE8);
  }
  v9 = *((_QWORD *)Context + 1);
  if ( *(_DWORD *)v9 > 5u )
  {
    *(_QWORD *)&_TlgData[2].Size = 8LL;
    *(_QWORD *)&_TlgData[3].Size = 8LL;
    _TlgData[2].Ptr = (unsigned __int64)&v29;
    _TlgData[3].Ptr = (unsigned __int64)&v30;
    _TlgData[4].Ptr = (unsigned __int64)&v25;
    _TlgData[5].Ptr = (unsigned __int64)&v26;
    _TlgData[6].Ptr = (unsigned __int64)&fIsModern;
    LODWORD(v10) = 0;
    *(_QWORD *)&_TlgData[4].Size = 1LL;
    v11 = pszStatus;
    *(_QWORD *)&_TlgData[5].Size = 1LL;
    *(_QWORD *)&_TlgData[6].Size = 1LL;
    if ( v8 )
    {
      v11 = v8;
      v10 = -1LL;
      do
        ++v10;
      while ( v8[v10] );
    }
    _TlgData[7].Ptr = (unsigned __int64)v11;
    _TlgData[7].Size = 2 * v10 + 2;
    _TlgData[8].Ptr = (unsigned __int64)&fIsXboxApp;
    _TlgData[9].Ptr = (unsigned __int64)&fIsCentennial;
    _TlgData[7].Reserved = 0;
    *(_QWORD *)&_TlgData[8].Size = 1LL;
    *(_QWORD *)&_TlgData[9].Size = 1LL;
    *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)&`GameDVRTraceProvider::BroadcastDVRComponent_EvaluateIfViewIsGame'::`4'::_TlgEvent._TlgLevel;
    _TlgData[0].Ptr = *(_QWORD *)(v9 + 8);
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&`GameDVRTraceProvider::BroadcastDVRComponent_EvaluateIfViewIsGame'::`4'::_TlgEvent._TlgChannel
                                    - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    v12 = *(_QWORD *)(v9 + 32);
    EventDescriptor.Keyword = 0LL;
    _TlgData[0].Size = *(unsigned __int16 *)_TlgData[0].Ptr;
    _TlgData[1].Ptr = (unsigned __int64)&`GameDVRTraceProvider::BroadcastDVRComponent_EvaluateIfViewIsGame'::`4'::_TlgEvent._TlgEvtMetaSize;
    _TlgData[1].Reserved = 1;
    _TlgData[0].Reserved = 2;
    _TlgData[1].Size = 143;
    EventWriteTransfer(v12, &EventDescriptor, 0LL, 0LL, 0xAu, _TlgData);
  }
}
