/*
 * XREFs of ?_GetUIObjectFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@HAEBU_GUID@@PEAPEAX@Z @ 0x18017EDBC
 * Callers:
 *     ?_GetItemsWorker@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x180053C4C (-_GetItemsWorker@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetContextMenuFromObjectCollection@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x1801CFE34 (-_GetContextMenuFromObjectCollection@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_GetChildIdArrayFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@PEAV?$CDPARelease@UIChildId@@V?$CTContainer_PolicyRelease@UIChildId@@@@@@PEAIPEAPEAPEFBU_ITEMID_CHILD@@@Z @ 0x1801CFBF4 (-_GetChildIdArrayFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@PEAV-$CDPARelease@UIChildId.c)
 *     ?_SetPoints@CDefView@@AEAAXIPEBQEFBU_ITEMID_CHILD@@PEAUIDataObject@@@Z @ 0x1801D6208 (-_SetPoints@CDefView@@AEAAXIPEBQEFBU_ITEMID_CHILD@@PEAUIDataObject@@@Z.c)
 *     ?Destroy@?$CDPA_Base@UIChildId@@V?$CTContainer_PolicyRelease@UIChildId@@@@@@QEAAHXZ @ 0x1803BDE20 (-Destroy@-$CDPA_Base@UIChildId@@V-$CTContainer_PolicyRelease@UIChildId@@@@@@QEAAHXZ.c)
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
  unsigned int v11; // [rsp+40h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-20h] BYREF
  _QWORD v13[2]; // [rsp+50h] [rbp-18h] BYREF

  v13[0] = 0LL;
  ChildIdArrayFromItemArray = CDefView::_GetChildIdArrayFromItemArray(
                                (_DWORD)this,
                                (_DWORD)a2,
                                (unsigned int)v13,
                                (unsigned int)&v11,
                                (__int64)&pv);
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
  if ( v13[0] )
    CDPA_Base<IChildId,CTContainer_PolicyRelease<IChildId>>::Destroy(v13);
  return (unsigned int)ChildIdArrayFromItemArray;
}
