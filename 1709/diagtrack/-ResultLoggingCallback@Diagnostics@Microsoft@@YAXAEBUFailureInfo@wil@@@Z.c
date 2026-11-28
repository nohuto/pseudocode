/*
 * XREFs of ?ResultLoggingCallback@Diagnostics@Microsoft@@YAXAEBUFailureInfo@wil@@@Z @ 0x180069980
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x1800349C8 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?LogError@BlackBox@Diagnostics@Microsoft@@QEAAXAEBUFailureInfo@wil@@@Z @ 0x180094CCC (-LogError@BlackBox@Diagnostics@Microsoft@@QEAAXAEBUFailureInfo@wil@@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ResultLoggingCallback(
        Microsoft::Diagnostics *this,
        const struct wil::FailureInfo *a2)
{
  int v3; // eax
  DWORD CurrentThreadId; // eax
  const WCHAR *v5; // rdx
  bool v6; // zf
  const CHAR *v7; // rdx
  const CHAR *v8; // r9
  LPCGUID v9; // r8
  LPCGUID v10; // r9
  int v11; // [rsp+30h] [rbp-79h] BYREF
  DWORD v12; // [rsp+34h] [rbp-75h] BYREF
  char pData[32]; // [rsp+40h] [rbp-69h] BYREF
  char v14[16]; // [rsp+60h] [rbp-49h] BYREF
  char *v15; // [rsp+70h] [rbp-39h]
  int v16; // [rsp+78h] [rbp-31h]
  int v17; // [rsp+7Ch] [rbp-2Dh]
  int *v18; // [rsp+80h] [rbp-29h]
  int v19; // [rsp+88h] [rbp-21h]
  int v20; // [rsp+8Ch] [rbp-1Dh]
  char *v21; // [rsp+90h] [rbp-19h]
  int v22; // [rsp+98h] [rbp-11h]
  int v23; // [rsp+9Ch] [rbp-Dh]
  DWORD *v24; // [rsp+A0h] [rbp-9h]
  int v25; // [rsp+A8h] [rbp-1h]
  int v26; // [rsp+ACh] [rbp+3h]
  char *v27; // [rsp+B0h] [rbp+7h]
  int v28; // [rsp+B8h] [rbp+Fh]
  int v29; // [rsp+BCh] [rbp+13h]
  char v30[16]; // [rsp+C0h] [rbp+17h] BYREF
  char v31[16]; // [rsp+D0h] [rbp+27h] BYREF
  char v32[16]; // [rsp+E0h] [rbp+37h] BYREF

  Microsoft::Diagnostics::BlackBox::LogError((Microsoft::Diagnostics::BlackBox *)&xmmword_18026E8A8, this);
  if ( hProvider && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0xFFFFFFFFuLL) )
  {
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v14, *((LPCSTR *)this + 6));
    v3 = *(_DWORD *)this;
    v17 = 0;
    v20 = 0;
    v23 = 0;
    v11 = v3;
    v18 = &v11;
    v21 = (char *)this + 60;
    v15 = (char *)this + 56;
    v16 = 4;
    v19 = 4;
    v22 = 4;
    CurrentThreadId = GetCurrentThreadId();
    v26 = 0;
    v5 = &word_1801BC754;
    v29 = 0;
    v6 = *((_QWORD *)this + 2) == 0LL;
    v12 = CurrentThreadId;
    if ( !v6 )
      v5 = (const WCHAR *)*((_QWORD *)this + 2);
    v24 = &v12;
    v27 = (char *)this + 4;
    v25 = 4;
    v28 = 4;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v30, v5);
    v7 = (const CHAR *)word_1801BB94C;
    if ( *((_QWORD *)this + 4) )
      v7 = (const CHAR *)*((_QWORD *)this + 4);
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v31, v7);
    if ( *((_QWORD *)this + 5) )
      v8 = (const CHAR *)*((_QWORD *)this + 5);
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v32, v8);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801DFB5B, v9, v10, 0xBu, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
