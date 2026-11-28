/*
 * XREFs of ?Reset@?$SP@UCPostData@?$CWinHttpConnectionT@VCEmptyType@@@@V?$SP_COM@UCPostData@?$CWinHttpConnectionT@VCEmptyType@@@@@@@@QEAAXXZ @ 0x180228538
 * Callers:
 *     ??1?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ @ 0x180226A40 (--1-$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ.c)
 *     ?Close@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAXXZ @ 0x18022709C (-Close@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAXXZ.c)
 *     ?CompleteRequest@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAXJ@Z @ 0x1802271CC (-CompleteRequest@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAXJ@Z.c)
 *     ?SendRequestEx@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJHKHPEAUCPostData@1@@Z @ 0x180228A04 (-SendRequestEx@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJHKHPEAUCPostData@1@@Z.c)
 *     ?WinHttpStatusCallback@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEAXK0K@Z @ 0x180228DF8 (-WinHttpStatusCallback@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEAXK0K@Z.c)
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x18004C0EC (-MemoryFree@@YAXPEAX@Z.c)
 */

void __fastcall SP<CWinHttpConnectionT<CEmptyType>::CPostData,SP_COM<CWinHttpConnectionT<CEmptyType>::CPostData>>::Reset(
        _QWORD **a1)
{
  _QWORD *v1; // rbx
  void *v3; // rcx

  v1 = *a1;
  if ( *a1 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v1, 0xFFFFFFFF) == 1 && v1 )
    {
      v3 = (void *)v1[1];
      if ( v3 )
      {
        MemoryFree(v3);
        v1[1] = 0LL;
      }
      operator delete(v1);
    }
    *a1 = 0LL;
  }
}
