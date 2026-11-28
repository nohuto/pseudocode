/*
 * XREFs of ?_OnBindToObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180103DD0
 * Callers:
 *     ?v_BindToObject@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180195FB0 (-v_BindToObject@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@.c)
 *     ?BindToStorage@CPublishedItemsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1802D7630 (-BindToStorage@CPublishedItemsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@P.c)
 *     ?OnBindToObject@CLibrariesFolderBase@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1802D9100 (-OnBindToObject@CLibrariesFolderBase@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAUIBindCtx@@A.c)
 *     ?v_ParseDisplayName@CPublishedItemsFolder@@EEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1802DB650 (-v_ParseDisplayName@CPublishedItemsFolder@@EEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMID.c)
 * Callees:
 *     BindCtx_GetMode @ 0x1800C3E80 (BindCtx_GetMode.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_WrapPropertyStore@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAUIUnknown@@KAEBU_GUID@@PEAPEAX@Z @ 0x1801998A0 (-_WrapPropertyStore@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAUIUnknow.c)
 *     ?_GetTransferMediumItem@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180199A04 (-_GetTransferMediumItem@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@AEBU_GU.c)
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1801C356C (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     SHCreateRelatedItemWithParent @ 0x18025CAD0 (SHCreateRelatedItemWithParent.c)
 *     BindCtx_GetFileOperation @ 0x1803F69C8 (BindCtx_GetFileOperation.c)
 */

__int64 __fastcall CLibrariesFolderBase::_OnBindToObject(
        CLibrariesFolderBase *this,
        struct IShellFolder *a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        struct IBindCtx *a4,
        const struct _GUID *a5,
        void **a6)
{
  HRESULT v11; // edi
  void *v12; // rcx
  int v14; // eax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  CLibrariesFolderBase *v24; // rcx
  int TransferMediumItem; // eax
  int v26; // eax
  struct IUnknown *v27; // rdi
  unsigned int v28; // eax
  struct IUnknown *v29; // rbx
  CLibrariesFolderBase *v30; // rcx
  unsigned int Mode; // eax
  CLibrariesFolderBase *v32; // rcx
  struct IUnknown *v33; // [rsp+40h] [rbp-39h] BYREF
  void *pv; // [rsp+48h] [rbp-31h] BYREF
  struct IShellFolder *v35[2]; // [rsp+50h] [rbp-29h] BYREF
  __m128i v36; // [rsp+60h] [rbp-19h] BYREF

  *a6 = 0LL;
  if ( !(unsigned int)ILIsChild(a3)
    || !(*(unsigned int (__fastcall **)(CLibrariesFolderBase *, struct IShellFolder *))(*(_QWORD *)this + 168LL))(
          this,
          a2) )
  {
    if ( a2 )
      return ((unsigned int (__fastcall *)(struct IShellFolder *, const struct _ITEMIDLIST_RELATIVE *, struct IBindCtx *, const struct _GUID *, void **))a2->lpVtbl->BindToObject)(
               a2,
               a3,
               a4,
               a5,
               a6);
    else
      return (unsigned int)(*(__int64 (__fastcall **)(CLibrariesFolderBase *, const struct _ITEMIDLIST_RELATIVE *, struct IBindCtx *, const struct _GUID *, void **))(*(_QWORD *)this + 136LL))(
                             this,
                             a3,
                             a4,
                             a5,
                             a6);
  }
  v15 = *(_QWORD *)&a5->Data1 - *(_QWORD *)&IID_IStream.Data1;
  if ( *(_QWORD *)&a5->Data1 == *(_QWORD *)&IID_IStream.Data1 )
    v15 = *(_QWORD *)a5->Data4 - *(_QWORD *)IID_IStream.Data4;
  if ( !v15 )
    return (unsigned int)-2147467259;
  v16 = *(_QWORD *)&a5->Data1 - *(_QWORD *)&IID_ILocationDescription.Data1;
  if ( *(_QWORD *)&a5->Data1 == *(_QWORD *)&IID_ILocationDescription.Data1 )
    v16 = *(_QWORD *)a5->Data4 - *(_QWORD *)IID_ILocationDescription.Data4;
  if ( !v16 )
    return (unsigned int)-2147467259;
  v17 = *(_QWORD *)&a5->Data1 - *(_QWORD *)&IID_IIdentityName.Data1;
  if ( *(_QWORD *)&a5->Data1 == *(_QWORD *)&IID_IIdentityName.Data1 )
    v17 = *(_QWORD *)a5->Data4 - *(_QWORD *)IID_IIdentityName.Data4;
  if ( !v17 )
    goto LABEL_51;
  v18 = *(_QWORD *)&a5->Data1 - *(_QWORD *)&IID_IDelegateItem.Data1;
  if ( *(_QWORD *)&a5->Data1 == *(_QWORD *)&IID_IDelegateItem.Data1 )
    v18 = *(_QWORD *)a5->Data4 - *(_QWORD *)IID_IDelegateItem.Data4;
  if ( !v18 )
    goto LABEL_51;
  v19 = *(_QWORD *)&a5->Data1 - *(_QWORD *)&IID_IInterruptItem.Data1;
  if ( *(_QWORD *)&a5->Data1 == *(_QWORD *)&IID_IInterruptItem.Data1 )
    v19 = *(_QWORD *)a5->Data4 - *(_QWORD *)IID_IInterruptItem.Data4;
  if ( !v19 )
  {
LABEL_51:
    if ( a2 )
    {
      v11 = SHGetKnownFolderItem(
              &FOLDERID_Libraries,
              KF_FLAG_NO_ALIAS,
              0LL,
              &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              &pv);
      if ( v11 < 0 )
        return (unsigned int)v11;
      v11 = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, struct IShellFolder **))(*(_QWORD *)pv + 24LL))(
              pv,
              0LL,
              &BHID_SFObject,
              &GUID_000214e6_0000_0000_c000_000000000046,
              v35);
      if ( v11 >= 0 )
      {
        v11 = SHCreateRelatedItemWithParent(v35[0], a3, a5, a6);
        ((void (__fastcall *)(struct IShellFolder *))v35[0]->lpVtbl->Release)(v35[0]);
      }
    }
    else
    {
      v11 = (*(__int64 (__fastcall **)(CLibrariesFolderBase *, const struct _ITEMIDLIST_RELATIVE *, GUID *, void **, struct IShellFolder **))(*(_QWORD *)this + 96LL))(
              this,
              a3,
              &GUID_000214e6_0000_0000_c000_000000000046,
              &pv,
              v35);
      if ( v11 < 0 )
        return (unsigned int)v11;
      v11 = SHCreateRelatedItemWithParent(pv, v35[0], a5, a6);
      CoTaskMemFree(v35[0]);
    }
    v12 = pv;
