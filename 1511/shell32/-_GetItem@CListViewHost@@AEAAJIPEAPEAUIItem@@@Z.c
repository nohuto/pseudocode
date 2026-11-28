/*
 * XREFs of ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x1800EC9D8
 * Callers:
 *     ?_SaveOrderBlob@CViewState@@AEAAJPEAVCListViewHost@@PEAUIStream@@@Z @ 0x18009747C (-_SaveOrderBlob@CViewState@@AEAAJPEAVCListViewHost@@PEAUIStream@@@Z.c)
 *     ?_SavePositionBlob@CViewState@@AEAAJPEAVCListViewHost@@PEAUIStream@@@Z @ 0x1800974F4 (-_SavePositionBlob@CViewState@@AEAAJPEAVCListViewHost@@PEAUIStream@@@Z.c)
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1800BF8F0 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?GetItems@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E8E90 (-GetItems@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PEAPEAX@.c)
 *     ?_PrimeCollection@CListViewHost@@AEAAJXZ @ 0x1800E9610 (-_PrimeCollection@CListViewHost@@AEAAJXZ.c)
 *     ?SetItemPosition@CListViewHost@@UEAAJHUtagPOINT@@@Z @ 0x1800EA8B0 (-SetItemPosition@CListViewHost@@UEAAJHUtagPOINT@@@Z.c)
 *     ?_OnSelectionChange@CListViewHost@@AEAAXHII@Z @ 0x1800EC33C (-_OnSelectionChange@CListViewHost@@AEAAXHII@Z.c)
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800EC4A8 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 *     ?_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z @ 0x1800ECB1C (-_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z.c)
 *     ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x1800ECBF0 (-_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 *     ?FindItemAndIndex@CListViewHost@@UEAAJPEAUIItem@@PEAUtagLCITEM@@@Z @ 0x180440DF0 (-FindItemAndIndex@CListViewHost@@UEAAJPEAUIItem@@PEAUtagLCITEM@@@Z.c)
 *     ?GetFocusedItem@CListViewHost@@UEAAJPEAUtagLCITEM@@@Z @ 0x180440F70 (-GetFocusedItem@CListViewHost@@UEAAJPEAUtagLCITEM@@@Z.c)
 *     ?GetItem@CListViewHost@@UEAAJHPEAPEAUIItem@@@Z @ 0x180441150 (-GetItem@CListViewHost@@UEAAJHPEAPEAUIItem@@@Z.c)
 *     ?HitTestInsertMark@CListViewHost@@UEAAJPEBUtagPOINT@@PEAUtagLCITEM@@@Z @ 0x180441B50 (-HitTestInsertMark@CListViewHost@@UEAAJPEBUtagPOINT@@PEAUtagLCITEM@@@Z.c)
 *     ?_IndexFromLCITEM@CListViewHost@@AEAAHAEBUtagLCITEM@@@Z @ 0x180444F48 (-_IndexFromLCITEM@CListViewHost@@AEAAHAEBUtagLCITEM@@@Z.c)
 *     ?_ItemIndexToLCItem@CListViewHost@@AEAAJHPEAUtagLCITEM@@@Z @ 0x1804453F0 (-_ItemIndexToLCItem@CListViewHost@@AEAAJHPEAUtagLCITEM@@@Z.c)
 *     ?_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z @ 0x1804454B0 (-_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z.c)
 *     ?_OnCheckStateChange@CListViewHost@@AEAAXHPEAUtagNMLISTVIEW@@@Z @ 0x180445744 (-_OnCheckStateChange@CListViewHost@@AEAAXHPEAUtagNMLISTVIEW@@@Z.c)
 *     ?_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x180445B0C (-_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 *     ?_SyncWorker@CSelectionManager@@AEAAXPEAVCListViewHost@@PEAUIListView@@PEAUtagSELECTED_ITEM_ENTRY@@I@Z @ 0x180446734 (-_SyncWorker@CSelectionManager@@AEAAXPEAVCListViewHost@@PEAUIListView@@PEAUtagSELECTED_ITEM_ENTR.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x1800D4E5C (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z @ 0x180441160 (-GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z.c)
 */

