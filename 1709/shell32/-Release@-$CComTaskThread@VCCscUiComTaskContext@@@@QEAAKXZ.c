/*
 * XREFs of ?Release@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ @ 0x1803C1CCC
 * Callers:
 *     SHIsFileAvailableOffline @ 0x1801ED360 (SHIsFileAvailableOffline.c)
 *     ?_QueryConnectionAndDisplayStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@PEAH@Z @ 0x180227F34 (-_QueryConnectionAndDisplayStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@.c)
 *     ?_QueryConnectionStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@@Z @ 0x180228064 (-_QueryConnectionStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagO.c)
 *     ??1CCscPropHelper@@QEAA@XZ @ 0x18033F760 (--1CCscPropHelper@@QEAA@XZ.c)
 *     ?Query@CCscPropHelper@@QEAAJPEBGPEAK1@Z @ 0x18034197C (-Query@CCscPropHelper@@QEAAJPEBGPEAK1@Z.c)
 *     ??1CCscWorkOfflineTaskDialog@@QEAA@XZ @ 0x1803C1530 (--1CCscWorkOfflineTaskDialog@@QEAA@XZ.c)
 *     ?CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z @ 0x1803C16A0 (-CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z.c)
 *     ?CscTransitionItemsOnline@@YAJPEAUHWND__@@PEAUIShellItemArray@@@Z @ 0x1803C18C4 (-CscTransitionItemsOnline@@YAJPEAUHWND__@@PEAUIShellItemArray@@@Z.c)
 *     ?_StartThread@?$CComTaskThread@VCCscComTaskContext@@@@AEAAJXZ @ 0x1803C25CC (-_StartThread@-$CComTaskThread@VCCscComTaskContext@@@@AEAAJXZ.c)
 *     ?_ThreadProc@?$CComTaskThread@VCCscComTaskContext@@@@CAKPEAX@Z @ 0x1803C27E0 (-_ThreadProc@-$CComTaskThread@VCCscComTaskContext@@@@CAKPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?TerminateThread@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ @ 0x1803C1D2C (-TerminateThread@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ.c)
 *     ?_CloseEvents@?$CComTaskThread@VCCscUiComTaskContext@@@@AEAAXXZ @ 0x1803C1DC0 (-_CloseEvents@-$CComTaskThread@VCCscUiComTaskContext@@@@AEAAXXZ.c)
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
