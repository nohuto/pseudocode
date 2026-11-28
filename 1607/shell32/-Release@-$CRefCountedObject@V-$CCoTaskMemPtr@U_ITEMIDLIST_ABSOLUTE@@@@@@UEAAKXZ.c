/*
 * XREFs of ?Release@?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@UEAAKXZ @ 0x1803DB220
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>::Release(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi
  void *v3; // rcx

  v2 = _InterlockedDecrement(lpMem + 4);
  if ( !v2 && lpMem )
  {
    v3 = (void *)*((_QWORD *)lpMem + 1);
    *((_QWORD *)lpMem + 1) = 0LL;
    CoTaskMemFree(v3);
    CZeroInitNew::operator delete((void *)lpMem);
  }
  return v2;
}
