/*
 * XREFs of ?Close@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAXXZ @ 0x1802CA65C
 * Callers:
 *     ??1?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ @ 0x1802C9FC8 (--1-$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ.c)
 * Callees:
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x180078338 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 *     ?CompleteRequest@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAXJ@Z @ 0x1802CA798 (-CompleteRequest@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAXJ@Z.c)
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x1802CBA44 (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 *     ?Reset@?$SH@PEAXVSH_HINTERNET@?$CWinHttpConnectionT@VCEmptyType@@@@@@QEAAXXZ @ 0x1802CBA94 (-Reset@-$SH@PEAXVSH_HINTERNET@-$CWinHttpConnectionT@VCEmptyType@@@@@@QEAAXXZ.c)
 *     ?Reset@?$SH@PEAXVSH_WAITHANDLE@@@@QEAAXXZ @ 0x1802CBABC (-Reset@-$SH@PEAXVSH_WAITHANDLE@@@@QEAAXXZ.c)
 *     ?Reset@?$SP@UCPostData@?$CWinHttpConnectionT@VCEmptyType@@@@V?$SP_COM@UCPostData@?$CWinHttpConnectionT@VCEmptyType@@@@@@@@QEAAXXZ @ 0x1802CBAE8 (-Reset@-$SP@UCPostData@-$CWinHttpConnectionT@VCEmptyType@@@@V-$SP_COM@UCPostData@-$CWinHttpConne.c)
 *     ?Reset@?$SP@UCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@V?$SP_COM@UCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@@@@@QEAAXXZ @ 0x1802CBB40 (-Reset@-$SP@UCResponseInfo@-$CWinHttpConnectionT@VCEmptyType@@@@V-$SP_COM@UCResponseInfo@-$CWinH.c)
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
  SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)(a1 + 136));
  *(_DWORD *)(a1 + 148) = 0;
  *(_DWORD *)(a1 + 144) = 0;
  *(_DWORD *)(a1 + 216) = 0;
  SP<CWinHttpConnectionT<CEmptyType>::CPostData,SP_COM<CWinHttpConnectionT<CEmptyType>::CPostData>>::Reset(a1 + 208);
  result = SP<CWinHttpConnectionT<CEmptyType>::CResponseInfo,SP_COM<CWinHttpConnectionT<CEmptyType>::CResponseInfo>>::Reset(a1 + 40);
  *(_DWORD *)(a1 + 200) = 0;
  *(_DWORD *)(a1 + 220) = 0;
  return result;
}
