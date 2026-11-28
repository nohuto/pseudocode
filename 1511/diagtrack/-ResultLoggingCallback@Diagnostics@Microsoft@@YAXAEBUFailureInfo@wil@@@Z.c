/*
 * XREFs of ?ResultLoggingCallback@Diagnostics@Microsoft@@YAXAEBUFailureInfo@wil@@@Z @ 0x18002CA10
 * Callers:
 *     ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBG_NPEAG_KPEAD6PEAUFailureInfo@2@@Z @ 0x18002C7DC (-LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBG_NPEAG_KPEAD6PEAUFailureInfo@2@@Z.c)
 * Callees:
 *     ?LogError@CBlackBox@Diagnostics@Microsoft@@QEAAXAEBUFailureInfo@wil@@@Z @ 0x18002CA80 (-LogError@CBlackBox@Diagnostics@Microsoft@@QEAAXAEBUFailureInfo@wil@@@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x1800B9340 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x1800B9374 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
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
  DWORD v9; // [rsp+30h] [rbp-79h] BYREF
  int v10; // [rsp+34h] [rbp-75h] BYREF
  char pData[32]; // [rsp+40h] [rbp-69h] BYREF
  char v12[16]; // [rsp+60h] [rbp-49h] BYREF
  char *v13; // [rsp+70h] [rbp-39h]
  int v14; // [rsp+78h] [rbp-31h]
  int v15; // [rsp+7Ch] [rbp-2Dh]
  int *v16; // [rsp+80h] [rbp-29h]
  int v17; // [rsp+88h] [rbp-21h]
  int v18; // [rsp+8Ch] [rbp-1Dh]
  char *v19; // [rsp+90h] [rbp-19h]
  int v20; // [rsp+98h] [rbp-11h]
  int v21; // [rsp+9Ch] [rbp-Dh]
  DWORD *v22; // [rsp+A0h] [rbp-9h]
  int v23; // [rsp+A8h] [rbp-1h]
  int v24; // [rsp+ACh] [rbp+3h]
  char *v25; // [rsp+B0h] [rbp+7h]
  int v26; // [rsp+B8h] [rbp+Fh]
  int v27; // [rsp+BCh] [rbp+13h]
  char v28[16]; // [rsp+C0h] [rbp+17h] BYREF
  char v29[16]; // [rsp+D0h] [rbp+27h] BYREF
  char v30[16]; // [rsp+E0h] [rbp+37h] BYREF

  Microsoft::Diagnostics::CBlackBox::LogError((Microsoft::Diagnostics::CBlackBox *)&xmmword_180176B80, this);
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
  {
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v12, *((LPCSTR *)this + 6));
    v3 = *(_DWORD *)this;
    v15 = 0;
    v18 = 0;
    v21 = 0;
    v10 = v3;
    v16 = &v10;
    v19 = (char *)this + 60;
    v13 = (char *)this + 56;
    v14 = 4;
    v17 = 4;
    v20 = 4;
    CurrentThreadId = GetCurrentThreadId();
    v24 = 0;
    v5 = (const WCHAR *)word_180111618;
    v27 = 0;
    v6 = *((_QWORD *)this + 2) == 0LL;
    v9 = CurrentThreadId;
    if ( !v6 )
      v5 = (const WCHAR *)*((_QWORD *)this + 2);
    v22 = &v9;
    v25 = (char *)this + 4;
    v23 = 4;
    v26 = 4;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v28, v5);
    v7 = (const CHAR *)&unk_180110EBA;
    if ( *((_QWORD *)this + 4) )
      v7 = (const CHAR *)*((_QWORD *)this + 4);
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v29, v7);
    if ( *((_QWORD *)this + 5) )
      v8 = (const CHAR *)*((_QWORD *)this + 5);
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v30, v8);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801292DA, 0LL, 0LL, 0xBu, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
