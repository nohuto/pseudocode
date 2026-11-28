/*
 * XREFs of ?InfoV_@InputDialTraceProvider@InputDial@@QEAAXPEBD0I0PEAD@Z @ 0x1801ECBE0
 * Callers:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801ECB78 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1800405A0 (_alloca_probe.c)
 *     _TlgCreateSz @ 0x180074900 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18007492C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180074A08 (_TlgWrite.c)
 *     ?get@?$static_lazy@VInputDialTraceProvider@InputDial@@@details@wil@@QEAAPEAVInputDialTraceProvider@InputDial@@P6AXXZ@Z @ 0x1801EE824 (-get@-$static_lazy@VInputDialTraceProvider@InputDial@@@details@wil@@QEAAPEAVInputDialTraceProvid.c)
 */

void __fastcall InputDial::InputDialTraceProvider::InfoV_(
        InputDial::InputDialTraceProvider *this,
        const char *a2,
        const char *a3,
        int a4,
        LPCCH lpMultiByteStr,
        va_list ArgList)
{
  va_list v6; // rbx
  TraceLoggingHProvider v9; // r10
  _BYTE v10[32]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v11[16]; // [rsp+50h] [rbp-B0h] BYREF
  int *v12; // [rsp+60h] [rbp-A0h]
  __int64 v13; // [rsp+68h] [rbp-98h]
  _BYTE v14[16]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v15[16]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR WideCharStr[512]; // [rsp+90h] [rbp-70h] BYREF
  wchar_t Buffer[2048]; // [rsp+490h] [rbp+390h] BYREF
  int v18; // [rsp+14E8h] [rbp+13E8h] BYREF

  v18 = a4;
  v6 = ArgList;
  if ( lpMultiByteStr && MultiByteToWideChar(0, 0, lpMultiByteStr, -1, WideCharStr, 512) )
    _vsnwprintf_s(Buffer, 0x800uLL, 0xFFFFFFFFFFFFFFFFuLL, (const wchar_t *const)WideCharStr, v6);
  else
    Buffer[0] = 0;
  if ( **(_DWORD **)(wil::details::static_lazy<InputDial::InputDialTraceProvider>::get(
                       this,
                       lambda_a2004cb63247ae8f4d877f1cd9f10402_::_lambda_invoker_cdecl_)
                   + 8) > 4u )
  {
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v11, a2);
    v13 = 4LL;
    v12 = &v18;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v14, a3);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v15, (LPCWSTR)Buffer);
    TlgWrite(v9, &unk_180331B1D, 0LL, 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)v10);
  }
}