__int64 __fastcall CListViewHost::_GetItem(CListViewHost *this, unsigned int a2, struct IItem **a3)
{
  __int64 v4; // rdi
  int Item; // ebx
  int v8; // esi
  int v9; // eax
  _QWORD *v10; // rbx
  __int64 v11; // rax
  __int64 v14; // rax
  __int64 v15; // rdi
  unsigned int *v16; // rax
  unsigned int v17; // r12d
  unsigned int v18; // edi
  unsigned int v19; // esi
  unsigned int v20; // r13d
  _QWORD *v22; // [rsp+38h] [rbp-38h] BYREF
  CViewGroup **ItemPtr; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v24[2]; // [rsp+48h] [rbp-28h] BYREF
  int v25; // [rsp+58h] [rbp-18h]

  *a3 = 0LL;
  v4 = *((_QWORD *)this + 41);
  Item = -2147467259;
  if ( !v4 )
    return (unsigned int)Item;
  v22 = 0LL;
  v8 = 0;
  v9 = (*(__int64 (__fastcall **)(__int64, GUID *, _QWORD **))(*(_QWORD *)v4 + 24LL))(
         v4,
         &GUID_6bc63938_8254_4965_9680_565933185060,
         &v22);
  v10 = v22;
  if ( v9 < 0 )
    goto LABEL_8;
  if ( v22 )
  {
    v11 = *v22;
    ItemPtr = 0LL;
    if ( (*(int (__fastcall **)(_QWORD *, _QWORD *, GUID *, CViewGroup ***))(v11 + 56))(
           v22,
           v24,
           &GUID_6bc63938_8254_4965_9680_565933185060,
           &ItemPtr) >= 0 )
    {
      if ( v25 )
        goto LABEL_18;
      v14 = v24[0] - *(_QWORD *)&PKEY_Null.fmtid.Data1;
      if ( v24[0] == *(_QWORD *)&PKEY_Null.fmtid.Data1 )
        v14 = v24[1] - *(_QWORD *)PKEY_Null.fmtid.Data4;
      if ( v14 )
LABEL_18:
        v8 = 1;
    }
    if ( ItemPtr )
      (*((void (__fastcall **)(CViewGroup **))*ItemPtr + 2))(ItemPtr);
    v10 = v22;
LABEL_8:
    if ( v10 )
      (*(void (__fastcall **)(_QWORD *))(*v10 + 16LL))(v10);
  }
  if ( !v8 )
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, GUID *, struct IItem **))(**((_QWORD **)this + 41) + 56LL))(
                           *((_QWORD *)this + 41),
                           *((unsigned int *)this + 80),
                           a2,
                           &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                           a3);
  v15 = *((_QWORD *)this + 55);
  if ( v15 )
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, struct IItem **))(*(_QWORD *)v15 + 32LL))(
                           *((_QWORD *)this + 55),
                           a2,
                           &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                           a3);
  v16 = (unsigned int *)*((_QWORD *)this + 22);
  Item = 0;
  v17 = 0;
  v18 = 0;
  if ( v16 )
    v19 = *v16;
  else
    v19 = 0;
  do
  {
    if ( *a3 || v18 >= v19 )
      break;
    ItemPtr = (CViewGroup **)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 22), v18);
    v20 = v17 + IItemCollection_GetItemCountCached(*((struct IItemCollection **)*ItemPtr + 5));
    if ( a2 < v20 )
      Item = CViewGroup::GetItem(*ItemPtr, a2 - v17, a3);
    v17 = v20;
    ++v18;
  }
  while ( Item >= 0 );
  if ( Item >= 0 && !*a3 )
    return (unsigned int)-2147467259;
  return (unsigned int)Item;
}
