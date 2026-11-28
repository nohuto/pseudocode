/*
 * XREFs of ?_GetUIObjectFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@HAEBU_GUID@@PEAPEAX@Z @ 0x1802B766C
 * Callers:
 *     ?_GetItemsWorker@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x180084F28 (-_GetItemsWorker@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetContextMenuFromObjectCollection@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x1802B62C8 (-_GetContextMenuFromObjectCollection@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1800F0C10 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     ?_GetChildIdArrayFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@PEAV?$CDPARelease@UIChildId@@V?$CTContainer_PolicyRelease@UIChildId@@@@@@PEAIPEAPEAPEFBU_ITEMID_CHILD@@@Z @ 0x1802B6090 (-_GetChildIdArrayFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@PEAV-$CDPARelease@UIChildId.c)
 *     ?_SetPoints@CDefView@@AEAAXIPEBQEFBU_ITEMID_CHILD@@PEAUIDataObject@@@Z @ 0x1802BB998 (-_SetPoints@CDefView@@AEAAXIPEBQEFBU_ITEMID_CHILD@@PEAUIDataObject@@@Z.c)
 *     ?Destroy@?$CDPA_Base@UIChildId@@V?$CTContainer_PolicyRelease@UIChildId@@@@@@QEAAHXZ @ 0x180519D18 (-Destroy@-$CDPA_Base@UIChildId@@V-$CTContainer_PolicyRelease@UIChildId@@@@@@QEAAHXZ.c)
 */

__int64 __fastcall CDefView::_GetUIObjectFromItemArray(
        CDefView *this,
        struct IObjectCollection *a2,
        int a3,
        const struct _GUID *a4,
        void **a5)
{
  int ChildIdArrayFromItemArray; // ebx
  __int64 v9; // rax
  unsigned int v11; // [rsp+40h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-30h] BYREF
  HDPA v13[2]; // [rsp+50h] [rbp-28h] BYREF

  v13[0] = 0LL;
  ChildIdArrayFromItemArray = CDefView::_GetChildIdArrayFromItemArray((__int64)this, (__int64)a2, v13, &v11, &pv);
  if ( ChildIdArrayFromItemArray >= 0 )
  {
    ChildIdArrayFromItemArray = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, LPVOID, const struct _GUID *, _QWORD, void **))(**((_QWORD **)this + 67) + 80LL))(
                                  *((_QWORD *)this + 67),
                                  *((_QWORD *)this + 78),
                                  v11,
                                  pv,
                                  a4,
                                  0LL,
                                  a5);
    if ( ChildIdArrayFromItemArray >= 0 )
    {
      v9 = *(_QWORD *)&IID_IDataObject.Data1 - *(_QWORD *)&a4->Data1;
      if ( *(_QWORD *)&IID_IDataObject.Data1 == *(_QWORD *)&a4->Data1 )
        v9 = *(_QWORD *)IID_IDataObject.Data4 - *(_QWORD *)a4->Data4;
      if ( !v9 && a3 )
        CDefView::_SetPoints(this, v11, (const struct _ITEMID_CHILD *const *)pv, (struct IDataObject *)*a5);
    }
    CoTaskMemFree(pv);
  }
  if ( v13[0] && !IsProcessShutdownInProgress() )
    CDPA_Base<IChildId,CTContainer_PolicyRelease<IChildId>>::Destroy(v13);
  return (unsigned int)ChildIdArrayFromItemArray;
}
