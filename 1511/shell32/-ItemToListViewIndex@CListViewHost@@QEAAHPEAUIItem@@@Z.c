/*
 * XREFs of ?ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z @ 0x1800EB13C
 * Callers:
 *     ?SyncToListView@CSelectionManager@@QEAAXPEAVCListViewHost@@PEAUIListView@@@Z @ 0x1800CEFB8 (-SyncToListView@CSelectionManager@@QEAAXPEAVCListViewHost@@PEAUIListView@@@Z.c)
 *     ?OnItemChanged@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x1800E8FA0 (-OnItemChanged@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z.c)
 *     ?_RedrawItem@CListViewHost@@AEAAXPEAUIItem@@@Z @ 0x18021CAB0 (-_RedrawItem@CListViewHost@@AEAAXPEAUIItem@@@Z.c)
 *     ?_IndexFromLCITEM@CListViewHost@@AEAAHAEBUtagLCITEM@@@Z @ 0x180444F48 (-_IndexFromLCITEM@CListViewHost@@AEAAHAEBUtagLCITEM@@@Z.c)
 *     ?_LCItemToItemIndex@CListViewHost@@AEAAHPEBUtagLCITEM@@@Z @ 0x18044547C (-_LCItemToItemIndex@CListViewHost@@AEAAHPEBUtagLCITEM@@@Z.c)
 *     ?_OnClearSelection@CListViewHost@@AEAAXXZ @ 0x18044582C (-_OnClearSelection@CListViewHost@@AEAAXXZ.c)
 *     ?_OnInfoTipReady@CListViewHost@@AEAAXPEAUIItem@@PEBG@Z @ 0x180445F3C (-_OnInfoTipReady@CListViewHost@@AEAAXPEAUIItem@@PEBG@Z.c)
 *     ?_SyncWorker@CSelectionManager@@AEAAXPEAVCListViewHost@@PEAUIListView@@PEAUtagSELECTED_ITEM_ENTRY@@I@Z @ 0x180446734 (-_SyncWorker@CSelectionManager@@AEAAXPEAVCListViewHost@@PEAUIListView@@PEAUtagSELECTED_ITEM_ENTR.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x1800D4E5C (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z @ 0x180441160 (-GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z.c)
 */

__int64 __fastcall CListViewHost::ItemToListViewIndex(CListViewHost *this, struct IItem *a2)
{
  __int64 v2; // r14
  CListViewHost *v4; // rsi
  unsigned int v5; // edx
  int v6; // eax
  __int64 v8; // rdi
  unsigned int *v9; // rax
  unsigned int v10; // r12d
  unsigned int v11; // r13d
  unsigned int v12; // r14d
  CViewGroup **ItemPtr; // rax
  CViewGroup *v14; // rbx
  unsigned int ItemCountCached; // eax
  unsigned int v16; // r15d
  unsigned int v17; // r13d
  unsigned int v18; // eax
  unsigned int v19; // [rsp+20h] [rbp-50h]
  CViewGroup *v20; // [rsp+28h] [rbp-48h]
  unsigned int v22; // [rsp+38h] [rbp-38h] BYREF
  struct IItem *v23; // [rsp+40h] [rbp-30h] BYREF
  int v24; // [rsp+48h] [rbp-28h] BYREF
  CListViewHost *v25; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v26; // [rsp+58h] [rbp-18h] BYREF

  v2 = *((_QWORD *)this + 41);
  v4 = this;
  v5 = -1;
  v25 = this;
  v22 = -1;
  if ( v2 )
  {
    if ( (*((_DWORD *)this + 70) & 0x800) != 0 )
    {
      v8 = *((_QWORD *)this + 55);
      if ( v8 )
      {
        (*(void (__fastcall **)(_QWORD, struct IItem *, unsigned int *))(*(_QWORD *)v8 + 40LL))(
          *((_QWORD *)this + 55),
          a2,
          &v22);
        return v22;
      }
      else if ( (*(int (__fastcall **)(__int64, _QWORD, struct IItem *, unsigned int *))(*(_QWORD *)v2 + 80LL))(
                  v2,
                  0LL,
                  a2,
                  &v26) < 0 )
      {
        v9 = (unsigned int *)*((_QWORD *)v4 + 22);
        v10 = 0;
        if ( v9 )
          v11 = *v9;
        else
          v11 = 0;
        v5 = v22;
        v12 = 0;
        v19 = v11;
        while ( v5 == -1 && v12 < v11 )
        {
          ItemPtr = (CViewGroup **)g_pfn_DSA_GetItemPtr(*((HDSA *)v4 + 22), v12);
          v14 = *ItemPtr;
          v20 = *ItemPtr;
          ItemCountCached = IItemCollection_GetItemCountCached(*((struct IItemCollection **)*ItemPtr + 5));
          v5 = v22;
          v16 = 0;
          if ( v22 == -1 )
          {
            v17 = ItemCountCached;
            do
            {
              if ( v16 >= v17 )
                break;
              v23 = 0LL;
              if ( (int)CViewGroup::GetItem(v14, v16, &v23) >= 0 )
              {
                v14 = v20;
                if ( (*(int (__fastcall **)(struct IItem *, struct IItem *, int *))(*(_QWORD *)v23 + 48LL))(
                       v23,
                       a2,
                       &v24) >= 0 )
                {
                  v18 = v22;
                  if ( !v24 )
                    v18 = v10;
                  v22 = v18;
                }
              }
              ++v10;
              ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v23);
              v5 = v22;
              ++v16;
            }
            while ( v22 == -1 );
            v4 = v25;
            v11 = v19;
          }
          ++v12;
        }
      }
      else
      {
        return v26;
      }
    }
    else
    {
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IItem *, CListViewHost **))(*(_QWORD *)v2 + 80LL))(
             v2,
             0LL,
             a2,
             &v25);
      v5 = v22;
      if ( v6 >= 0 )
        return (unsigned int)v25;
    }
  }
  return v5;
}
