/*
 * XREFs of ?WinHttpStatusCallback@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEAXK0K@Z @ 0x1802CC3AC
 * Callers:
 *     ?WinHttpStatusCallbackStatic@?$CWinHttpConnectionT@VCEmptyType@@@@CAXPEAX_KK0K@Z @ 0x1802CC600 (-WinHttpStatusCallbackStatic@-$CWinHttpConnectionT@VCEmptyType@@@@CAXPEAX_KK0K@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018A0C (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     ??0?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ @ 0x18003FD00 (--0-$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ.c)
 *     ?C_LR2HR@?$SErrorConverterT@VCEmptyType@@@@SAJK@Z @ 0x180072368 (-C_LR2HR@-$SErrorConverterT@VCEmptyType@@@@SAJK@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800723AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18007771C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x180078338 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 *     ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ @ 0x180080D24 (-Reset@-$SH@PEAGVSH_SSTRING@@@@QEAAXXZ.c)
 *     ?Attach@?$SP@UCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@V?$SP_COM@UCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@@@@@QEAAXPEAUCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@@Z @ 0x1802CA3A8 (-Attach@-$SP@UCResponseInfo@-$CWinHttpConnectionT@VCEmptyType@@@@V-$SP_COM@UCResponseInfo@-$CWin.c)
 *     ?CompleteRequest@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAXJ@Z @ 0x1802CA798 (-CompleteRequest@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAXJ@Z.c)
 *     ?GetHeaderValue@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJHPEAI@Z @ 0x1802CABAC (-GetHeaderValue@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAJHPEAI@Z.c)
 *     ?GetResolvedUrl@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEAPEAG@Z @ 0x1802CAFE0 (-GetResolvedUrl@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEAPEAG@Z.c)
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x1802CBA44 (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 *     ?Reset@?$SP@UCPostData@?$CWinHttpConnectionT@VCEmptyType@@@@V?$SP_COM@UCPostData@?$CWinHttpConnectionT@VCEmptyType@@@@@@@@QEAAXXZ @ 0x1802CBAE8 (-Reset@-$SP@UCPostData@-$CWinHttpConnectionT@VCEmptyType@@@@V-$SP_COM@UCPostData@-$CWinHttpConne.c)
 */

__int64 __fastcall CWinHttpConnectionT<CEmptyType>::WinHttpStatusCallback(
        char *Context,
        HINTERNET hRequest,
        int a3,
        __int64 a4,
        int a5)
{
  signed int v5; // esi
  bool v8; // sf
  void *v9; // rcx
  void *v10; // rax
  __int64 v11; // rdi
  char *v12; // rbx
  int v13; // ecx
  int HeaderValue; // eax
  __int64 v15; // rcx
  HANDLE EventW; // rbx
  DWORD LastError; // eax

  v5 = 0;
  switch ( a3 )
  {
    case 0x800:
      v9 = (void *)*((_QWORD *)Context + 12);
      goto LABEL_35;
    case 0x20000:
      v10 = operator new(0x30uLL);
      v11 = (__int64)v10;
      if ( v10 )
      {
        memset_0(v10, 0, 0x30uLL);
        *(_DWORD *)v11 = 1;
        ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>((_QWORD *)(v11 + 8));
        SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)(v11 + 8));
        *(_DWORD *)(v11 + 20) = 0;
        *(_DWORD *)(v11 + 16) = 0;
        ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>((_QWORD *)(v11 + 40));
      }
      else
      {
        v11 = 0LL;
      }
      v12 = Context + 40;
      SP<CWinHttpConnectionT<CEmptyType>::CResponseInfo,SP_COM<CWinHttpConnectionT<CEmptyType>::CResponseInfo>>::Attach(
        (_QWORD *)Context + 5,
        v11);
      if ( !*((_QWORD *)Context + 5) )
      {
        v5 = -2147024882;
        goto LABEL_18;
      }
      HeaderValue = CWinHttpConnectionT<CEmptyType>::GetHeaderValue(
                      (__int64)Context,
                      19,
                      (void *)(*(_QWORD *)v12 + 28LL));
      v5 = HeaderValue;
      if ( HeaderValue < 0 )
      {
LABEL_21:
        v13 = HeaderValue;
        goto LABEL_19;
      }
      v15 = *(_QWORD *)v12;
      if ( *(_DWORD *)(*(_QWORD *)v12 + 28LL) >= 0x12Cu
        && (*(_DWORD *)(v15 + 28) <= 0x12Fu || *(_DWORD *)(v15 + 28) == 307) )
      {
        SH<unsigned short *,SH_SSTRING>::Reset((__int64 *)(v15 + 40));
        HeaderValue = CWinHttpConnectionT<CEmptyType>::GetResolvedUrl(
                        (__int64)Context,
                        (_QWORD *)(*(_QWORD *)v12 + 40LL));
        v5 = HeaderValue;
        if ( HeaderValue < 0 )
          goto LABEL_21;
        *(_DWORD *)(*(_QWORD *)v12 + 32LL) = 1;
      }
      if ( !*((_DWORD *)Context + 20) )
      {
        CWinHttpConnectionT<CEmptyType>::CompleteRequest((__int64)Context, 0);
        break;
      }
      if ( !*((_QWORD *)Context + 8) )
      {
        EventW = CreateEventW(0LL, 0, 0, 0LL);
        SH<void *,SH_HANDLE>::Reset((void **)Context + 7);
        *((_QWORD *)Context + 7) = EventW;
        if ( !EventW
          || !RegisterWaitForSingleObject(
                (PHANDLE)Context + 8,
                *((HANDLE *)Context + 6),
                (WAITORTIMERCALLBACK)CWinHttpConnectionT<CEmptyType>::DownloadThreadStatic,
                Context,
                0xFFFFFFFF,
                0) )
        {
          goto LABEL_30;
        }
      }
      *((_DWORD *)Context + 18) = 0;
      *((_DWORD *)Context + 19) = 1;
      v9 = (void *)*((_QWORD *)Context + 6);
LABEL_35:
      SetEvent(v9);
      break;
    case 0x80000:
      *((_DWORD *)Context + 18) = a5;
      v9 = (void *)*((_QWORD *)Context + 7);
      goto LABEL_35;
    case 0x200000:
      v5 = *(_DWORD *)(a4 + 8);
      v8 = v5 < 0;
      if ( v5 > 0 )
      {
        v5 = (unsigned __int16)v5 | 0x80070000;
        v8 = v5 < 0;
      }
      if ( !v8 )
        break;
LABEL_18:
      v13 = v5;
LABEL_19:
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v13);
      break;
    case 0x400000:
      SP<CWinHttpConnectionT<CEmptyType>::CPostData,SP_COM<CWinHttpConnectionT<CEmptyType>::CPostData>>::Reset((_QWORD **)Context + 26);
      if ( !WinHttpReceiveResponse(hRequest, 0LL) )
      {
LABEL_30:
        LastError = GetLastError();
        HeaderValue = SErrorConverterT<CEmptyType>::C_LR2HR(LastError);
        v5 = HeaderValue;
        goto LABEL_21;
      }
      break;
  }
  if ( !*((_DWORD *)Context + 19) && v5 < 0 )
    CWinHttpConnectionT<CEmptyType>::CompleteRequest((__int64)Context, v5);
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
  return (unsigned int)v5;
}
