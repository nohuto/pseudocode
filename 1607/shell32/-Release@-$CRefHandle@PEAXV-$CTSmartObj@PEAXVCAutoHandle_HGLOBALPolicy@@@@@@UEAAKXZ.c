/*
 * XREFs of ?Release@?$CRefHandle@PEAXV?$CTSmartObj@PEAXVCAutoHandle_HGLOBALPolicy@@@@@@UEAAKXZ @ 0x180046440
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CRefHandle<void *,CTSmartObj<void *,CAutoHandle_HGLOBALPolicy>>::Release(
        volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi
  void *v4; // rcx

  v2 = _InterlockedDecrement(lpMem + 2);
  if ( !v2 && lpMem )
  {
    v4 = (void *)*((_QWORD *)lpMem + 2);
    *((_QWORD *)lpMem + 2) = 0LL;
    GlobalFree(v4);
    CZeroInitNew::operator delete((void *)lpMem);
  }
  return v2;
}
