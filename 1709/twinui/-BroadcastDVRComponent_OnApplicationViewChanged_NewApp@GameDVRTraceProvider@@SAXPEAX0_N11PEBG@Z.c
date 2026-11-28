/*
 * XREFs of ?BroadcastDVRComponent_OnApplicationViewChanged_NewApp@GameDVRTraceProvider@@SAXPEAX0_N11PEBG@Z @ 0x1800500AC
 * Callers:
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x18003A8A0 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VI.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18004E8C4 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x1800509C0 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ @ 0x180050C18 (-OutputString@GameDVR_OutputDebug@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     atexit @ 0x1800EEA00 (atexit.c)
 */

void __fastcall GameDVRTraceProvider::BroadcastDVRComponent_OnApplicationViewChanged_NewApp(
        void *hWnd,
        void *hWndRoot,
        bool fIsGame,
        bool fIsBlocked,
        bool fIsXboxApp,
        const wchar_t *presenceId)
{
  const wchar_t *v6; // rbx
  __int64 v7; // r10
  __int64 v8; // rax
  const unsigned __int16 *v9; // rcx
  REGHANDLE v10; // rcx
  void *v11; // r8
  int wMonth; // [rsp+30h] [rbp-D0h]
  int wDay; // [rsp+38h] [rbp-C8h]
  __int64 v14; // [rsp+38h] [rbp-C8h]
  __int64 v15; // [rsp+38h] [rbp-C8h]
  __int64 v16; // [rsp+38h] [rbp-C8h]
  int wHour; // [rsp+40h] [rbp-C0h]
  int wMinute; // [rsp+48h] [rbp-B8h]
  int wSecond; // [rsp+50h] [rbp-B0h]
  int wMilliseconds; // [rsp+58h] [rbp-A8h]
  bool v21; // [rsp+70h] [rbp-90h] BYREF
  bool v22; // [rsp+78h] [rbp-88h] BYREF
  int fPending; // [rsp+80h] [rbp-80h] BYREF
  LPVOID Context; // [rsp+88h] [rbp-78h] BYREF
  void *v25; // [rsp+90h] [rbp-70h] BYREF
  void *v26; // [rsp+98h] [rbp-68h] BYREF
  _EVENT_DESCRIPTOR EventDescriptor; // [rsp+A0h] [rbp-60h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+B0h] [rbp-50h] BYREF
  GameDVR_OutputDebug debugOutput; // [rsp+C0h] [rbp-40h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+8D0h] [rbp+7D0h] BYREF
  void *v31; // [rsp+8E0h] [rbp+7E0h]
  int v32; // [rsp+8E8h] [rbp+7E8h]
  int v33; // [rsp+8ECh] [rbp+7ECh]
  void **v34; // [rsp+8F0h] [rbp+7F0h]
  __int64 v35; // [rsp+8F8h] [rbp+7F8h]
  void **v36; // [rsp+900h] [rbp+800h]
  __int64 v37; // [rsp+908h] [rbp+808h]
  bool *v38; // [rsp+910h] [rbp+810h]
  __int64 v39; // [rsp+918h] [rbp+818h]
  bool *v40; // [rsp+920h] [rbp+820h]
  __int64 v41; // [rsp+928h] [rbp+828h]
  bool *p_fIsXboxApp; // [rsp+930h] [rbp+830h]
  __int64 v43; // [rsp+938h] [rbp+838h]
  const unsigned __int16 *v44; // [rsp+940h] [rbp+840h]
  int v45; // [rsp+948h] [rbp+848h]
  int v46; // [rsp+94Ch] [rbp+84Ch]

  v6 = presenceId;
  v25 = hWnd;
  debugOutput._next = (wchar_t *)&debugOutput;
  v26 = hWndRoot;
  v21 = fIsGame;
  v22 = fIsBlocked;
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
    "BroadcastDVRComponent_OnApplicationViewChanged_NewApp");
  StringCchPrintfExW(
    debugOutput._next,
    debugOutput._remaining,
    &debugOutput._next,
    &debugOutput._remaining,
    0,
    L"%S=0x%I64x ",
    "hWnd",
    v25);
  StringCchPrintfExW(
    debugOutput._next,
    debugOutput._remaining,
    &debugOutput._next,
    &debugOutput._remaining,
    0,
    L"%S=0x%I64x ",
    "hWndRoot",
    v26);
  LODWORD(v14) = v21;
  StringCchPrintfExW(
    debugOutput._next,
    debugOutput._remaining,
    &debugOutput._next,
    &debugOutput._remaining,
    0,
    L"%S=%d ",
    "fIsGame",
    v14);
  LODWORD(v15) = v22;
  StringCchPrintfExW(
    debugOutput._next,
    debugOutput._remaining,
    &debugOutput._next,
    &debugOutput._remaining,
    0,
    L"%S=%d ",
    "fIsBlocked",
    v15);
  LODWORD(v16) = fIsXboxApp;
  StringCchPrintfExW(
    debugOutput._next,
    debugOutput._remaining,
    &debugOutput._next,
    &debugOutput._remaining,
    0,
    L"%S=%d ",
    "fIsXboxApp",
    v16);
  StringCchPrintfExW(
    debugOutput._next,
    debugOutput._remaining,
    &debugOutput._next,
    &debugOutput._remaining,
    0,
    L"%S=\"%s\" ",
    "presenceId",
    v6);
  GameDVR_OutputDebug::OutputString(&debugOutput);
  InitOnceBeginInitialize(&`GameDVRTraceProvider::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &stru_180635DE8;
    stru_180635DE8.__vftable = (wil::TraceLoggingProvider_vtbl *)ImmersiveIconsLogging::`vftable';
    qword_180635E00 = (_TlgProvider_t *)&`GameDVRTraceProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit((void (__fastcall *)())lambda_2ba8abda6f2a4c5834755431f5f6ef9a_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register(&stru_180635DE8, qword_180635E00, v11);
    InitOnceComplete(&`GameDVRTraceProvider::Instance'::`2'::wrapper, 0, &stru_180635DE8);
  }
  v7 = *((_QWORD *)Context + 1);
  if ( *(_DWORD *)v7 > 5u )
  {
    v34 = &v25;
    v36 = &v26;
    v38 = &v21;
    v40 = &v22;
    v35 = 8LL;
    p_fIsXboxApp = &fIsXboxApp;
    LODWORD(v8) = 0;
    v37 = 8LL;
    v9 = pszStatus;
    v39 = 1LL;
    v41 = 1LL;
    v43 = 1LL;
    if ( v6 )
    {
      v9 = v6;
      v8 = -1LL;
      do
        ++v8;
      while ( v6[v8] );
    }
    v44 = v9;
    v45 = 2 * v8 + 2;
    v46 = 0;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData.Ptr = *(_QWORD *)(v7 + 8);
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_18055DC90 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    v10 = *(_QWORD *)(v7 + 32);
    EventDescriptor.Keyword = 0LL;
    UserData.Size = *(unsigned __int16 *)UserData.Ptr;
    v31 = &unk_18055DC9B;
    v33 = 1;
    UserData.Reserved = 2;
    v32 = 127;
    EventWriteTransfer(v10, &EventDescriptor, 0LL, 0LL, 8u, &UserData);
  }
}
