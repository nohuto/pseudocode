/*
 * XREFs of ?Init@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEBG@Z @ 0x180227B60
 * Callers:
 *     ?CreateInstance@?$CWinHttpConnectionT@VCEmptyType@@@@SAJPEBGPEAPEAV1@@Z @ 0x180227220 (-CreateInstance@-$CWinHttpConnectionT@VCEmptyType@@@@SAJPEBGPEAPEAV1@@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180085620 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800896D8 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?IsPlatformGreaterOrEqualToVista@?$CMiscHelpersT@VCEmptyType@@@@SAJPEAH@Z @ 0x1802280F8 (-IsPlatformGreaterOrEqualToVista@-$CMiscHelpersT@VCEmptyType@@@@SAJPEAH@Z.c)
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x1802284A4 (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 *     ?Reset@?$SH@PEAXVSH_HINTERNET@?$CWinHttpConnectionT@VCEmptyType@@@@@@QEAAXXZ @ 0x1802284EC (-Reset@-$SH@PEAXVSH_HINTERNET@-$CWinHttpConnectionT@VCEmptyType@@@@@@QEAAXXZ.c)
 */

__int64 __fastcall CWinHttpConnectionT<CEmptyType>::Init(__int64 a1, __int64 a2)
{
  void *v3; // rsi
  signed int LastError; // eax
  unsigned int v5; // edi
  int v6; // ecx
  HANDLE EventW; // r15
  HANDLE v8; // rbx
  HANDLE v9; // r12
  int IsPlatformGreaterOrEqualToVista; // eax
  int v11; // r13d
  HANDLE v13; // [rsp+30h] [rbp-30h] BYREF
  void *v14; // [rsp+38h] [rbp-28h] BYREF
  __int64 Buffer; // [rsp+40h] [rbp-20h] BYREF
  HANDLE v16[3]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v17; // [rsp+A8h] [rbp+48h] BYREF
  HANDLE v18; // [rsp+B0h] [rbp+50h] BYREF
  HANDLE v19; // [rsp+B8h] [rbp+58h] BYREF

  v17 = a2;
  v14 = 0LL;
  v13 = 0LL;
  v19 = 0LL;
  v18 = 0LL;
  v3 = WinHttpOpen(L"Activation UX Library", 0, 0LL, 0LL, 0x10000000u);
  SH<void *,CWinHttpConnectionT<CEmptyType>::SH_HINTERNET>::Reset(&v14);
  if ( !v3 )
  {
    v14 = 0LL;
LABEL_3:
    LastError = GetLastError();
    v5 = LastError;
    if ( LastError )
    {
      if ( LastError > 0 )
        v5 = (unsigned __int16)LastError | 0x80070000;
    }
    else
    {
      v5 = -2147467259;
    }
    v6 = v5;
    goto LABEL_8;
  }
  v14 = v3;
  Buffer = a1;
  if ( !WinHttpSetOption(v3, 0x2Du, &Buffer, 8u) )
    goto LABEL_3;
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  SH<void *,SH_HANDLE>::Reset(&v13);
  if ( !EventW )
  {
    v13 = 0LL;
    goto LABEL_3;
  }
  v13 = EventW;
  v8 = CreateEventW(0LL, 1, 0, 0LL);
  SH<void *,SH_HANDLE>::Reset(&v19);
  if ( !v8 )
  {
    v19 = 0LL;
    goto LABEL_3;
  }
  v19 = v8;
  v9 = CreateEventW(0LL, 0, 0, 0LL);
  SH<void *,SH_HANDLE>::Reset(&v18);
  if ( !v9 )
  {
    v18 = 0LL;
    goto LABEL_3;
  }
  v18 = v9;
  IsPlatformGreaterOrEqualToVista = CMiscHelpersT<CEmptyType>::IsPlatformGreaterOrEqualToVista(&v17);
  v5 = IsPlatformGreaterOrEqualToVista;
  if ( IsPlatformGreaterOrEqualToVista >= 0 )
  {
    v11 = v17;
    if ( (_DWORD)v17 )
    {
      v16[0] = EventW;
      if ( !WinHttpSetOption(v3, 0x63u, v16, 8u) )
        goto LABEL_3;
    }
    else if ( WinHttpSetStatusCallback(v3, CWinHttpConnectionT<CEmptyType>::WinHttpStatusCallbackStatic, 0xC00u, 0LL) == (WINHTTP_STATUS_CALLBACK)-1LL )
    {
      goto LABEL_3;
    }
    *(_QWORD *)(a1 + 8) = v3;
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
    v5 = 0;
    v13 = 0LL;
    SH<void *,SH_HANDLE>::Reset(a1 + 96);
    *(_QWORD *)(a1 + 96) = EventW;
    v19 = 0LL;
    SH<void *,SH_HANDLE>::Reset(a1 + 104);
    *(_QWORD *)(a1 + 104) = v8;
    v18 = 0LL;
    SH<void *,SH_HANDLE>::Reset(a1 + 48);
    *(_QWORD *)(a1 + 48) = v9;
    v14 = 0LL;
    SH<void *,CWinHttpConnectionT<CEmptyType>::SH_HINTERNET>::Reset(a1 + 112);
    *(_QWORD *)(a1 + 112) = v3;
    *(_DWORD *)(a1 + 200) = v11;
    goto LABEL_23;
  }
  v6 = IsPlatformGreaterOrEqualToVista;
LABEL_8:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v6);
LABEL_23:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
  SH<void *,SH_HANDLE>::Reset(&v18);
  SH<void *,SH_HANDLE>::Reset(&v19);
  SH<void *,SH_HANDLE>::Reset(&v13);
  SH<void *,CWinHttpConnectionT<CEmptyType>::SH_HINTERNET>::Reset(&v14);
  return v5;
}
