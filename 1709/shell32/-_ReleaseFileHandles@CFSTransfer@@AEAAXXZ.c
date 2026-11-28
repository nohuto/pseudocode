/*
 * XREFs of ?_ReleaseFileHandles@CFSTransfer@@AEAAXXZ @ 0x1803CDB34
 * Callers:
 *     ?_PerformCopyFileWithRetry@CFSTransfer@@AEAAJK@Z @ 0x1803CD5F0 (-_PerformCopyFileWithRetry@CFSTransfer@@AEAAJK@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CFSTransfer::_ReleaseFileHandles(CFSTransfer *this)
{
  char *v2; // rcx
  char *v3; // rcx

  if ( *((_BYTE *)this + 92) )
  {
    *((_BYTE *)this + 92) = 0;
    *((_BYTE *)this + 136) = 0;
    v2 = (char *)*((_QWORD *)this + 13);
    *((_QWORD *)this + 13) = 0LL;
    if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v2);
    v3 = (char *)*((_QWORD *)this + 14);
    *((_QWORD *)this + 14) = 0LL;
    if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v3);
  }
}