LABEL_10:
    (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
    return (unsigned int)v11;
  }
  v20 = *(_QWORD *)&a5->Data1 - *(_QWORD *)&IID_ITransferMediumItem.Data1;
  if ( *(_QWORD *)&a5->Data1 == *(_QWORD *)&IID_ITransferMediumItem.Data1 )
    v20 = *(_QWORD *)a5->Data4 - *(_QWORD *)IID_ITransferMediumItem.Data4;
  if ( !v20 )
  {
    v11 = -2147467263;
    if ( (unsigned int)BindCtx_GetFileOperation(a4) == 3 )
      return (unsigned int)v11;
    v11 = (*(__int64 (__fastcall **)(CLibrariesFolderBase *, GUID *, struct IUnknown **))(*(_QWORD *)this + 88LL))(
            this,
            &GUID_000214e6_0000_0000_c000_000000000046,
            &v33);
    if ( v11 < 0 )
      return (unsigned int)v11;
    TransferMediumItem = CLibrariesFolderBase::_GetTransferMediumItem(v24, (struct IShellFolder *)v33, a3, a5, a6);
    goto LABEL_38;
  }
  v21 = *(_QWORD *)&a5->Data1 - *(_QWORD *)&IID_IDisplayItem.Data1;
  if ( *(_QWORD *)&a5->Data1 == *(_QWORD *)&IID_IDisplayItem.Data1 )
    v21 = *(_QWORD *)a5->Data4 - *(_QWORD *)IID_IDisplayItem.Data4;
  if ( !v21 )
  {
    v11 = (*(__int64 (__fastcall **)(CLibrariesFolderBase *, GUID *, struct IUnknown **))(*(_QWORD *)this + 88LL))(
            this,
            &GUID_000214e6_0000_0000_c000_000000000046,
            &v33);
    if ( v11 < 0 )
      return (unsigned int)v11;
    TransferMediumItem = SHCreateRelatedItemWithParent(v33, a3, a5, a6);
LABEL_38:
    v12 = v33;
    v11 = TransferMediumItem;
    goto LABEL_10;
  }
  v36.m128i_i32[0] = 16;
  *(__int64 *)((char *)v36.m128i_i64 + 4) = 0LL;
  v36.m128i_i32[3] = 0;
  if ( a4 )
  {
    ((void (__fastcall *)(struct IBindCtx *, __m128i *))a4->lpVtbl->GetBindOptions)(a4, &v36);
    *(__m128i *)v35 = v36;
    v26 = _mm_cvtsi128_si32(_mm_srli_si128(v36, 4));
    if ( v36.m128i_i32[1] == 2 )
      v26 = 0;
    HIDWORD(v35[0]) = v26;
    ((void (__fastcall *)(struct IBindCtx *, struct IShellFolder **))a4->lpVtbl->SetBindOptions)(a4, v35);
  }
  if ( a2 )
    v14 = ((__int64 (__fastcall *)(struct IShellFolder *))a2->lpVtbl->BindToObject)(a2);
  else
    v14 = (*(__int64 (__fastcall **)(CLibrariesFolderBase *))(*(_QWORD *)this + 136LL))(this);
  v11 = v14;
  if ( v14 >= 0 )
  {
    v22 = *(_QWORD *)&IID_IPropertyStore.Data1 - *(_QWORD *)&a5->Data1;
    if ( *(_QWORD *)&IID_IPropertyStore.Data1 == *(_QWORD *)&a5->Data1 )
      v22 = *(_QWORD *)IID_IPropertyStore.Data4 - *(_QWORD *)a5->Data4;
    if ( !v22 )
      goto LABEL_45;
    v23 = *(_QWORD *)&IID_IPropertyStoreFactory.Data1 - *(_QWORD *)&a5->Data1;
    if ( *(_QWORD *)&IID_IPropertyStoreFactory.Data1 == *(_QWORD *)&a5->Data1 )
      v23 = *(_QWORD *)IID_IPropertyStoreFactory.Data4 - *(_QWORD *)a5->Data4;
    if ( !v23 )
    {
LABEL_45:
      v27 = (struct IUnknown *)*a6;
      v33 = (struct IUnknown *)*a6;
      *a6 = 0LL;
      if ( a2 )
      {
        Mode = BindCtx_GetMode((__int64)a4, 0);
        v11 = CLibrariesFolderBase::_WrapPropertyStore(v32, a2, a3, v27, Mode, a5, a6);
      }
      else
      {
        v11 = (*(__int64 (__fastcall **)(CLibrariesFolderBase *, const struct _ITEMIDLIST_RELATIVE *, GUID *, struct IShellFolder **, void **))(*(_QWORD *)this + 96LL))(
                this,
                a3,
                &GUID_000214e6_0000_0000_c000_000000000046,
                v35,
                &pv);
        if ( v11 >= 0 )
        {
          v28 = BindCtx_GetMode((__int64)a4, 0);
          v29 = v33;
          v11 = CLibrariesFolderBase::_WrapPropertyStore(
                  v30,
                  v35[0],
                  (const struct _ITEMID_CHILD *)pv,
                  v33,
                  v28,
                  a5,
                  a6);
          CoTaskMemFree(pv);
          ((void (__fastcall *)(struct IShellFolder *))v35[0]->lpVtbl->Release)(v35[0]);
LABEL_48:
          ((void (__fastcall *)(struct IUnknown *))v29->lpVtbl->Release)(v29);
          goto LABEL_15;
        }
      }
      v29 = v33;
      goto LABEL_48;
    }
  }
LABEL_15:
  if ( a4 )
    ((void (__fastcall *)(struct IBindCtx *, __m128i *))a4->lpVtbl->SetBindOptions)(a4, &v36);
  return (unsigned int)v11;
}
