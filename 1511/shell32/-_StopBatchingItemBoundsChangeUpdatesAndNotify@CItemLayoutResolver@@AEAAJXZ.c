/*
 * XREFs of ?_StopBatchingItemBoundsChangeUpdatesAndNotify@CItemLayoutResolver@@AEAAJXZ @ 0x1805C3638
 * Callers:
 *     ?AbandonChanges@CItemLayoutResolver@@UEAAJXZ @ 0x1805C0F90 (-AbandonChanges@CItemLayoutResolver@@UEAAJXZ.c)
 *     ?InsertItemUncommitted@CItemLayoutResolver@@UEAAJAEBU_GUID@@AEBUtagRECT@@@Z @ 0x1805C1F00 (-InsertItemUncommitted@CItemLayoutResolver@@UEAAJAEBU_GUID@@AEBUtagRECT@@@Z.c)
 *     ?MoveItemUncommitted@CItemLayoutResolver@@UEAAJAEBU_GUID@@AEBUtagPOINT@@@Z @ 0x1805C23B0 (-MoveItemUncommitted@CItemLayoutResolver@@UEAAJAEBU_GUID@@AEBUtagPOINT@@@Z.c)
 *     ?RemoveItemUncommitted@CItemLayoutResolver@@UEAAJAEBU_GUID@@@Z @ 0x1805C27E0 (-RemoveItemUncommitted@CItemLayoutResolver@@UEAAJAEBU_GUID@@@Z.c)
 *     ?RepairLayoutUncommitted@CItemLayoutResolver@@UEAAJXZ @ 0x1805C29D0 (-RepairLayoutUncommitted@CItemLayoutResolver@@UEAAJXZ.c)
 *     ?ResizeItemUncommitted@CItemLayoutResolver@@UEAAJAEBU_GUID@@AEBUtagSIZE@@@Z @ 0x1805C2A60 (-ResizeItemUncommitted@CItemLayoutResolver@@UEAAJAEBU_GUID@@AEBUtagSIZE@@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$s_EnumAdaptor@V_lambda_36c89534c33bfd579247acc0c7b751d2_@@@?$CSimpleHashTable@U_GUID@@UCRect@Geometry@@V?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_36c89534c33bfd579247acc0c7b751d2_@@AEBU_GUID@@AEAUCRect@Geometry@@@Z @ 0x1805C0848 (--$s_EnumAdaptor@V_lambda_36c89534c33bfd579247acc0c7b751d2_@@@-$CSimpleHashTable@U_GUID@@UCRect@.c)
 */

__int64 __fastcall CItemLayoutResolver::_StopBatchingItemBoundsChangeUpdatesAndNotify(CItemLayoutResolver *this)
{
  int v3; // edx
  bool v4; // zf
  __int64 v5; // rdi
  __int64 v6; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CItemLayoutResolver *v8; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 208) )
  {
    *((_BYTE *)this + 208) = 0;
    v3 = 1;
    v4 = *((_QWORD *)this + 29) == 0LL;
    v8 = this;
    if ( !v4 )
    {
      v5 = 0LL;
      do
      {
        if ( (unsigned int)v5 >= *((_DWORD *)this + 55) )
          break;
        v6 = *((_QWORD *)this + 29);
        if ( *(_DWORD *)(v6 + 36 * v5) == 1 )
          v3 = CSimpleHashTable<_GUID,Geometry::CRect,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_36c89534c33bfd579247acc0c7b751d2_>(
                 &v8,
                 (const struct _GUID *)(v6 + 4 + 36 * v5),
                 (const struct tagRECT *)(v6 + 20 + 36 * v5));
        v5 = (unsigned int)(v5 + 1);
      }
      while ( v3 );
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x2AB,
      (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\itemlayoutresolver.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
}
