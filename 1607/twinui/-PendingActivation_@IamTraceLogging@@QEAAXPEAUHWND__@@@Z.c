/*
 * XREFs of ?PendingActivation_@IamTraceLogging@@QEAAXPEAUHWND__@@@Z @ 0x180290A50
 * Callers:
 *     _lambda_bb299bb733d931796faa9380238be063_::operator() @ 0x18028D920 (_lambda_bb299bb733d931796faa9380238be063_--operator().c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18012C214 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     atexit @ 0x1801AB164 (atexit.c)
 */

void __fastcall IamTraceLogging::PendingActivation_(IamTraceLogging *this, HWND a2)
{
  const struct _TlgProvider_t *v3; // rcx
  BOOL fPending; // [rsp+30h] [rbp-29h] BYREF
  DWORD dwProcessId; // [rsp+34h] [rbp-25h] BYREF
  DWORD WindowThreadProcessId; // [rsp+38h] [rbp-21h] BYREF
  LPVOID Context; // [rsp+40h] [rbp-19h] BYREF
  HWND v8; // [rsp+48h] [rbp-11h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-9h] BYREF
  HWND *v10; // [rsp+70h] [rbp+17h]
  int v11; // [rsp+78h] [rbp+1Fh]
  int v12; // [rsp+7Ch] [rbp+23h]
  DWORD *p_dwProcessId; // [rsp+80h] [rbp+27h]
  int v14; // [rsp+88h] [rbp+2Fh]
  int v15; // [rsp+8Ch] [rbp+33h]
  DWORD *p_WindowThreadProcessId; // [rsp+90h] [rbp+37h]
  int v17; // [rsp+98h] [rbp+3Fh]
  int v18; // [rsp+9Ch] [rbp+43h]

  WindowThreadProcessId = GetWindowThreadProcessId(a2, &dwProcessId);
  if ( (`CAppManagerLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `CAppManagerLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`CAppManagerLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`CAppManagerLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_180786D90;
    qword_180786D90[0] = &CAppManagerLogging::`vftable';
    qword_180786DA8 = (__int64)&`CAppManagerLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_180786D90,
      (const struct _TlgProvider_t *const)&`CAppManagerLogging::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`CAppManagerLogging::Instance'::`2'::wrapper, 0, qword_180786D90);
  }
  v3 = (const struct _TlgProvider_t *)*((_QWORD *)Context + 1);
  if ( *(_DWORD *)v3 > 5u )
  {
    v12 = 0;
    v15 = 0;
    v18 = 0;
    v10 = &v8;
    p_dwProcessId = &dwProcessId;
    p_WindowThreadProcessId = &WindowThreadProcessId;
    v8 = a2;
    v11 = 8;
    v14 = 4;
    v17 = 4;
    TlgWrite(v3, &unk_180680664, 0LL, 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
