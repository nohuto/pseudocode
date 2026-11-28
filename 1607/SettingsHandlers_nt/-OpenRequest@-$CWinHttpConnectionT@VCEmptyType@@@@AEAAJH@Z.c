/*
 * XREFs of ?OpenRequest@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJH@Z @ 0x1802CB8E0
 * Callers:
 *     ?SendRequestEx@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJHKHPEAUCPostData@1@@Z @ 0x1802CBFDC (-SendRequestEx@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJHKHPEAUCPostData@1@@Z.c)
 * Callees:
 *     ?C_LR2HR@?$SErrorConverterT@VCEmptyType@@@@SAJK@Z @ 0x180072368 (-C_LR2HR@-$SErrorConverterT@VCEmptyType@@@@SAJK@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800723AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18007771C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Reset@?$SH@PEAXVSH_HINTERNET@?$CWinHttpConnectionT@VCEmptyType@@@@@@QEAAXXZ @ 0x1802CBA94 (-Reset@-$SH@PEAXVSH_HINTERNET@-$CWinHttpConnectionT@VCEmptyType@@@@@@QEAAXXZ.c)
 */

__int64 __fastcall CWinHttpConnectionT<CEmptyType>::OpenRequest(__int64 a1, int a2)
{
  unsigned int v3; // edi
  DWORD dwFlags; // eax
  void *v5; // rsi
  DWORD LastError; // eax
  __int64 v7; // rax
  _QWORD *v8; // r8
  void *v10; // [rsp+50h] [rbp+8h] BYREF
  int Buffer; // [rsp+58h] [rbp+10h] BYREF

  Buffer = a2;
  v3 = 0;
  dwFlags = 0;
  v10 = 0LL;
  if ( *(_DWORD *)(a1 + 156) == 2 )
    dwFlags = 0x800000;
  v5 = WinHttpOpenRequest(
         *(HINTERNET *)(a1 + 120),
         L"GET",
         *(LPCWSTR *)(a1 + 192),
         L"HTTP/1.1",
         0LL,
         (LPCWSTR *)&`CWinHttpConnectionT<CEmptyType>::OpenRequest'::`2'::g_ppwszAcceptTypes,
         dwFlags);
  SH<void *,CWinHttpConnectionT<CEmptyType>::SH_HINTERNET>::Reset(&v10);
  if ( v5 )
  {
    v10 = v5;
    Buffer = 2;
    if ( WinHttpSetOption(v5, 0x3Fu, &Buffer, 4u) )
    {
      v7 = *(_QWORD *)(a1 + 32);
      if ( !v7 || !*(_QWORD *)(v7 + 8) )
        v7 = 0LL;
      if ( !v7 )
        goto LABEL_15;
      v8 = *(_QWORD **)(a1 + 32);
      if ( !v8 || !v8[1] )
        v8 = 0LL;
      if ( WinHttpSetOption(v5, 0x26u, v8, 0x18u) )
      {
LABEL_15:
        if ( WinHttpSetStatusCallback(v5, CWinHttpConnectionT<CEmptyType>::WinHttpStatusCallbackStatic, 0x17E0000u, 0LL) != (WINHTTP_STATUS_CALLBACK)-1LL )
        {
          v10 = 0LL;
          SH<void *,CWinHttpConnectionT<CEmptyType>::SH_HINTERNET>::Reset(a1 + 128);
          *(_QWORD *)(a1 + 128) = v5;
          goto LABEL_17;
        }
      }
    }
  }
  else
  {
    v10 = 0LL;
  }
  LastError = GetLastError();
  v3 = SErrorConverterT<CEmptyType>::C_LR2HR(LastError);
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v3);
LABEL_17:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  SH<void *,CWinHttpConnectionT<CEmptyType>::SH_HINTERNET>::Reset(&v10);
  return v3;
}
