/*
 * XREFs of ?QueryObject@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180041190
 * Callers:
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x18007CCD4 (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_GetDragHelper@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801CEC2C (-_GetDragHelper@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetTryHarderItems@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801CFFF8 (-_GetTryHarderItems@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

int __fastcall CDefView::QueryObject(CDefView *this, const struct _GUID *a2, const struct _GUID *a3, void **a4)
{
  const struct _GUID *v4; // rbx
  __int64 v6; // r10
  int result; // eax
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 (__fastcall ***v15)(CSharePointViewFVCB *__hidden, const struct _GUID *, void **); // r10
  __int64 v16; // r8
  __int64 v17; // rcx
  __int64 (__fastcall **v18)(CSharePointViewFVCB *__hidden, const struct _GUID *, void **); // rax
  CSharePointViewFVCB *v19; // rcx
  __int64 (__fastcall *v20)(CSharePointViewFVCB *__hidden, const struct _GUID *, void **); // rax
  const struct _GUID *v21; // rdx
  void **v22; // r8
  struct IUnknown *v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx

  *a4 = 0LL;
  v4 = a3;
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IDragSourceHelper.Data1;
  result = -2147467259;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IDragSourceHelper.Data1 )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IDragSourceHelper.Data4;
  if ( !v6 )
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
    v19 = (CSharePointViewFVCB *)*((_QWORD *)this + 93);
    if ( v19 )
    {
      v22 = a4;
      v20 = **(__int64 (__fastcall ***)(CSharePointViewFVCB *__hidden, const struct _GUID *, void **))v19;
      v21 = v4;
      if ( v20 == CSharePointViewFVCB::QueryInterface )
        return CSharePointViewFVCB::QueryInterface(v19, v4, a4);
      return v20(v19, v21, v22);
    }
    return result;
  }
  v10 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IItemFilter.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IItemFilter.Data1 )
    v10 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IItemFilter.Data4;
  if ( !v10 )
  {
    v19 = (CSharePointViewFVCB *)*((_QWORD *)this + 108);
LABEL_47:
    v18 = *(__int64 (__fastcall ***)(CSharePointViewFVCB *__hidden, const struct _GUID *, void **))v19;
LABEL_34:
    v20 = *v18;
    v21 = v4;
    v22 = a4;
    return v20(v19, v21, v22);
  }
  v11 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IItemStore.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IItemStore.Data1 )
    v11 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IItemStore.Data4;
  if ( !v11 )
    goto LABEL_40;
  v12 = *(_QWORD *)&a2->Data1 - OID_FlatItemStore;
  if ( *(_QWORD *)&a2->Data1 == OID_FlatItemStore )
    v12 = *(_QWORD *)a2->Data4 - 0x204AAE871D2AF29FLL;
  if ( !v12 )
    goto LABEL_40;
  v13 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IViewFilters.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IViewFilters.Data1 )
    v13 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IViewFilters.Data4;
  if ( !v13 )
  {
LABEL_40:
    v23 = (struct IUnknown *)*((_QWORD *)this + 142);
    return IUnknown_QueryObject(v23, a2, a3, a4);
  }
  v14 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&OID_ItemCollection.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&OID_ItemCollection.Data1 )
    v14 = *(_QWORD *)a2->Data4 - *(_QWORD *)OID_ItemCollection.Data4;
  if ( !v14 )
  {
    v19 = (CSharePointViewFVCB *)*((_QWORD *)this + 142);
    if ( v19 )
      goto LABEL_47;
    return result;
  }
  v15 = (__int64 (__fastcall ***)(CSharePointViewFVCB *__hidden, const struct _GUID *, void **))*((_QWORD *)this + 140);
  if ( v15 )
  {
    v16 = *(_QWORD *)&a2->Data1 - OID_ListView;
    if ( *(_QWORD *)&a2->Data1 == OID_ListView )
      v16 = *(_QWORD *)a2->Data4 + 0x32F4FA12A396F444LL;
    if ( !v16 )
    {
      a3 = v4;
      v23 = (struct IUnknown *)*((_QWORD *)this + 140);
      return IUnknown_QueryObject(v23, a2, a3, a4);
    }
  }
  v17 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&OID_ListControl.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&OID_ListControl.Data1 )
    v17 = *(_QWORD *)a2->Data4 - *(_QWORD *)OID_ListControl.Data4;
  if ( !v17 )
  {
    if ( !v15 )
      return result;
    v18 = *v15;
    v19 = (CSharePointViewFVCB *)*((_QWORD *)this + 140);
    goto LABEL_34;
  }
  v24 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&OID_TryHarder.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&OID_TryHarder.Data1 )
    v24 = *(_QWORD *)a2->Data4 - *(_QWORD *)OID_TryHarder.Data4;
  if ( !v24 )
    return CDefView::_GetTryHarderItems((CDefView *)((char *)this - 96), v4, a4);
  v25 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_ViewSettings.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_ViewSettings.Revision )
    v25 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_ViewSettings.SubAuthority;
  if ( !v25 )
  {
    v19 = (CSharePointViewFVCB *)*((_QWORD *)this + 151);
    goto LABEL_47;
  }
  return result;
}
