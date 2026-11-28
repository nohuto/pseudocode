/*
 * XREFs of ?_StartBatchingItemBoundsChangeUpdates@CItemLayoutResolver@@AEAAJXZ @ 0x1805C35E8
 * Callers:
 *     ?AbandonChanges@CItemLayoutResolver@@UEAAJXZ @ 0x1805C0F90 (-AbandonChanges@CItemLayoutResolver@@UEAAJXZ.c)
 *     ?InsertItemUncommitted@CItemLayoutResolver@@UEAAJAEBU_GUID@@AEBUtagRECT@@@Z @ 0x1805C1F00 (-InsertItemUncommitted@CItemLayoutResolver@@UEAAJAEBU_GUID@@AEBUtagRECT@@@Z.c)
 *     ?MoveItemUncommitted@CItemLayoutResolver@@UEAAJAEBU_GUID@@AEBUtagPOINT@@@Z @ 0x1805C23B0 (-MoveItemUncommitted@CItemLayoutResolver@@UEAAJAEBU_GUID@@AEBUtagPOINT@@@Z.c)
 *     ?RemoveItemUncommitted@CItemLayoutResolver@@UEAAJAEBU_GUID@@@Z @ 0x1805C27E0 (-RemoveItemUncommitted@CItemLayoutResolver@@UEAAJAEBU_GUID@@@Z.c)
 *     ?RepairLayoutUncommitted@CItemLayoutResolver@@UEAAJXZ @ 0x1805C29D0 (-RepairLayoutUncommitted@CItemLayoutResolver@@UEAAJXZ.c)
 *     ?ResizeItemUncommitted@CItemLayoutResolver@@UEAAJAEBU_GUID@@AEBUtagSIZE@@@Z @ 0x1805C2A60 (-ResizeItemUncommitted@CItemLayoutResolver@@UEAAJAEBU_GUID@@AEBUtagSIZE@@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RemoveAll@?$CSimpleHashTable@U_GUID@@UCRect@Geometry@@V?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1805C2784 (-RemoveAll@-$CSimpleHashTable@U_GUID@@UCRect@Geometry@@V-$CDefaultHashPolicy@U_GUID@@@@V-$CDefau.c)
 */

__int64 __fastcall CItemLayoutResolver::_StartBatchingItemBoundsChangeUpdates(CItemLayoutResolver *this)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)this + 208) )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x2A3,
      (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\itemlayoutresolver.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
  else
  {
    *((_BYTE *)this + 208) = 1;
    CSimpleHashTable<_GUID,Geometry::CRect,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)this + 216);
    return 0LL;
  }
}
