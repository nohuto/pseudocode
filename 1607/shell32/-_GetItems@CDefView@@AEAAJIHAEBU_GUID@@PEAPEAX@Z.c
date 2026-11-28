/*
 * XREFs of ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x1800B4C54
 * Callers:
 *     ?GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800B44E0 (-GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Items@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800B5080 (-Items@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_PersistSingleSelection@CDefView@@AEAAXXZ @ 0x1800B5330 (-_PersistSingleSelection@CDefView@@AEAAXXZ.c)
 *     ?_CreateSelectionContextMenu@CDefView@@AEAAJHAEBU_GUID@@PEAPEAX@Z @ 0x180158678 (-_CreateSelectionContextMenu@CDefView@@AEAAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z @ 0x18015C114 (-_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x180197A68 (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x180197F5C (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ?GetSelection@CDefView@@UEAAJHPEAPEAUIShellItemArray@@@Z @ 0x180281440 (-GetSelection@CDefView@@UEAAJHPEAPEAUIShellItemArray@@@Z.c)
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1802835B0 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?OnInvokeVerb@CDefView@@UEAAJAEBUtagLCITEM@@PEBG@Z @ 0x180284000 (-OnInvokeVerb@CDefView@@UEAAJAEBUtagLCITEM@@PEBG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_GetSelection@CDefView@@AEAAJHPEAPEAUIShellItemArray@@@Z @ 0x1800B4DA0 (-_GetSelection@CDefView@@AEAAJHPEAPEAUIShellItemArray@@@Z.c)
 *     ?_GetItemsWorker@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x1800B4EB8 (-_GetItemsWorker@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_GetItems(CDefView *this, unsigned int a2, int a3, const struct _GUID *a4, void **a5)
{
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  int Selection; // edi
  __int64 v10; // rax
  __int64 v11; // rax
  int v12; // eax
  struct IShellItemArray *v14; // [rsp+30h] [rbp-28h] BYREF

  *a5 = 0LL;
  if ( (a2 & 0xF) != 1 )
    return (unsigned int)CDefView::_GetItemsWorker(this, a2, a3, a4, a5);
  v6 = *(_QWORD *)&IID_IShellItemArray.Data1 - *(_QWORD *)&a4->Data1;
  if ( *(_QWORD *)&IID_IShellItemArray.Data1 == *(_QWORD *)&a4->Data1 )
    v6 = *(_QWORD *)IID_IShellItemArray.Data4 - *(_QWORD *)a4->Data4;
  if ( !v6 )
    goto LABEL_12;
  v7 = *(_QWORD *)&IID_IDataObject.Data1 - *(_QWORD *)&a4->Data1;
  if ( *(_QWORD *)&IID_IDataObject.Data1 == *(_QWORD *)&a4->Data1 )
    v7 = *(_QWORD *)IID_IDataObject.Data4 - *(_QWORD *)a4->Data4;
  if ( !v7 )
    goto LABEL_12;
  v8 = *(_QWORD *)&IID_IObjectCollection.Data1 - *(_QWORD *)&a4->Data1;
  if ( *(_QWORD *)&IID_IObjectCollection.Data1 == *(_QWORD *)&a4->Data1 )
    v8 = *(_QWORD *)IID_IObjectCollection.Data4 - *(_QWORD *)a4->Data4;
  if ( v8 )
  {
    return (unsigned int)CDefView::_GetItemsWorker(this, a2, a3, a4, a5);
  }
  else
  {
LABEL_12:
    v14 = 0LL;
    Selection = CDefView::_GetSelection(this, a2 >> 31, &v14);
    if ( Selection >= 0 )
    {
      v10 = *(_QWORD *)&IID_IShellItemArray.Data1 - *(_QWORD *)&a4->Data1;
      if ( *(_QWORD *)&IID_IShellItemArray.Data1 == *(_QWORD *)&a4->Data1 )
        v10 = *(_QWORD *)IID_IShellItemArray.Data4 - *(_QWORD *)a4->Data4;
      if ( !v10 )
        goto LABEL_20;
      v11 = *(_QWORD *)&IID_IObjectCollection.Data1 - *(_QWORD *)&a4->Data1;
      if ( *(_QWORD *)&IID_IObjectCollection.Data1 == *(_QWORD *)&a4->Data1 )
        v11 = *(_QWORD *)IID_IObjectCollection.Data4 - *(_QWORD *)a4->Data4;
      if ( v11 )
        v12 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, const GUID *, const struct _GUID *, void **))v14->lpVtbl->BindToHandler)(
                v14,
                0LL,
                &BHID_DataObject,
                a4,
                a5);
      else
LABEL_20:
        v12 = ((__int64 (__fastcall *)(struct IShellItemArray *, const struct _GUID *, void **))v14->lpVtbl->QueryInterface)(
                v14,
                a4,
                a5);
      Selection = v12;
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v14);
  }
  return (unsigned int)Selection;
}
