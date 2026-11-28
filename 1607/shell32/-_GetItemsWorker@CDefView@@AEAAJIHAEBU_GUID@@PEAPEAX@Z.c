/*
 * XREFs of ?_GetItemsWorker@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x1800B4EB8
 * Callers:
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x1800B4C54 (-_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetSelection@CDefView@@AEAAJHPEAPEAUIShellItemArray@@@Z @ 0x1800B4DA0 (-_GetSelection@CDefView@@AEAAJHPEAPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIObjectCollection@@@ATL@@QEAA@XZ @ 0x180041000 (--1-$CComPtr@UIObjectCollection@@@ATL@@QEAA@XZ.c)
 *     ?_GetItemArray@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800B4FF8 (-_GetItemArray@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetContextMenuFromObjectCollection@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x180159414 (-_GetContextMenuFromObjectCollection@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetShellItemArrayFromObjectCollection@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x1801594F8 (-_GetShellItemArrayFromObjectCollection@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?CEnumChildIDListOverItemCollection_CreateInstance@@YAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x18027EDA4 (-CEnumChildIDListOverItemCollection_CreateInstance@@YAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX.c)
 *     ?_GetChildIdArray@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x18028AD58 (-_GetChildIdArray@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetUIObjectFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@HAEBU_GUID@@PEAPEAX@Z @ 0x18028BEC0 (-_GetUIObjectFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@HAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CDefView::_GetItemsWorker(
        CDefView *this,
        unsigned int a2,
        const struct _GUID *a3,
        const struct _GUID *a4,
        void **a5)
{
  int v6; // r14d
  CDefView *v8; // rcx
  int ItemArray; // edi
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  int ChildIdArray; // eax
  __int64 v16; // rax
  struct IObjectCollection *v17; // [rsp+30h] [rbp-38h] BYREF

  v17 = 0LL;
  v6 = (int)a3;
  *a5 = 0LL;
  ItemArray = CDefView::_GetItemArray(this, a2, a3, (void **)&v17);
  if ( ItemArray >= 0 )
  {
    v11 = *(_QWORD *)&IID_IShellItemArray.Data1 - *(_QWORD *)&a4->Data1;
    if ( *(_QWORD *)&IID_IShellItemArray.Data1 == *(_QWORD *)&a4->Data1 )
      v11 = *(_QWORD *)IID_IShellItemArray.Data4 - *(_QWORD *)a4->Data4;
    if ( v11 )
    {
      v12 = *(_QWORD *)&IID_IEnumIDList.Data1 - *(_QWORD *)&a4->Data1;
      if ( *(_QWORD *)&IID_IEnumIDList.Data1 == *(_QWORD *)&a4->Data1 )
        v12 = *(_QWORD *)IID_IEnumIDList.Data4 - *(_QWORD *)a4->Data4;
      if ( v12 )
      {
        v13 = *(_QWORD *)&IID_IDataObject.Data1 - *(_QWORD *)&a4->Data1;
        if ( *(_QWORD *)&IID_IDataObject.Data1 == *(_QWORD *)&a4->Data1 )
          v13 = *(_QWORD *)IID_IDataObject.Data4 - *(_QWORD *)a4->Data4;
        if ( v13 )
        {
          v14 = *(_QWORD *)&IID_IContextMenu.Data1 - *(_QWORD *)&a4->Data1;
          if ( *(_QWORD *)&IID_IContextMenu.Data1 == *(_QWORD *)&a4->Data1 )
            v14 = *(_QWORD *)IID_IContextMenu.Data4 - *(_QWORD *)a4->Data4;
          if ( v14 )
          {
            v16 = *(_QWORD *)&IID_IObjectCollection.Data1 - *(_QWORD *)&a4->Data1;
            if ( *(_QWORD *)&IID_IObjectCollection.Data1 == *(_QWORD *)&a4->Data1 )
              v16 = *(_QWORD *)IID_IObjectCollection.Data4 - *(_QWORD *)a4->Data4;
            if ( v16 )
            {
              ItemArray = -2147467262;
              goto LABEL_2;
            }
            ChildIdArray = CDefView::_GetChildIdArray(v8, v17, a4, a5);
          }
          else
          {
            ChildIdArray = CDefView::_GetContextMenuFromObjectCollection(this, v17, a4, a5);
          }
        }
        else
        {
          ChildIdArray = CDefView::_GetUIObjectFromItemArray(this, v17, v6, a4, a5);
        }
      }
      else
      {
        ChildIdArray = CEnumChildIDListOverItemCollection_CreateInstance(v17, a4, a5);
      }
    }
    else
    {
      ChildIdArray = CDefView::_GetShellItemArrayFromObjectCollection(this, v17, a4, a5);
    }
    ItemArray = ChildIdArray;
  }
LABEL_2:
  ATL::CComPtr<IObjectCollection>::~CComPtr<IObjectCollection>((__int64 *)&v17);
  return (unsigned int)ItemArray;
}
