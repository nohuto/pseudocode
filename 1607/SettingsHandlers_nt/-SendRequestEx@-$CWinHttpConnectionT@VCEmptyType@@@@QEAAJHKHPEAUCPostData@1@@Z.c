/*
 * XREFs of ?SendRequestEx@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJHKHPEAUCPostData@1@@Z @ 0x1802CBFDC
 * Callers:
 *     ?SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z @ 0x1802CBBE4 (-SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?C_LR2HR@?$SErrorConverterT@VCEmptyType@@@@SAJK@Z @ 0x180072368 (-C_LR2HR@-$SErrorConverterT@VCEmptyType@@@@SAJK@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800723AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18007771C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?CompleteRequest@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAXJ@Z @ 0x1802CA798 (-CompleteRequest@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAXJ@Z.c)
 *     ?OpenRequest@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJH@Z @ 0x1802CB8E0 (-OpenRequest@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAJH@Z.c)
 *     ?Reset@?$SP@UCPostData@?$CWinHttpConnectionT@VCEmptyType@@@@V?$SP_COM@UCPostData@?$CWinHttpConnectionT@VCEmptyType@@@@@@@@QEAAXXZ @ 0x1802CBAE8 (-Reset@-$SP@UCPostData@-$CWinHttpConnectionT@VCEmptyType@@@@V-$SP_COM@UCPostData@-$CWinHttpConne.c)
 *     ?Reset@?$SP@UCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@V?$SP_COM@UCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@@@@@QEAAXXZ @ 0x1802CBB40 (-Reset@-$SP@UCResponseInfo@-$CWinHttpConnectionT@VCEmptyType@@@@V-$SP_COM@UCResponseInfo@-$CWinH.c)
 */

__int64 __fastcall CWinHttpConnectionT<CEmptyType>::SendRequestEx(__int64 a1)
{
  int v2; // edi
  int v3; // edx
  int v4; // eax
  DWORD v5; // r8d
  const WCHAR *v6; // rdx
  DWORD LastError; // eax

  if ( *(_DWORD *)(a1 + 220) != 1 || !_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 220), 0, 1) )
  {
    v2 = -2147019873;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147019873);
LABEL_13:
    CWinHttpConnectionT<CEmptyType>::CompleteRequest(a1, v2);
    goto LABEL_14;
  }
  WaitForSingleObject(*(HANDLE *)(a1 + 104), 0xFFFFFFFF);
  ResetEvent(*(HANDLE *)(a1 + 104));
  ResetEvent(*(HANDLE *)(a1 + 48));
  if ( *(_QWORD *)(a1 + 56) )
    ResetEvent(*(HANDLE *)(a1 + 56));
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 84) = 0LL;
  *(_DWORD *)(a1 + 216) = 0;
  SP<CWinHttpConnectionT<CEmptyType>::CPostData,SP_COM<CWinHttpConnectionT<CEmptyType>::CPostData>>::Reset((_QWORD **)(a1 + 208));
  SP<CWinHttpConnectionT<CEmptyType>::CResponseInfo,SP_COM<CWinHttpConnectionT<CEmptyType>::CResponseInfo>>::Reset((void ***)(a1 + 40));
  *(_DWORD *)(a1 + 80) = 0;
  v4 = CWinHttpConnectionT<CEmptyType>::OpenRequest(a1, v3);
  v2 = v4;
  if ( v4 < 0 )
    goto LABEL_11;
  v5 = *(_DWORD *)(a1 + 144);
  v6 = 0LL;
  if ( v5 )
    v6 = *(const WCHAR **)(a1 + 136);
  if ( !WinHttpSendRequest(*(HINTERNET *)(a1 + 128), v6, v5, 0LL, 0, 0, 0LL) )
  {
    LastError = GetLastError();
    v4 = SErrorConverterT<CEmptyType>::C_LR2HR(LastError);
    v2 = v4;
LABEL_11:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v4);
  }
  if ( v2 < 0 )
    goto LABEL_13;
LABEL_14:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v2);
  return (unsigned int)v2;
}
