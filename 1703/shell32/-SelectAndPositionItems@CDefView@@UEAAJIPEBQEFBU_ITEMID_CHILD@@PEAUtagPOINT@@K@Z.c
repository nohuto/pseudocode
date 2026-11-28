/*
 * XREFs of ?SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z @ 0x1801C7920
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C144 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18002CFA0 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x1800C5B74 (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800CCD24 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@wil@@CAX.c)
 *     ??1BatchPositionChangesHelper@@QEAA@XZ @ 0x1800CD054 (--1BatchPositionChangesHelper@@QEAA@XZ.c)
 *     ?SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z @ 0x1800CD0AC (-SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z.c)
 *     ?SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z @ 0x1800F6160 (-SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_IsInsertMarkView@CDefView@@AEAAHXZ @ 0x1801955AC (-_IsInsertMarkView@CDefView@@AEAAHXZ.c)
 *     ?MoveObjects@CDefView@@UEAAJPEBQEFBU_ITEMID_CHILD@@IH@Z @ 0x1801C4A20 (-MoveObjects@CDefView@@UEAAJPEBQEFBU_ITEMID_CHILD@@IH@Z.c)
 *     ?_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z @ 0x1801CD32C (-_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z.c)
 *     ?_FindItemAndIndex@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z @ 0x1801CE1B8 (-_FindItemAndIndex@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z.c)
 */

__int64 __fastcall CDefView::SelectAndPositionItems(
        struct IItemCollection **this,
        unsigned int a2,
        const struct _ITEMID_CHILD **a3,
        struct tagPOINT *a4,
        unsigned int a5)
{
  int ItemCountCached; // r12d
  struct IItemCollection *v10; // rcx
  struct IItemCollection *v11; // rax
  int v12; // r13d
  __int64 v13; // rcx
  __int64 v14; // rbx
  const struct _ITEMID_CHILD **v15; // r12
  struct IItemCollection *v16; // rax
  int v17; // ecx
  struct tagPOINT *v18; // r9
  CDefView *v19; // r12
  const struct _ITEMID_CHILD **v20; // rdi
  struct tagPOINT *v21; // rcx
  struct IListViewHost *v24; // [rsp+38h] [rbp-30h] BYREF
  int v25; // [rsp+40h] [rbp-28h]
  __int64 v26; // [rsp+48h] [rbp-20h] BYREF
  __int64 v27; // [rsp+50h] [rbp-18h]

  if ( this[151] )
  {
    ItemCountCached = IItemCollection_GetItemCountCached(this[153]);
    if ( (a5 & 0x20000000) == 0
      && a2
      && a3
      && a4
      && (unsigned int)CDefView::_IsInsertMarkView(this - 1)
      && ItemCountCached > 1
      && (int)CDefView::_FindItemAndIndex((CDefView *)(this - 1), *a3, (struct tagLCITEM *)&v26) >= 0 )
    {
      if ( (_DWORD)v27 != -1 )
      {
        v10 = this[151];
        v24 = 0LL;
        v25 = -1;
        (*(void (__fastcall **)(struct IItemCollection *, struct tagPOINT *, struct IListViewHost **))(*(_QWORD *)v10 + 136LL))(
          v10,
          a4,
          &v24);
        if ( v24 && v25 != (_DWORD)v27 && v25 != -1 && v25 < ItemCountCached )
        {
          a5 |= 0x20000000u;
          CDefView::MoveObjects(this + 3, a3, a2, v25);
        }
        SafeRelease<IShellFolder3>((__int64 *)&v24);
      }
      SafeRelease<IShellFolder3>(&v26);
    }
    v11 = this[106];
    if ( v11 )
      v12 = *(_DWORD *)v11;
    else
      v12 = 0;
    LOWORD(v26) = 0;
    v27 = 0LL;
    BatchPositionChangesHelper::SetListViewHost((BatchPositionChangesHelper *)&v26, 0LL, 0);
    wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::ReportUsageToService(v13, 0, 1uLL);
    v24 = 0LL;
    if ( this[151] )
    {
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v24);
      if ( (**(int (__fastcall ***)(struct IItemCollection *, GUID *, struct IListViewHost **))this[151])(
             this[151],
             &GUID_4e91d91e_d2a0_47df_9345_428e9843b1ee,
             &v24) >= 0 )
        BatchPositionChangesHelper::SetListViewHost((BatchPositionChangesHelper *)&v26, v24, 0);
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v24);
    v14 = 0LL;
    if ( a2 )
    {
      v15 = a3;
      do
      {
        v16 = this[106];
        if ( v16 )
          v17 = *(_DWORD *)v16;
        else
          v17 = 0;
        if ( v12 != v17 )
          break;
        v18 = a4 ? &a4[v14] : 0LL;
        CDefView::SelectAndPositionItem((CDefView *)(this - 1), *v15, a5, v18);
        v14 = (unsigned int)(v14 + 1);
        ++v15;
      }
      while ( (unsigned int)v14 < a2 );
      if ( (unsigned int)v14 < a2 )
      {
        v19 = (CDefView *)(this - 1);
        v20 = &a3[v14];
        do
        {
          if ( a4 )
            v21 = &a4[v14];
          else
            v21 = 0LL;
          CDefView::_DelaySelectAndPositionItem(v19, *v20, a5, 0, v21);
          v14 = (unsigned int)(v14 + 1);
          ++v20;
        }
        while ( (unsigned int)v14 < a2 );
      }
    }
    BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)&v26);
  }
  return 0LL;
}
