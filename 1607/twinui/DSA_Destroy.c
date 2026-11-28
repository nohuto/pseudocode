/*
 * XREFs of DSA_Destroy @ 0x18018E4D0
 * Callers:
 *     ??_GCBandIDArray@@EEAAPEAXI@Z @ 0x1800E13C0 (--_GCBandIDArray@@EEAAPEAXI@Z.c)
 *     DSA_Clone @ 0x180178CC0 (DSA_Clone.c)
 *     ?Destroy@?$CDSA_Base@UALCOLINFO@CColumnList@@@@QEAAHXZ @ 0x1802765B8 (-Destroy@-$CDSA_Base@UALCOLINFO@CColumnList@@@@QEAAHXZ.c)
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x18057CEB0 (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     DSA_DestroyCallback @ 0x1805811C0 (DSA_DestroyCallback.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 */

BOOL __stdcall DSA_Destroy(HDSA hdsa)
{
  BOOL v1; // ebx
  HANDLE ProcessHeap; // rax
  HANDLE v4; // rax

  v1 = 0;
  if ( !hdsa )
    return 1;
  if ( *((_QWORD *)hdsa + 1) )
  {
    ProcessHeap = GetProcessHeap();
    if ( !HeapFree(ProcessHeap, 0, *((LPVOID *)hdsa + 1)) && ResultFromKnownLastError() < 0 )
      return 0;
  }
  v4 = GetProcessHeap();
  if ( HeapFree(v4, 0, hdsa) || ResultFromKnownLastError() >= 0 )
    return 1;
  return v1;
}
