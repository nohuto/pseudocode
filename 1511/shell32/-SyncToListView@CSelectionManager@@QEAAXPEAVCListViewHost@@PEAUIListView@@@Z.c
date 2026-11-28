/*
 * XREFs of ?SyncToListView@CSelectionManager@@QEAAXPEAVCListViewHost@@PEAUIListView@@@Z @ 0x1800CEFB8
 * Callers:
 *     ?_SyncSelectionIndices@CListViewHost@@AEAAXXZ @ 0x1800E9368 (-_SyncSelectionIndices@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     ?_ValidateGroupIndex@CSelectionManager@@AEAAHPEAVCListViewHost@@HH@Z @ 0x1800CEF58 (-_ValidateGroupIndex@CSelectionManager@@AEAAHPEAVCListViewHost@@HH@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z @ 0x1800EB13C (-ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_SyncWorker@CSelectionManager@@AEAAXPEAVCListViewHost@@PEAUIListView@@PEAUtagSELECTED_ITEM_ENTRY@@I@Z @ 0x180446734 (-_SyncWorker@CSelectionManager@@AEAAXPEAVCListViewHost@@PEAUIListView@@PEAUtagSELECTED_ITEM_ENTR.c)
 */

void __fastcall CSelectionManager::SyncToListView(
        CSelectionManager *this,
        struct CListViewHost *a2,
        struct IListView *a3)
{
  struct IItem *v6; // rdx
  unsigned int *v7; // rax
  unsigned int v8; // ebx
  unsigned int i; // r15d
  struct IItem *v10; // rdx
  unsigned int v11; // eax
  CSelectionManager *v12; // rcx
  unsigned int v13; // r12d
  unsigned int v14; // eax
  struct tagSELECTED_ITEM_ENTRY *ItemPtr; // rax
  int v16; // r12d
  unsigned int v17; // eax
  CSelectionManager *v18; // rcx
  unsigned int v19; // r15d
  unsigned int v20; // eax
  int (__fastcall **v21)(struct IListView *, GUID *, __int64 *); // rax
  int (__fastcall **v22)(struct IListView *, GUID *, __int64 *); // rax
  unsigned int v23; // [rsp+20h] [rbp-30h]
  unsigned __int64 v24; // [rsp+30h] [rbp-20h]
  __int64 v25; // [rsp+38h] [rbp-18h] BYREF
  int v26; // [rsp+40h] [rbp-10h] BYREF

  v23 = 0;
  (*(void (__fastcall **)(struct IListView *, __int64, __int64, __int64))(*(_QWORD *)a3 + 160LL))(
    a3,
    0xFFFFFFFFLL,
    0xFFFFFFFFLL,
    3LL);
  v6 = (struct IItem *)*((_QWORD *)this + 4);
  if ( v6 )
  {
    v11 = CListViewHost::ItemToListViewIndex(a2, v6);
    v13 = v11;
    if ( v11 != -1 )
    {
      v14 = CSelectionManager::_ValidateGroupIndex(v12, a2, v11, *((_DWORD *)this + 10));
      *((_DWORD *)this + 10) = v14;
      if ( (*((_DWORD *)a2 + 70) & 0x800) == 0 || v14 != -1 )
      {
        v23 = 1;
        (*(void (__fastcall **)(struct IListView *, _QWORD, _QWORD))(*(_QWORD *)a3 + 160LL))(a3, v13, v14);
      }
    }
  }
  v7 = (unsigned int *)*((_QWORD *)this + 2);
  if ( v7 )
    v8 = *v7;
  else
    v8 = 0;
  for ( i = 0; i < v8; ++i )
  {
    ItemPtr = (struct tagSELECTED_ITEM_ENTRY *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 2), i);
    CSelectionManager::_SyncWorker(this, a2, a3, ItemPtr, v23);
  }
  v10 = (struct IItem *)*((_QWORD *)this + 6);
  if ( v10 )
  {
    v16 = 0;
    v17 = CListViewHost::ItemToListViewIndex(a2, v10);
    v19 = v17;
    if ( v17 == -1 )
      goto LABEL_23;
    v20 = CSelectionManager::_ValidateGroupIndex(v18, a2, v17, *((_DWORD *)this + 14));
    *((_DWORD *)this + 14) = v20;
    if ( (*((_DWORD *)a2 + 70) & 0x800) != 0 && v20 == -1 )
      goto LABEL_23;
    v24 = __PAIR64__(v20, v19);
    if ( (*(int (__fastcall **)(struct IListView *, int *, _QWORD))(*(_QWORD *)a3 + 464LL))(a3, &v26, 0LL) < 0
      || v26 != v19 )
    {
      v21 = *(int (__fastcall ***)(struct IListView *, GUID *, __int64 *))a3;
      v25 = 0LL;
      if ( (*v21)(a3, &GUID_61ad7f6b_dd60_4e95_b72b_f2a25c3acff6, &v25) >= 0 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 32LL))(v25);
        LOBYTE(v16) = (*(int (__fastcall **)(struct IListView *, unsigned __int64, _QWORD, _QWORD))(*(_QWORD *)a3 + 440LL))(
                        a3,
                        v24,
                        0LL,
                        0LL) >= 0;
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v25);
      if ( !v16 )
      {
LABEL_23:
        v22 = *(int (__fastcall ***)(struct IListView *, GUID *, __int64 *))a3;
        v25 = 0LL;
        if ( (*v22)(a3, &GUID_61ad7f6b_dd60_4e95_b72b_f2a25c3acff6, &v25) >= 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 32LL))(v25);
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v25);
      }
    }
  }
}
