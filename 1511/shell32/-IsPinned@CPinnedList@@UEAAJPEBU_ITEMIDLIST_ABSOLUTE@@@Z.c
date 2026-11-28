/*
 * XREFs of ?IsPinned@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180485520
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPinList@@QEAA@XZ @ 0x18015AD38 (--1CPinList@@QEAA@XZ.c)
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x18015AF3C (-Load@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x18015B12C (-FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z.c)
 */

__int64 __fastcall CPinnedList::IsPinned(CPinnedList *this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  int v3; // ebx
  HDSA v5[3]; // [rsp+20h] [rbp-18h] BYREF

  *(_OWORD *)v5 = 0LL;
  v3 = CPinList::Load(v5, (CPinnedList *)((char *)this - 16));
  if ( v3 >= 0 )
    v3 = CPinList::FindPidlOrAppID((CPinList *)v5, a2, 0LL) == 0LL;
  CPinList::~CPinList((CPinList *)v5);
  return (unsigned int)v3;
}
