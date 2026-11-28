/*
 * XREFs of ??$SessionIdleTaskCompletionAdded@AEAIAEBQEAUHWND__@@AEAK@ViewManagerInteropTraceLogging@@SAXAEAIAEBQEAUHWND__@@AEAK@Z @ 0x180549778
 * Callers:
 *     _lambda_ec242898f9a2e0c1e50fb5ada640dbc0_::operator() @ 0x180549E34 (_lambda_ec242898f9a2e0c1e50fb5ada640dbc0_--operator().c)
 * Callees:
 *     ?Instance@ViewManagerInteropLogging@@KAPEAV1@XZ @ 0x180126F14 (-Instance@ViewManagerInteropLogging@@KAPEAV1@XZ.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

int __fastcall ViewManagerInteropTraceLogging::SessionIdleTaskCompletionAdded<unsigned int &,HWND__ * const &,unsigned long &>(
        int *a1,
        __int64 *a2,
        __int64 a3)
{
  struct ViewManagerInteropLogging *v6; // rax
  const struct _TlgProvider_t *v7; // rcx
  int v9; // [rsp+38h] [rbp-19h] BYREF
  __int64 v10; // [rsp+40h] [rbp-11h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp-9h] BYREF
  int *v12; // [rsp+68h] [rbp+17h]
  __int64 v13; // [rsp+70h] [rbp+1Fh]
  __int64 *v14; // [rsp+78h] [rbp+27h]
  __int64 v15; // [rsp+80h] [rbp+2Fh]
  __int64 v16; // [rsp+88h] [rbp+37h]
  __int64 v17; // [rsp+90h] [rbp+3Fh]

  v6 = ViewManagerInteropLogging::Instance();
  v7 = (const struct _TlgProvider_t *)*((_QWORD *)v6 + 1);
  if ( *(_DWORD *)v7 > 5u )
  {
    v9 = *a1;
    v12 = &v9;
    v10 = *a2;
    v14 = &v10;
    v13 = 4LL;
    v15 = 8LL;
    v16 = a3;
    v17 = 4LL;
    LODWORD(v6) = TlgWrite(v7, &unk_1806A016E, 0LL, 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return (int)v6;
}
