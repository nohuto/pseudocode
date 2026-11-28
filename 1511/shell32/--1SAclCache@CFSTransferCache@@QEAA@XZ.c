/*
 * XREFs of ??1SAclCache@CFSTransferCache@@QEAA@XZ @ 0x180435F8C
 * Callers:
 *     ?Release@CFSTransferCache@@UEAAKXZ @ 0x180438D50 (-Release@CFSTransferCache@@UEAAKXZ.c)
 * Callees:
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x1800D4018 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 */

void __fastcall CFSTransferCache::SAclCache::~SAclCache(CFSTransferCache::SAclCache *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 1);
  *((_QWORD *)this + 1) = 0LL;
  CTContainer_PolicyLocalMem::DestroyMem(v2);
  CoTaskMemFree(*(LPVOID *)this);
}
