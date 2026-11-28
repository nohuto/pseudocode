/*
 * XREFs of ?ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z @ 0x1800BCB6C
 * Callers:
 *     ?SyncToListView@CSelectionManager@@QEAAXPEAVCListViewHost@@PEAUIListView@@@Z @ 0x18007C718 (-SyncToListView@CSelectionManager@@QEAAXPEAVCListViewHost@@PEAUIListView@@@Z.c)
 *     ?OnItemChanged@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x1800BAB40 (-OnItemChanged@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z.c)
 *     ?_RedrawItem@CListViewHost@@AEAAXPEAUIItem@@@Z @ 0x1802589C0 (-_RedrawItem@CListViewHost@@AEAAXPEAUIItem@@@Z.c)
 *     ?_IndexFromLCITEM@CListViewHost@@AEAAHAEBUtagLCITEM@@@Z @ 0x180447CA4 (-_IndexFromLCITEM@CListViewHost@@AEAAHAEBUtagLCITEM@@@Z.c)
 *     ?_LCItemToItemIndex@CListViewHost@@AEAAHPEBUtagLCITEM@@@Z @ 0x180448168 (-_LCItemToItemIndex@CListViewHost@@AEAAHPEBUtagLCITEM@@@Z.c)
 *     ?_OnClearSelection@CListViewHost@@AEAAXXZ @ 0x1804484B0 (-_OnClearSelection@CListViewHost@@AEAAXXZ.c)
 *     ?_OnInfoTipReady@CListViewHost@@AEAAXPEAUIItem@@PEBG@Z @ 0x1804489C8 (-_OnInfoTipReady@CListViewHost@@AEAAXPEAUIItem@@PEBG@Z.c)
 *     ?_SyncWorker@CSelectionManager@@AEAAXPEAVCListViewHost@@PEAUIListView@@PEAUtagSELECTED_ITEM_ENTRY@@I@Z @ 0x1804490E0 (-_SyncWorker@CSelectionManager@@AEAAXPEAVCListViewHost@@PEAUIListView@@PEAUtagSELECTED_ITEM_ENTR.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x180085934 (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z @ 0x180444730 (-GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z.c)
 */

__int64 __fastcall CListViewHost::ItemToListViewIndex(CListViewHost *this, struct IItem *a2)
{
  __int64 v2; // r10
  unsigned int v3; // r8d
  CListViewHost *v5; // rbx
  int v6; // eax
  __int64 v8; // rcx
  unsigned int *v9; // rax
  unsigned int v10; // r14d
  unsigned int v11; // r15d
  unsigned int i; // edi
  CViewGroup **ItemPtr; // rax
  CViewGroup *v14; // r13
  unsigned int ItemCountCached; // eax
  unsigned int v16; // esi
  unsigned int v17; // ebx
  unsigned int v18; // eax
  unsigned int v19; // [rsp+30h] [rbp-30h] BYREF
  struct IItem *v20; // [rsp+38h] [rbp-28h] BYREF
  int v21; // [rsp+40h] [rbp-20h] BYREF
  CListViewHost *v22; // [rsp+48h] [rbp-18h] BYREF
  unsigned int v23; // [rsp+50h] [rbp-10h] BYREF

  v2 = *((_QWORD *)this + 41);
  v3 = -1;
  v22 = this;
  v19 = -1;
  v5 = this;
  if ( v2 )
  {
    if ( (*((_DWORD *)this + 70) & 0x800) != 0 )
    {
      v8 = *((_QWORD *)this + 55);
      if ( v8 )
      {
        (*(void (__fastcall **)(__int64, struct IItem *, unsigned int *))(*(_QWORD *)v8 + 40LL))(v8, a2, &v19);
        return v19;
      }
      else if ( (*(int (__fastcall **)(__int64, _QWORD, struct IItem *, unsigned int *))(*(_QWORD *)v2 + 80LL))(
                  v2,
                  0LL,
                  a2,
                  &v23) < 0 )
      {
        v9 = (unsigned int *)*((_QWORD *)v5 + 22);
        v10 = 0;
        if ( v9 )
          v11 = *v9;
        else
          v11 = 0;
        v3 = v19;
        for ( i = 0; v3 == -1 && i < v11; ++i )
        {
          ItemPtr = (CViewGroup **)g_pfn_DSA_GetItemPtr(*((HDSA *)v5 + 22), i);
          v14 = *ItemPtr;
          ItemCountCached = IItemCollection_GetItemCountCached(*((struct IItemCollection **)*ItemPtr + 5));
          v3 = v19;
          v16 = 0;
          if ( v19 == -1 )
          {
            v17 = ItemCountCached;
            do
            {
              if ( v16 >= v17 )
                break;
              v20 = 0LL;
              if ( (int)CViewGroup::GetItem(v14, v16, &v20) >= 0
                && (*(int (__fastcall **)(struct IItem *, struct IItem *, int *))(*(_QWORD *)v20 + 48LL))(v20, a2, &v21) >= 0 )
              {
                v18 = v19;
                if ( !v21 )
                  v18 = v10;
                v19 = v18;
              }
              ++v10;
              ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v20);
              v3 = v19;
              ++v16;
            }
            while ( v19 == -1 );
            v5 = v22;
          }
        }
      }
      else
      {
        return v23;
      }
    }
    else
    {
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IItem *, CListViewHost **))(*(_QWORD *)v2 + 80LL))(
             v2,
             0LL,
             a2,
             &v22);
      v3 = v19;
      if ( v6 >= 0 )
        return (unsigned int)v22;
    }
  }
  return v3;
}
