/*
 * XREFs of ?InfoV_@InputDialTraceProvider@InputDial@@QEAAXPEBD0I0PEAD@Z @ 0x18006F668
 * Callers:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18006F608 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 * Callees:
 *     ?Instance@InputDialTraceProvider@InputDial@@KAPEAV12@XZ @ 0x18006F798 (-Instance@InputDialTraceProvider@InputDial@@KAPEAV12@XZ.c)
 *     _TlgWrite @ 0x1800A7A64 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800F6BF4 (_TlgCreateWsz.c)
 *     _TlgCreateSz @ 0x1800F7248 (_TlgCreateSz.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1801B2190 (_alloca_probe.c)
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
    _vsnwprintf_s(Buffer, 0x800uLL, 0xFFFFFFFFFFFFFFFFuLL, WideCharStr, v6);
  else
    Buffer[0] = 0;
  if ( **((_DWORD **)InputDial::InputDialTraceProvider::Instance() + 1) > 4u )
  {
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v11, a2);
    v13 = 4LL;
    v12 = &v18;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v14, a3);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v15, Buffer);
    TlgWrite(v9, &unk_180633C91, 0LL, 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)v10);
  }
}
