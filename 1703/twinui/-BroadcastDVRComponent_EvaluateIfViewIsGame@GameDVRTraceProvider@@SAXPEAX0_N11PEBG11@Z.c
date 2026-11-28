/*
 * XREFs of ?BroadcastDVRComponent_EvaluateIfViewIsGame@GameDVRTraceProvider@@SAXPEAX0_N11PEBG11@Z @ 0x18004BFE4
 * Callers:
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3@Z @ 0x18006141C (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_.c)
 * Callees:
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x18004C5B0 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18004D36C (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     atexit @ 0x1800FEBA8 (atexit.c)
 *     ?EnsureTraceFileOpen@GameDVR_OutputDebug@@SAX_N@Z @ 0x1801F0FB0 (-EnsureTraceFileOpen@GameDVR_OutputDebug@@SAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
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
  const unsigned __int16 *v10; // rcx
  __int64 v11; // rax
  int wMonth; // [rsp+30h] [rbp-D0h]
  int wDay; // [rsp+38h] [rbp-C8h]
  __int64 v14; // [rsp+38h] [rbp-C8h]
  __int64 v15; // [rsp+38h] [rbp-C8h]
  __int64 v16; // [rsp+38h] [rbp-C8h]
  __int64 v17; // [rsp+38h] [rbp-C8h]
  __int64 v18; // [rsp+38h] [rbp-C8h]
  int wHour; // [rsp+40h] [rbp-C0h]
  int wMinute; // [rsp+48h] [rbp-B8h]
  int wSecond; // [rsp+50h] [rbp-B0h]
  int wMilliseconds; // [rsp+58h] [rbp-A8h]
  bool v23; // [rsp+70h] [rbp-90h] BYREF
  bool v24; // [rsp+78h] [rbp-88h] BYREF
  DWORD NumberOfBytesWritten; // [rsp+80h] [rbp-80h] BYREF
  int fPending; // [rsp+84h] [rbp-7Ch] BYREF
  LPVOID Context; // [rsp+88h] [rbp-78h] BYREF
  void *v28; // [rsp+90h] [rbp-70h] BYREF
  void *v29; // [rsp+98h] [rbp-68h] BYREF
  _EVENT_DESCRIPTOR EventDescriptor; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v31; // [rsp+B0h] [rbp-50h]
  wil::critical_section *v32; // [rsp+B8h] [rbp-48h]
  _SYSTEMTIME SystemTime; // [rsp+C0h] [rbp-40h] BYREF
  GameDVR_OutputDebug debugOutput; // [rsp+D0h] [rbp-30h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[10]; // [rsp+8E0h] [rbp+7E0h] BYREF
  int Buffer; // [rsp+990h] [rbp+890h] BYREF
  wchar_t v37; // [rsp+994h] [rbp+894h]

  v31 = -2LL;
  v28 = hWnd;
  v29 = hWndRoot;
  v23 = fIsGame;
  v24 = fIsBlocked;
  v8 = pwszAppId;
  debugOutput._next = (wchar_t *)&debugOutput;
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
    v28);
  StringCchPrintfExW(
    debugOutput._next,
    debugOutput._remaining,
    &debugOutput._next,
    &debugOutput._remaining,
    0,
    L"%S=0x%I64x ",
    "hWndRoot",
    v29);
  LODWORD(v14) = v23;
  StringCchPrintfExW(
    debugOutput._next,
    debugOutput._remaining,
    &debugOutput._next,
    &debugOutput._remaining,
    0,
    L"%S=%d ",
    "fIsGame",
    v14);
  LODWORD(v15) = v24;
  StringCchPrintfExW(
    debugOutput._next,
    debugOutput._remaining,
    &debugOutput._next,
    &debugOutput._remaining,
    0,
    L"%S=%d ",
    "fIsBlocked",
    v15);
  LODWORD(v16) = fIsModern;
  StringCchPrintfExW(
    debugOutput._next,
    debugOutput._remaining,
    &debugOutput._next,
    &debugOutput._remaining,
    0,
    L"%S=%d ",
    "fIsModern",
    v16);
  StringCchPrintfExW(
    debugOutput._next,
    debugOutput._remaining,
    &debugOutput._next,
    &debugOutput._remaining,
    0,
    L"%S=\"%s\" ",
    "pwszAppId",
    v8);
  LODWORD(v17) = fIsXboxApp;
  StringCchPrintfExW(
    debugOutput._next,
    debugOutput._remaining,
    &debugOutput._next,
    &debugOutput._remaining,
    0,
    L"%S=%d ",
    "fIsXboxApp",
    v17);
  LODWORD(v18) = fIsCentennial;
  StringCchPrintfExW(
    debugOutput._next,
    debugOutput._remaining,
    &debugOutput._next,
    &debugOutput._remaining,
    0,
    L"%S=%d ",
    "fIsCentennial",
    v18);
  if ( GameDVR_OutputDebug::s_fOutputToDebugger )
  {
    StringCchPrintfExW(debugOutput._next, debugOutput._remaining, &debugOutput._next, &debugOutput._remaining, 0, L"\n");
    OutputDebugStringW(debugOutput._buffer);
  }
  if ( GameDVR_OutputDebug::s_hTraceOutputFile.m_ptr != (void *)-1LL )
  {
    EnterCriticalSection(&GameDVR_OutputDebug::s_csLock.m_cs);
    v32 = &GameDVR_OutputDebug::s_csLock;
    if ( GameDVR_OutputDebug::s_hTraceOutputFile.m_ptr != (void *)-1LL )
    {
      Buffer = *(_DWORD *)L"\r\n";
      v37 = asc_180599E80[2];
      WriteFile(
        GameDVR_OutputDebug::s_hTraceOutputFile.m_ptr,
        &debugOutput,
        2 * (((char *)debugOutput._next - (char *)&debugOutput) >> 1),
        &NumberOfBytesWritten,
        0LL);
      GameDVR_OutputDebug::s_dwBytesWritten += NumberOfBytesWritten;
      WriteFile(GameDVR_OutputDebug::s_hTraceOutputFile.m_ptr, &Buffer, 4u, &NumberOfBytesWritten, 0LL);
      GameDVR_OutputDebug::s_dwBytesWritten += NumberOfBytesWritten;
      if ( GameDVR_OutputDebug::s_dwBytesWritten >= 0x100000 )
        GameDVR_OutputDebug::EnsureTraceFileOpen(1);
    }
    LeaveCriticalSection(&GameDVR_OutputDebug::s_csLock.m_cs);
  }
  InitOnceBeginInitialize(&`GameDVRTraceProvider::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &stru_180684C68;
    stru_180684C68.__vftable = (wil::TraceLoggingProvider_vtbl *)ImmersiveIconsLogging::`vftable';
    qword_180684C80 = (_TlgProvider_t *)&`GameDVRTraceProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit((void (__fastcall *)())lambda_2ba8abda6f2a4c5834755431f5f6ef9a_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register(&stru_180684C68, qword_180684C80);
    InitOnceComplete(&`GameDVRTraceProvider::Instance'::`2'::wrapper, 0, &stru_180684C68);
  }
  v9 = *((_QWORD *)Context + 1);
  if ( *(_DWORD *)v9 > 5u )
  {
    _TlgData[2].Ptr = (unsigned __int64)&v28;
    *(_QWORD *)&_TlgData[2].Size = 8LL;
    _TlgData[3].Ptr = (unsigned __int64)&v29;
    *(_QWORD *)&_TlgData[3].Size = 8LL;
    _TlgData[4].Ptr = (unsigned __int64)&v23;
    *(_QWORD *)&_TlgData[4].Size = 1LL;
    _TlgData[5].Ptr = (unsigned __int64)&v24;
    *(_QWORD *)&_TlgData[5].Size = 1LL;
    _TlgData[6].Ptr = (unsigned __int64)&fIsModern;
    *(_QWORD *)&_TlgData[6].Size = 1LL;
    v10 = pszStatus;
    LODWORD(v11) = 0;
    if ( v8 )
    {
      v10 = v8;
      v11 = -1LL;
      do
        ++v11;
      while ( v8[v11] );
    }
    _TlgData[7].Ptr = (unsigned __int64)v10;
    _TlgData[7].Size = 2 * v11 + 2;
    _TlgData[7].Reserved = 0;
    _TlgData[8].Ptr = (unsigned __int64)&fIsXboxApp;
    *(_QWORD *)&_TlgData[8].Size = 1LL;
    _TlgData[9].Ptr = (unsigned __int64)&fIsCentennial;
    *(_QWORD *)&_TlgData[9].Size = 1LL;
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&`GameDVRTraceProvider::BroadcastDVRComponent_EvaluateIfViewIsGame'::`4'::_TlgEvent._TlgChannel
                                    - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)&`GameDVRTraceProvider::BroadcastDVRComponent_EvaluateIfViewIsGame'::`4'::_TlgEvent._TlgLevel;
    EventDescriptor.Keyword = 0LL;
    _TlgData[0].Ptr = *(_QWORD *)(v9 + 8);
    _TlgData[0].Size = *(unsigned __int16 *)_TlgData[0].Ptr;
    _TlgData[0].Reserved = 2;
    _TlgData[1].Ptr = (unsigned __int64)&`GameDVRTraceProvider::BroadcastDVRComponent_EvaluateIfViewIsGame'::`4'::_TlgEvent._TlgEvtMetaSize;
    _TlgData[1].Size = 143;
    _TlgData[1].Reserved = 1;
    EventWriteTransfer(*(_QWORD *)(v9 + 32), &EventDescriptor, 0LL, 0LL, 0xAu, _TlgData);
  }
}
