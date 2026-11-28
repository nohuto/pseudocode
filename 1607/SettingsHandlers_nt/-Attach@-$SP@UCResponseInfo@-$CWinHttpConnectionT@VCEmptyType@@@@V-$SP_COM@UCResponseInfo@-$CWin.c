/*
 * XREFs of ?Attach@?$SP@UCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@V?$SP_COM@UCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@@@@@QEAAXPEAUCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@@Z @ 0x1802CA3A8
 * Callers:
 *     ?SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z @ 0x1802CBBE4 (-SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z.c)
 *     ?WinHttpStatusCallback@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEAXK0K@Z @ 0x1802CC3AC (-WinHttpStatusCallback@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEAXK0K@Z.c)
 * Callees:
 *     ?Reset@?$SP@UCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@V?$SP_COM@UCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@@@@@QEAAXXZ @ 0x1802CBB40 (-Reset@-$SP@UCResponseInfo@-$CWinHttpConnectionT@VCEmptyType@@@@V-$SP_COM@UCResponseInfo@-$CWinH.c)
 */

__int64 __fastcall SP<CWinHttpConnectionT<CEmptyType>::CResponseInfo,SP_COM<CWinHttpConnectionT<CEmptyType>::CResponseInfo>>::Attach(
        _QWORD *a1,
        __int64 a2)
{
  __int64 result; // rax

  result = SP<CWinHttpConnectionT<CEmptyType>::CResponseInfo,SP_COM<CWinHttpConnectionT<CEmptyType>::CResponseInfo>>::Reset(a1);
  *a1 = a2;
  return result;
}
