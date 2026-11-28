/*
 * XREFs of ?EnumObjects@CPinnedList@@UEAAJPEAPEAUIEnumFullIDList@@@Z @ 0x180113880
 * Callers:
 *     ?Prune@TaskbarPinListManager@@UEAAJPEAUITileDataLayerFindTile@@@Z @ 0x180112860 (-Prune@TaskbarPinListManager@@UEAAJPEAUITileDataLayerFindTile@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CPinnedListEnum@@UEAAKXZ @ 0x180112420 (-Release@CPinnedListEnum@@UEAAKXZ.c)
 *     ??0CPinnedListEnum@@QEAA@PEAVCPinnedList@@@Z @ 0x1801126D8 (--0CPinnedListEnum@@QEAA@PEAVCPinnedList@@@Z.c)
 */

__int64 __fastcall CPinnedList::EnumObjects(CPinnedList *this, struct IEnumFullIDList **a2)
{
  CPinnedListEnum *v4; // rax
  CPinnedListEnum *v5; // rbx
  unsigned int v6; // edi
  unsigned int v7; // edx

  *a2 = 0LL;
  v4 = (CPinnedListEnum *)DirectUI::HAllocAndZero((DirectUI *)0x30);
  if ( v4 )
    v5 = CPinnedListEnum::CPinnedListEnum(v4, (CPinnedList *)((char *)this - 16));
  else
    v5 = 0LL;
  if ( v5 )
  {
    v6 = QISearch(v5, &stru_18060E080, &GUID_d0191542_7954_4908_bc06_b2360bbe45ba, (void **)a2);
    CPinnedListEnum::Release(v5, v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
