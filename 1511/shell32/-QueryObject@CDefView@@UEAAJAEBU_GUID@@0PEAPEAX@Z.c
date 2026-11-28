/*
 * XREFs of ?QueryObject@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800839D0
 * Callers:
 *     IUnknown_QueryObject @ 0x18008AD34 (IUnknown_QueryObject.c)
 * Callees:
 *     IUnknown_QueryObject @ 0x18008AD34 (IUnknown_QueryObject.c)
 *     ?QueryInterface@CSharePointViewFVCB@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800BA0D0 (-QueryInterface@CSharePointViewFVCB@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetDragHelper@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802B64D8 (-_GetDragHelper@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetTryHarderItems@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802B7570 (-_GetTryHarderItems@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CDefView::QueryObject(CDefView *this, const struct _GUID *a2, const struct _GUID *a3, void **a4)
{
  const struct _GUID *v4; // rbp
  __int64 v5; // r10
  __int64 result; // rax
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 (__fastcall ***v10)(CSharePointViewFVCB *__hidden, const struct _GUID *, void **); // rbx
  __int64 (__fastcall *v11)(CSharePointViewFVCB *__hidden, const struct _GUID *, void **); // rdi
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 (__fastcall ***v17)(_QWORD, const struct _GUID *, void **); // rdi
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx

  *a4 = 0LL;
  v4 = a3;
  v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IDragSourceHelper.Data1;
  result = 2147500037LL;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IDragSourceHelper.Data1 )
    v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IDragSourceHelper.Data4;
  if ( !v5 )
    return CDefView::_GetDragHelper((CDefView *)((char *)this - 96), a3, a4);
  v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IDropTargetHelper.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IDropTargetHelper.Data1 )
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IDropTargetHelper.Data4;
  if ( !v8 )
    return CDefView::_GetDragHelper((CDefView *)((char *)this - 96), a3, a4);
  v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IShellFolderViewCB.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IShellFolderViewCB.Data1 )
    v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IShellFolderViewCB.Data4;
  if ( !v9 )
  {
    v10 = (__int64 (__fastcall ***)(CSharePointViewFVCB *__hidden, const struct _GUID *, void **))*((_QWORD *)this + 93);
    if ( v10 )
    {
      v11 = **v10;
      if ( v11 == CSharePointViewFVCB::QueryInterface )
        return CSharePointViewFVCB::QueryInterface(*((CSharePointViewFVCB **)this + 93), a3, a4);
      else
        return v11(*((CSharePointViewFVCB **)this + 93), a3, a4);
    }
    return result;
  }
  v12 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IItemFilter.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IItemFilter.Data1 )
    v12 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IItemFilter.Data4;
  if ( !v12 )
  {
    v17 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 108);
    return (**v17)(v17, v4, a4);
  }
  v13 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IItemStore.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IItemStore.Data1 )
    v13 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IItemStore.Data4;
  if ( !v13 )
    goto LABEL_40;
  v14 = *(_QWORD *)&a2->Data1 - OID_FlatItemStore;
  if ( *(_QWORD *)&a2->Data1 == OID_FlatItemStore )
    v14 = *(_QWORD *)a2->Data4 - 0x204AAE871D2AF29FLL;
  if ( !v14 )
    goto LABEL_40;
  v15 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IViewFilters.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IViewFilters.Data1 )
    v15 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IViewFilters.Data4;
  if ( !v15 )
  {
LABEL_40:
    v21 = *((_QWORD *)this + 142);
    return IUnknown_QueryObject(v21, a2, a3);
  }
  v16 = *(_QWORD *)&a2->Data1 - OID_ItemCollection;
  if ( *(_QWORD *)&a2->Data1 == OID_ItemCollection )
    v16 = *(_QWORD *)a2->Data4 - 0x4A2FDFFAA5CF03B0LL;
  if ( !v16 )
  {
    v17 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 142);
    goto LABEL_38;
  }
  v17 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 140);
  if ( v17 )
  {
    v18 = *(_QWORD *)&a2->Data1 - OID_ListView;
    if ( *(_QWORD *)&a2->Data1 == OID_ListView )
      v18 = *(_QWORD *)a2->Data4 + 0x32F4FA12A396F444LL;
    if ( !v18 )
    {
      a3 = v4;
      v21 = *((_QWORD *)this + 140);
      return IUnknown_QueryObject(v21, a2, a3);
    }
  }
  v19 = *(_QWORD *)&a2->Data1 - OID_ListControl;
  if ( *(_QWORD *)&a2->Data1 == OID_ListControl )
    v19 = *(_QWORD *)a2->Data4 - 0x515E4D1F353F59A2LL;
  if ( !v19 )
  {
LABEL_38:
    if ( !v17 )
      return result;
    return (**v17)(v17, v4, a4);
  }
  v20 = *(_QWORD *)&a2->Data1 - OID_TryHarder;
  if ( *(_QWORD *)&a2->Data1 == OID_TryHarder )
    v20 = *(_QWORD *)a2->Data4 - 0x47C7A51D05DC5788LL;
  if ( !v20 )
    return CDefView::_GetTryHarderItems((CDefView *)((char *)this - 96), v4, a4);
  v22 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_ViewSettings.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_ViewSettings.Revision )
    v22 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_ViewSettings.SubAuthority;
  if ( !v22 )
  {
    v17 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 151);
    return (**v17)(v17, v4, a4);
  }
  return result;
}
