/*
 * XREFs of ?OnErrorReported@InputDialTraceProvider@InputDial@@UEAAX_NAEBUFailureInfo@wil@@@Z @ 0x18029ED60
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18004D36C (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     _TlgKeywordOn @ 0x18004E350 (_TlgKeywordOn.c)
 *     _TlgCreateSz @ 0x18004E4BC (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18004E728 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     atexit @ 0x1800FEBA8 (atexit.c)
 */

void __fastcall InputDial::InputDialTraceProvider::OnErrorReported(
        InputDial::InputDialTraceProvider *this,
        bool alreadyReported,
        const wil::FailureInfo *failure)
{
  HRESULT hr; // eax
  const char *pszFile; // rdx
  const char *pszModule; // rdx
  unsigned int v7; // r11d
  wil::FailureType type; // ecx
  const wchar_t *pszMessage; // rdx
  unsigned int v10; // r11d
  unsigned int threadId; // ecx
  const char *pszCallContext; // rdx
  unsigned int v13; // r11d
  int contextId; // ecx
  const char *contextName; // rdx
  unsigned int v16; // r11d
  int v17; // ecx
  const char *v18; // rdx
  unsigned int v19; // r11d
  const _TlgProvider_t *v20; // r10
  int fPending; // [rsp+30h] [rbp-D0h] BYREF
  HRESULT v22; // [rsp+34h] [rbp-CCh] BYREF
  wil::FailureType v23; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v24; // [rsp+3Ch] [rbp-C4h] BYREF
  int v25; // [rsp+40h] [rbp-C0h] BYREF
  int v26; // [rsp+44h] [rbp-BCh] BYREF
  LPVOID Context; // [rsp+48h] [rbp-B8h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[16]; // [rsp+50h] [rbp-B0h] BYREF

  InitOnceBeginInitialize(&`InputDial::InputDialTraceProvider::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &stru_180684E08;
    stru_180684E08.__vftable = (wil::TraceLoggingProvider_vtbl *)InputDial::InputDialTraceProvider::`vftable';
    qword_180684E20 = (_TlgProvider_t *)&`InputDial::InputDialTraceProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit((int (__fastcall *)())lambda_a2004cb63247ae8f4d877f1cd9f10402_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register(&stru_180684E08, qword_180684E20);
    InitOnceComplete(&`InputDial::InputDialTraceProvider::Instance'::`2'::wrapper, 0, &stru_180684E08);
  }
  if ( **((_DWORD **)Context + 1) > 2u )
  {
    if ( TlgKeywordOn(*((const _TlgProvider_t **)Context + 1), 0x200000000000uLL) )
    {
      hr = failure->hr;
      pszFile = failure->pszFile;
      _TlgData[2].Reserved = 0;
      v22 = hr;
      _TlgData[2].Ptr = (unsigned __int64)&v22;
      _TlgData[2].Size = 4;
      TlgCreateSz(&_TlgData[3], pszFile);
      pszModule = failure->pszModule;
      _TlgData[4].Reserved = 0;
      _TlgData[4].Ptr = (unsigned __int64)&failure->uLineNumber;
      _TlgData[4].Size = v7;
      TlgCreateSz(&_TlgData[5], pszModule);
      type = failure->type;
      pszMessage = failure->pszMessage;
      _TlgData[6].Reserved = 0;
      v23 = type;
      _TlgData[6].Ptr = (unsigned __int64)&v23;
      _TlgData[6].Size = v10;
      TlgCreateWsz(&_TlgData[7], pszMessage);
      threadId = failure->threadId;
      pszCallContext = failure->pszCallContext;
      _TlgData[8].Reserved = 0;
      v24 = threadId;
      _TlgData[8].Ptr = (unsigned __int64)&v24;
      _TlgData[8].Size = v13;
      TlgCreateSz(&_TlgData[9], pszCallContext);
      contextId = failure->callContextOriginating.contextId;
      contextName = failure->callContextOriginating.contextName;
      _TlgData[10].Reserved = 0;
      v25 = contextId;
      _TlgData[10].Ptr = (unsigned __int64)&v25;
      _TlgData[10].Size = v16;
      TlgCreateSz(&_TlgData[11], contextName);
      TlgCreateWsz(&_TlgData[12], failure->callContextOriginating.contextMessage);
      v17 = failure->callContextCurrent.contextId;
      v18 = failure->callContextCurrent.contextName;
      _TlgData[13].Reserved = 0;
      v26 = v17;
      _TlgData[13].Ptr = (unsigned __int64)&v26;
      _TlgData[13].Size = v19;
      TlgCreateSz(&_TlgData[14], v18);
      TlgCreateWsz(&_TlgData[15], failure->callContextCurrent.contextMessage);
      TlgWrite(
        v20,
        (char *)&`InputDial::InputDialTraceProvider::OnErrorReported'::`4'::_TlgEvent._TlgChannel,
        0LL,
        0LL,
        0x10u,
        _TlgData);
    }
  }
}
