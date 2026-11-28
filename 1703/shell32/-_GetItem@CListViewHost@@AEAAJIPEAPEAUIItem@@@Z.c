/*
 * XREFs of ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x1800CB5AC
 * Callers:
 *     _lambda_e541d691e546c1cfd7a306cfbc40be23_::operator() @ 0x1800C6244 (_lambda_e541d691e546c1cfd7a306cfbc40be23_--operator().c)
 *     ?GetItems@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C6CA0 (-GetItems@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PEAPEAX@.c)
 *     ?_IndexFromLCITEM@CListViewHost@@AEAAHAEBUtagLCITEM@@@Z @ 0x1800C6D50 (-_IndexFromLCITEM@CListViewHost@@AEAAHAEBUtagLCITEM@@@Z.c)
 *     ?SetItemPosition@CListViewHost@@UEAAJHUtagPOINT@@@Z @ 0x1800C8060 (-SetItemPosition@CListViewHost@@UEAAJHUtagPOINT@@@Z.c)
 *     ?_OnSelectionChange@CListViewHost@@AEAAXHII@Z @ 0x1800CA568 (-_OnSelectionChange@CListViewHost@@AEAAXHII@Z.c)
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800CA720 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 *     ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x1800CAB10 (-_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 *     ?_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z @ 0x1800CB4B8 (-_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z.c)
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1800CC8F0 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?FindItemAndIndex@CListViewHost@@UEAAJPEAUIItem@@PEAUtagLCITEM@@@Z @ 0x1803AD710 (-FindItemAndIndex@CListViewHost@@UEAAJPEAUIItem@@PEAUtagLCITEM@@@Z.c)
 *     ?GetFocusedItem@CListViewHost@@UEAAJPEAUtagLCITEM@@@Z @ 0x1803ADC00 (-GetFocusedItem@CListViewHost@@UEAAJPEAUtagLCITEM@@@Z.c)
 *     ?GetItem@CListViewHost@@UEAAJHPEAPEAUIItem@@@Z @ 0x1803ADD80 (-GetItem@CListViewHost@@UEAAJHPEAPEAUIItem@@@Z.c)
 *     ?HitTestInsertMark@CListViewHost@@UEAAJPEBUtagPOINT@@PEAUtagLCITEM@@@Z @ 0x1803AE660 (-HitTestInsertMark@CListViewHost@@UEAAJPEBUtagPOINT@@PEAUtagLCITEM@@@Z.c)
 *     ?_ItemIndexToLCItem@CListViewHost@@AEAAJHPEAUtagLCITEM@@@Z @ 0x1803B1FD4 (-_ItemIndexToLCItem@CListViewHost@@AEAAJHPEAUtagLCITEM@@@Z.c)
 *     ?_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z @ 0x1803B2030 (-_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z.c)
 *     ?_OnCheckStateChange@CListViewHost@@AEAAXHPEAUtagNMLISTVIEW@@@Z @ 0x1803B2298 (-_OnCheckStateChange@CListViewHost@@AEAAXHPEAUtagNMLISTVIEW@@@Z.c)
 *     ?_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x1803B25F4 (-_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 *     ?_SyncWorker@CSelectionManager@@AEAAXPEAVCListViewHost@@PEAUIListView@@PEAUtagSELECTED_ITEM_ENTRY@@I@Z @ 0x1803B3068 (-_SyncWorker@CSelectionManager@@AEAAXPEAVCListViewHost@@PEAUIListView@@PEAUtagSELECTED_ITEM_ENTR.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A3F80 (DSA_GetItemPtr.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x1800C5B74 (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z @ 0x1803ADD8C (-GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z.c)
 */

__int64 __fastcall CListViewHost::_GetItem(CListViewHost *this, unsigned int a2, struct IItem **a3)
{
  __int64 v4; // rcx
  int Item; // ebx
  int v8; // ebx
  int v9; // eax
  _QWORD *v10; // rcx
  __int64 v11; // rax
  __int64 v14; // rax
  __int64 v15; // rcx
  unsigned int *v16; // rax
  unsigned int v17; // r12d
  unsigned int v18; // r15d
  unsigned int v19; // edi
  unsigned int v20; // r13d
  _QWORD *v22; // [rsp+38h] [rbp-38h] BYREF
  CViewGroup **ItemPtr; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v24[2]; // [rsp+48h] [rbp-28h] BYREF
  int v25; // [rsp+58h] [rbp-18h]

  *a3 = 0LL;
  v4 = *((_QWORD *)this + 112);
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
        goto LABEL_19;
      v14 = v24[0] - *(_QWORD *)&PKEY_Null.fmtid.Data1;
      if ( v24[0] == *(_QWORD *)&PKEY_Null.fmtid.Data1 )
        v14 = v24[1] - *(_QWORD *)PKEY_Null.fmtid.Data4;
      if ( v14 )
LABEL_19:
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
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, GUID *, struct IItem **))(**((_QWORD **)this + 112) + 56LL))(
                           *((_QWORD *)this + 112),
                           *((unsigned int *)this + 222),
                           a2,
                           &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                           a3);
  v15 = *((_QWORD *)this + 135);
  if ( v15 )
    return (unsigned int)(*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IItem **))(*(_QWORD *)v15 + 32LL))(
                           v15,
                           a2,
                           &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                           a3);
  v16 = (unsigned int *)*((_QWORD *)this + 23);
  Item = 0;
  v17 = 0;
  if ( v16 )
    v18 = *v16;
  else
    v18 = 0;
  v19 = 0;
  do
  {
    if ( *a3 || v19 >= v18 )
      break;
    ItemPtr = (CViewGroup **)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 23), v19);
    v20 = v17 + IItemCollection_GetItemCountCached(*((struct IItemCollection **)*ItemPtr + 5));
    if ( a2 < v20 )
      Item = CViewGroup::GetItem(*ItemPtr, a2 - v17, a3);
    v17 = v20;
    ++v19;
  }
  while ( Item >= 0 );
  if ( Item >= 0 && !*a3 )
    return (unsigned int)-2147467259;
  return (unsigned int)Item;
}
