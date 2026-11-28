/*
 * XREFs of ?Close@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAXXZ @ 0x18026A0B0
 * Callers:
 *     ??1?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ @ 0x180269A58 (--1-$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ.c)
 * Callees:
 *     ?CompleteRequest@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAXJ@Z @ 0x18026A1E0 (-CompleteRequest@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAXJ@Z.c)
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x18026B4A8 (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 *     ?Reset@?$SH@PEAXVSH_HINTERNET@?$CWinHttpConnectionT@VCEmptyType@@@@@@QEAAXXZ @ 0x18026B4F0 (-Reset@-$SH@PEAXVSH_HINTERNET@-$CWinHttpConnectionT@VCEmptyType@@@@@@QEAAXXZ.c)
 *     ?Reset@?$SH@PEAXVSH_WAITHANDLE@@@@QEAAXXZ @ 0x18026B514 (-Reset@-$SH@PEAXVSH_WAITHANDLE@@@@QEAAXXZ.c)
 *     ?Reset@?$SP@UCPostData@?$CWinHttpConnectionT@VCEmptyType@@@@V?$SP_COM@UCPostData@?$CWinHttpConnectionT@VCEmptyType@@@@@@@@QEAAXXZ @ 0x18026B53C (-Reset@-$SP@UCPostData@-$CWinHttpConnectionT@VCEmptyType@@@@V-$SP_COM@UCPostData@-$CWinHttpConne.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x18026B590 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 *     ?Reset@?$SP@UCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@V?$SP_COM@UCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@@@@@QEAAXXZ @ 0x18026B5B0 (-Reset@-$SP@UCResponseInfo@-$CWinHttpConnectionT@VCEmptyType@@@@V-$SP_COM@UCResponseInfo@-$CWinH.c)
 */

__int64 __fastcall CWinHttpConnectionT<CEmptyType>::Close(__int64 a1)
{
  __int64 result; // rax

  CWinHttpConnectionT<CEmptyType>::CompleteRequest(a1, 0LL);
  SH<void *,CWinHttpConnectionT<CEmptyType>::SH_HINTERNET>::Reset(a1 + 120);
  if ( *(_QWORD *)(a1 + 112) )
  {
    SH<void *,CWinHttpConnectionT<CEmptyType>::SH_HINTERNET>::Reset(a1 + 112);
    WaitForSingleObject(*(HANDLE *)(a1 + 96), 0xFFFFFFFF);
    if ( !*(_DWORD *)(a1 + 200) )
      Sleep(0x3E8u);
  }
  SH<void *,SH_WAITHANDLE>::Reset(a1 + 64);
  SH<void *,SH_HANDLE>::Reset(a1 + 56);
  SH<void *,SH_HANDLE>::Reset(a1 + 48);
  *(_DWORD *)(a1 + 72) = 0;
  *(_DWORD *)(a1 + 76) = 0;
  *(_DWORD *)(a1 + 88) = 0;
  *(_DWORD *)(a1 + 84) = 0;
  SH<void *,SH_HANDLE>::Reset(a1 + 96);
  SH<void *,SH_HANDLE>::Reset(a1 + 104);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(a1 + 136);
  *(_DWORD *)(a1 + 148) = 0;
  *(_DWORD *)(a1 + 144) = 0;
  *(_DWORD *)(a1 + 216) = 0;
  SP<CWinHttpConnectionT<CEmptyType>::CPostData,SP_COM<CWinHttpConnectionT<CEmptyType>::CPostData>>::Reset(a1 + 208);
  result = SP<CWinHttpConnectionT<CEmptyType>::CResponseInfo,SP_COM<CWinHttpConnectionT<CEmptyType>::CResponseInfo>>::Reset(a1 + 40);
  *(_DWORD *)(a1 + 200) = 0;
  *(_DWORD *)(a1 + 220) = 0;
  return result;
}
