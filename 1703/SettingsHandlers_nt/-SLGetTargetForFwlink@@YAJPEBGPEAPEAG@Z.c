/*
 * XREFs of ?SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z @ 0x18026B66C
 * Callers:
 *     ?ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z @ 0x18008AB54 (-ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x18007492C (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800749E4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180074A08 (_TlgWrite.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180086600 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008A900 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?AssignString@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAGI@Z @ 0x180269D44 (-AssignString@-$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAGI@Z.c)
 *     ?Attach@?$SP@UCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@V?$SP_COM@UCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@@@@@QEAAXPEAUCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@@Z @ 0x180269E18 (-Attach@-$SP@UCResponseInfo@-$CWinHttpConnectionT@VCEmptyType@@@@V-$SP_COM@UCResponseInfo@-$CWin.c)
 *     ?CreateInstance@?$CWinHttpConnectionT@VCEmptyType@@@@SAJPEBGPEAPEAV1@@Z @ 0x18026A234 (-CreateInstance@-$CWinHttpConnectionT@VCEmptyType@@@@SAJPEBGPEAPEAV1@@Z.c)
 *     ?OpenConnection@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z @ 0x18026B234 (-OpenConnection@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z.c)
 *     ?Reset@?$SP@UCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@V?$SP_COM@UCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@@@@@QEAAXXZ @ 0x18026B5B0 (-Reset@-$SP@UCResponseInfo@-$CWinHttpConnectionT@VCEmptyType@@@@V-$SP_COM@UCResponseInfo@-$CWinH.c)
 *     ?Reset@?$SP@V?$CWinHttpConnectionT@VCEmptyType@@@@V?$SP_COM@V?$CWinHttpConnectionT@VCEmptyType@@@@@@@@QEAAXXZ @ 0x18026B624 (-Reset@-$SP@V-$CWinHttpConnectionT@VCEmptyType@@@@V-$SP_COM@V-$CWinHttpConnectionT@VCEmptyType@@.c)
 *     ?SendRequestEx@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJHKHPEAUCPostData@1@@Z @ 0x18026BA54 (-SendRequestEx@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJHKHPEAUCPostData@1@@Z.c)
 */

