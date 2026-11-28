/*
 * XREFs of ?IsPinned@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804790F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x180150F30 (-Load@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1801511F0 (-FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z.c)
 *     ??1CPinList@@QEAA@XZ @ 0x18015124C (--1CPinList@@QEAA@XZ.c)
 */

__int64 __fastcall CPinnedList::IsPinned(CPinnedList *this, const ITEMIDLIST *a2)
{
  int v3; // ebx
  HDSA v5[3]; // [rsp+20h] [rbp-18h] BYREF

  *(_OWORD *)v5 = 0LL;
  v3 = CPinList::Load((IStream **)v5, (CPinnedList *)((char *)this - 16));
  if ( v3 >= 0 )
    v3 = CPinList::FindPidlOrAppID(v5, a2, 0LL) == 0LL;
  CPinList::~CPinList((CPinList *)v5);
  return (unsigned int)v3;
}
