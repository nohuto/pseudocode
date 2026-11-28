/*
 * XREFs of ?DownloadThread@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJXZ @ 0x1802CA89C
 * Callers:
 *     ?DownloadThreadStatic@?$CWinHttpConnectionT@VCEmptyType@@@@CAXPEAXE@Z @ 0x1802CAA60 (-DownloadThreadStatic@-$CWinHttpConnectionT@VCEmptyType@@@@CAXPEAXE@Z.c)
 * Callees:
 *     ??0?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ @ 0x18003FD00 (--0-$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ.c)
 *     ?Attach@?$SP@GV?$SP_MEM@G@@@@QEAAXPEAG@Z @ 0x18007233C (-Attach@-$SP@GV-$SP_MEM@G@@@@QEAAXPEAG@Z.c)
 *     ?C_LR2HR@?$SErrorConverterT@VCEmptyType@@@@SAJK@Z @ 0x180072368 (-C_LR2HR@-$SErrorConverterT@VCEmptyType@@@@SAJK@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800723AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18007771C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?MemoryAlloc@@YAPEAX_K@Z @ 0x1800777E4 (-MemoryAlloc@@YAPEAX_K@Z.c)
 *     ??1?$SP_MEM@E@@QEAA@XZ @ 0x1800802D8 (--1-$SP_MEM@E@@QEAA@XZ.c)
 *     ?Append@?$CStringBufferImplT@EV?$CStringBufferPolicyDefaultT@E@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@E@@@@@@QEAAJPEBEK@Z @ 0x1802CA150 (-Append@-$CStringBufferImplT@EV-$CStringBufferPolicyDefaultT@E@@V-$CStringHelperDefaultT@V-$CStr.c)
 *     ?CompleteRequest@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAXJ@Z @ 0x1802CA798 (-CompleteRequest@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAXJ@Z.c)
 *     ?GetHeaderValue@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJHPEAI@Z @ 0x1802CABAC (-GetHeaderValue@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAJHPEAI@Z.c)
 */

__int64 __fastcall CWinHttpConnectionT<CEmptyType>::DownloadThread(__int64 a1)
{
  int v2; // ebp
  LPVOID v3; // rax
  signed int v4; // edi
  int v5; // ecx
  int HeaderValue; // eax
  unsigned int v7; // r14d
  DWORD v8; // eax
  int v9; // edx
  unsigned int v10; // ecx
  signed int v11; // eax
  DWORD LastError; // eax
  HANDLE Handles[3]; // [rsp+20h] [rbp-18h] BYREF
  LPVOID lpBuffer; // [rsp+40h] [rbp+8h] BYREF

  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&lpBuffer);
  Handles[0] = *(HANDLE *)(a1 + 56);
  v2 = 0;
  Handles[1] = *(HANDLE *)(a1 + 104);
  v3 = MemoryAlloc(0x10000uLL);
  SP<unsigned short,SP_MEM<unsigned short>>::Attach(&lpBuffer, (__int64)v3);
  if ( !lpBuffer )
  {
    v4 = -2147024882;
    goto LABEL_3;
  }
  HeaderValue = CWinHttpConnectionT<CEmptyType>::GetHeaderValue(a1, 5LL, *(_QWORD *)(a1 + 40) + 24LL);
  v4 = HeaderValue;
  if ( HeaderValue < 0 )
  {
LABEL_31:
    v5 = HeaderValue;
    goto LABEL_32;
  }
  v7 = (unsigned int)lpBuffer;
  while ( 1 )
  {
    if ( !WinHttpReadData(*(HINTERNET *)(a1 + 128), lpBuffer, 0x10000u, 0LL) )
    {
      LastError = GetLastError();
      HeaderValue = SErrorConverterT<CEmptyType>::C_LR2HR(LastError);
      v4 = HeaderValue;
      goto LABEL_31;
    }
    v8 = WaitForMultipleObjects(2u, Handles, 0, 0xFFFFFFFF);
    if ( v8 )
      break;
LABEL_10:
    v9 = *(_DWORD *)(a1 + 72);
    if ( !v9 || v2 )
    {
      if ( !v9 )
        *(_DWORD *)(a1 + 84) = 1;
      if ( v2 )
        goto LABEL_34;
      goto LABEL_33;
    }
    if ( *(_DWORD *)(a1 + 88) )
    {
      v10 = *(_DWORD *)(*(_QWORD *)(a1 + 40) + 16LL);
      if ( v9 + v10 < v10 )
      {
        v4 = -2147024362;
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
      }
      else
      {
        v7 = v9 + v10;
        v4 = 0;
      }
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
      if ( v4 < 0 )
        goto LABEL_3;
      if ( v7 > *(_DWORD *)(a1 + 88) )
        goto LABEL_33;
    }
    HeaderValue = CStringBufferImplT<unsigned char,CStringBufferPolicyDefaultT<unsigned char>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned char>>>::Append(
                    *(_QWORD *)(a1 + 40) + 8LL,
                    lpBuffer,
                    *(_DWORD *)(a1 + 72));
    v4 = HeaderValue;
    if ( HeaderValue < 0 )
      goto LABEL_31;
  }
  if ( v8 == 1 )
  {
    v2 = 1;
    goto LABEL_10;
  }
  v11 = GetLastError();
  v4 = v11;
  if ( !v11 )
  {
    v4 = -2147467259;
    goto LABEL_3;
  }
  if ( v11 > 0 )
    v4 = (unsigned __int16)v11 | 0x80070000;
  if ( v4 >= 0 )
    goto LABEL_33;
LABEL_3:
  v5 = v4;
LABEL_32:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v5);
LABEL_33:
  CWinHttpConnectionT<CEmptyType>::CompleteRequest(a1, v4);
LABEL_34:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  SP_MEM<unsigned char>::~SP_MEM<unsigned char>(&lpBuffer);
  return (unsigned int)v4;
}
