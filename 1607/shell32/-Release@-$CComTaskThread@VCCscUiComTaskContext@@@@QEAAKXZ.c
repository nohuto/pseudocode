/*
 * XREFs of ?Release@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ @ 0x18045014C
 * Callers:
 *     ??1CCscWorkOfflineTaskDialog@@QEAA@XZ @ 0x18044F8B8 (--1CCscWorkOfflineTaskDialog@@QEAA@XZ.c)
 *     ?CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z @ 0x18044FAA8 (-CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z.c)
 *     ?CscTransitionItemsOnline@@YAJPEAUHWND__@@PEAUIShellItemArray@@@Z @ 0x18044FCD4 (-CscTransitionItemsOnline@@YAJPEAUHWND__@@PEAUIShellItemArray@@@Z.c)
 *     ?_StartThread@?$CComTaskThread@VCCscUiComTaskContext@@@@AEAAJXZ @ 0x180450944 (-_StartThread@-$CComTaskThread@VCCscUiComTaskContext@@@@AEAAJXZ.c)
 *     ?_ThreadProc@?$CComTaskThread@VCCscUiComTaskContext@@@@CAKPEAX@Z @ 0x180450B70 (-_ThreadProc@-$CComTaskThread@VCCscUiComTaskContext@@@@CAKPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_CloseEvents@?$CComTaskThread@VCCscUiComTaskContext@@@@AEAAXXZ @ 0x180186968 (-_CloseEvents@-$CComTaskThread@VCCscUiComTaskContext@@@@AEAAXXZ.c)
 *     ?TerminateThread@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ @ 0x1804501B4 (-TerminateThread@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ.c)
 */

__int64 __fastcall CComTaskThread<CCscUiComTaskContext>::Release(char *lpMem)
{
  unsigned __int32 v2; // edi
  void *v3; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem);
  if ( !v2 && lpMem )
  {
    if ( *((_QWORD *)lpMem + 11) )
    {
      CComTaskThread<CCscUiComTaskContext>::TerminateThread(lpMem);
      v3 = (void *)*((_QWORD *)lpMem + 11);
      if ( v3 )
        CloseHandle(v3);
    }
    CComTaskThread<CCscUiComTaskContext>::_CloseEvents(lpMem);
    DeleteCriticalSection((LPCRITICAL_SECTION)(lpMem + 8));
    CZeroInitNew::operator delete(lpMem);
  }
  return v2;
}