__int64 __fastcall SLGetTargetForFwlink(unsigned __int16 *pwsz, char **a2)
{
  __int64 v4; // rcx
  int v5; // r14d
  int v6; // ecx
  int LastError; // eax
  __int64 v8; // rbx
  int v9; // eax
  int v10; // edi
  int v11; // eax
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rax
  _WORD *i; // rcx
  _WORD *v16; // rax
  __int64 v17; // rax
  __int64 v18; // rdi
  int v19; // r8d
  char *v20; // rdx
  int v21; // r10d
  unsigned int v22; // ebx
  int v24; // [rsp+30h] [rbp-99h] BYREF
  __int64 v25; // [rsp+38h] [rbp-91h] BYREF
  __int64 v26; // [rsp+40h] [rbp-89h] BYREF
  int v27; // [rsp+48h] [rbp-81h] BYREF
  int v28; // [rsp+4Ch] [rbp-7Dh] BYREF
  __int64 v29[2]; // [rsp+50h] [rbp-79h] BYREF
  _BYTE pData[32]; // [rsp+60h] [rbp-69h] BYREF
  _BYTE v31[16]; // [rsp+80h] [rbp-49h] BYREF
  _BYTE v32[16]; // [rsp+90h] [rbp-39h] BYREF
  int *v33; // [rsp+A0h] [rbp-29h]
  __int64 v34; // [rsp+A8h] [rbp-21h]
  int *v35; // [rsp+B0h] [rbp-19h]
  __int64 v36; // [rsp+B8h] [rbp-11h]
  int *v37; // [rsp+C0h] [rbp-9h]
  __int64 v38; // [rsp+C8h] [rbp-1h]

  v26 = 0LL;
  v25 = 0LL;
  v29[0] = 0LL;
  v24 = 0;
  GetTickCount();
  v5 = 0;
  if ( !a2 )
  {
LABEL_2:
    v6 = -2147024809;
LABEL_3:
    v24 = v6;
    goto LABEL_52;
  }
  LastError = CWinHttpConnectionT<CEmptyType>::CreateInstance(v4, &v26);
  v24 = LastError;
  if ( LastError < 0 )
    goto LABEL_5;
  v8 = v26;
  LastError = CWinHttpConnectionT<CEmptyType>::OpenConnection(v26, pwsz);
  v24 = LastError;
  if ( LastError < 0 )
    goto LABEL_5;
  while ( 1 )
  {
    do
    {
      v9 = CWinHttpConnectionT<CEmptyType>::SendRequestEx(v8);
      v10 = v9;
      if ( v9 < 0 )
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v9);
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v10);
      v24 = v10;
      if ( v10 < 0 )
      {
        v6 = v10;
        goto LABEL_52;
      }
      if ( WaitForSingleObject(*(HANDLE *)(v8 + 104), 0x1F4u) )
      {
        LastError = GetLastError();
        if ( LastError > 0 )
          LastError = (unsigned __int16)LastError | 0x80070000;
        v24 = LastError;
        goto LABEL_5;
      }
      v11 = *(_DWORD *)(v8 + 216);
      if ( v11 >= 0
        || (unsigned __int16)v11 != 12002
        && (unsigned __int16)v11 != 12007
        && ((unsigned __int16)v11 <= 0x2EFCu || (unsigned __int16)v11 > 0x2EFEu) )
      {
        break;
      }
      v12 = *(_QWORD *)(v8 + 32);
      if ( !v12 || !*(_QWORD *)(v12 + 8) )
        v12 = 0LL;
      if ( !v12 )
        break;
      v13 = *(_QWORD *)(v8 + 32);
      if ( v13 )
      {
        v14 = *(_QWORD *)(v8 + 32);
        if ( *(_QWORD *)(v13 + 8) )
          continue;
      }
      v14 = 0LL;
      if ( v14 )
      {
        for ( i = *(_WORD **)(v13 + 8); *i && *i != 59; ++i )
          ;
        v16 = i + 1;
        if ( *i != 59 )
          v16 = i;
        if ( !*v16 )
          v16 = 0LL;
        *(_QWORD *)(v13 + 8) = v16;
      }
      v17 = *(_QWORD *)(v8 + 32);
      if ( !v17 || !*(_QWORD *)(v17 + 8) )
        v17 = 0LL;
    }
    while ( v17 );
    SP<CWinHttpConnectionT<CEmptyType>::CResponseInfo,SP_COM<CWinHttpConnectionT<CEmptyType>::CResponseInfo>>::Reset(&v25);
    v18 = *(_QWORD *)(v8 + 40);
    if ( v18 )
    {
      v25 = *(_QWORD *)(v8 + 40);
      _InterlockedIncrement((volatile signed __int32 *)v18);
      v8 = v26;
    }
    else
    {
      v18 = 0LL;
      v25 = 0LL;
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
    v24 = 0;
    if ( !v18 )
      goto LABEL_2;
    if ( !*(_DWORD *)(v18 + 32) )
      break;
    LastError = CWinHttpConnectionT<CEmptyType>::OpenConnection(v8, *(unsigned __int16 **)(v18 + 40));
    v24 = LastError;
    if ( LastError < 0 )
      goto LABEL_5;
    v25 = 0LL;
    SP<CWinHttpConnectionT<CEmptyType>::CResponseInfo,SP_COM<CWinHttpConnectionT<CEmptyType>::CResponseInfo>>::Attach(
      v29,
      v18);
    if ( (unsigned int)++v5 > 0xF )
    {
      v6 = -2147418113;
      goto LABEL_3;
    }
  }
  if ( !v29[0] )
    goto LABEL_2;
  LastError = CMiscHelpersT<CEmptyType>::AssignString(*(unsigned __int16 **)(v29[0] + 40), a2, v19);
  v24 = LastError;
  if ( LastError < 0 )
  {
LABEL_5:
    v6 = LastError;
LABEL_52:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v6);
  }
  GetTickCount();
  if ( dword_180400D60 > 5u && TlgKeywordOn((TraceLoggingHProvider)&dword_180400D60, 0x400000000000uLL) )
  {
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v31, (LPCWSTR)pwsz);
    v20 = 0LL;
    if ( a2 )
      v20 = *a2;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v32, (LPCWSTR)v20);
    v34 = 4LL;
    v35 = &v27;
    v33 = &v24;
    v37 = &v28;
    v27 = v21;
    v36 = 4LL;
    v28 = v5;
    v38 = 4LL;
    TlgWrite((TraceLoggingHProvider)&dword_180400D60, &unk_1803328D1, 0LL, 0LL, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v24);
  v22 = v24;
  SP<CWinHttpConnectionT<CEmptyType>::CResponseInfo,SP_COM<CWinHttpConnectionT<CEmptyType>::CResponseInfo>>::Reset(v29);
  SP<CWinHttpConnectionT<CEmptyType>::CResponseInfo,SP_COM<CWinHttpConnectionT<CEmptyType>::CResponseInfo>>::Reset(&v25);
  SP<CWinHttpConnectionT<CEmptyType>,SP_COM<CWinHttpConnectionT<CEmptyType>>>::Reset((void **)&v26);
  return v22;
}
