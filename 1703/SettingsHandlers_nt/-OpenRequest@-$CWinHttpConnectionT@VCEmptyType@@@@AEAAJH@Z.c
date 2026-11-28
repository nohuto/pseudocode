/*
 * XREFs of ?OpenRequest@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJH@Z @ 0x18026B33C
 * Callers:
 *     ?SendRequestEx@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJHKHPEAUCPostData@1@@Z @ 0x18026BA54 (-SendRequestEx@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJHKHPEAUCPostData@1@@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180086600 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008A900 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Reset@?$SH@PEAXVSH_HINTERNET@?$CWinHttpConnectionT@VCEmptyType@@@@@@QEAAXXZ @ 0x18026B4F0 (-Reset@-$SH@PEAXVSH_HINTERNET@-$CWinHttpConnectionT@VCEmptyType@@@@@@QEAAXXZ.c)
 */

__int64 __fastcall CWinHttpConnectionT<CEmptyType>::OpenRequest(__int64 a1, int a2)
{
  const WCHAR *v2; // r8
  unsigned int v3; // edi
  bool v4; // zf
  DWORD dwFlags; // eax
  void *v7; // rcx
  void *v8; // rsi
  signed int LastError; // eax
  __int64 v10; // rax
  _QWORD *v11; // r8
  void *v13; // [rsp+50h] [rbp+8h] BYREF
  int Buffer; // [rsp+58h] [rbp+10h] BYREF

  Buffer = a2;
  v2 = *(const WCHAR **)(a1 + 192);
  v3 = 0;
  v4 = *(_DWORD *)(a1 + 156) == 2;
  dwFlags = 0x800000;
  v13 = 0LL;
  v7 = *(void **)(a1 + 120);
  if ( !v4 )
    dwFlags = 0;
  v8 = WinHttpOpenRequest(
         v7,
         L"GET",
         v2,
         L"HTTP/1.1",
         0LL,
         (LPCWSTR *)&`CWinHttpConnectionT<CEmptyType>::OpenRequest'::`2'::g_ppwszAcceptTypes,
         dwFlags);
  SH<void *,CWinHttpConnectionT<CEmptyType>::SH_HINTERNET>::Reset(&v13);
  if ( v8 )
  {
    v13 = v8;
    Buffer = 2;
    if ( WinHttpSetOption(v8, 0x3Fu, &Buffer, 4u) )
    {
      v10 = *(_QWORD *)(a1 + 32);
      if ( !v10 || !*(_QWORD *)(v10 + 8) )
        v10 = 0LL;
      if ( !v10 )
        goto LABEL_20;
      v11 = *(_QWORD **)(a1 + 32);
      if ( !v11 || !v11[1] )
        v11 = 0LL;
      if ( WinHttpSetOption(v8, 0x26u, v11, 0x18u) )
      {
LABEL_20:
        if ( WinHttpSetStatusCallback(v8, CWinHttpConnectionT<CEmptyType>::WinHttpStatusCallbackStatic, 0x17E0000u, 0LL) != (WINHTTP_STATUS_CALLBACK)-1LL )
        {
          v13 = 0LL;
          SH<void *,CWinHttpConnectionT<CEmptyType>::SH_HINTERNET>::Reset(a1 + 128);
          *(_QWORD *)(a1 + 128) = v8;
          goto LABEL_22;
        }
      }
    }
  }
  else
  {
    v13 = 0LL;
  }
  LastError = GetLastError();
  if ( LastError )
  {
    if ( LastError > 0 )
      v3 = (unsigned __int16)LastError | 0x80070000;
    else
      v3 = LastError;
  }
  else
  {
    v3 = -2147467259;
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v3);
LABEL_22:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  SH<void *,CWinHttpConnectionT<CEmptyType>::SH_HINTERNET>::Reset(&v13);
  return v3;
}
