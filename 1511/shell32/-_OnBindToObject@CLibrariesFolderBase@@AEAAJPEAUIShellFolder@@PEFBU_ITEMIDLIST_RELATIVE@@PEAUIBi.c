/*
 * XREFs of ?_OnBindToObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18015D400
 * Callers:
 *     ?v_BindToObject@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18021C610 (-v_BindToObject@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@.c)
 *     ?BindToStorage@CPublishedItemsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803B8830 (-BindToStorage@CPublishedItemsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@P.c)
 *     ?OnBindToObject@CLibrariesFolderBase@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803B9EE0 (-OnBindToObject@CLibrariesFolderBase@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAUIBindCtx@@A.c)
 *     ?v_ParseDisplayName@CPublishedItemsFolder@@EEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1803BC440 (-v_ParseDisplayName@CPublishedItemsFolder@@EEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMID.c)
 * Callees:
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180006680 (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     BindCtx_GetMode @ 0x1800DDA94 (BindCtx_GetMode.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetTransferMediumItem@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18021EEBC (-_GetTransferMediumItem@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@AEBU_GU.c)
 *     ?_WrapPropertyStore@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAUIUnknown@@KAEBU_GUID@@PEAPEAX@Z @ 0x18021EF90 (-_WrapPropertyStore@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAUIUnknow.c)
 *     SHCreateRelatedItemWithParent @ 0x1802A7E70 (SHCreateRelatedItemWithParent.c)
 *     BindCtx_GetFileOperation @ 0x18051F22C (BindCtx_GetFileOperation.c)
 */

__int64 __fastcall CLibrariesFolderBase::_OnBindToObject(
        CLibrariesFolderBase *this,
        struct IShellFolder *a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        struct IBindCtx *a4,
        const struct _GUID *a5,
        void **a6)
{
  HRESULT v11; // r14d
  struct IShellFolder *v12; // rdi
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  int v20; // eax
  int v21; // eax
  __int64 v22; // rax
  __int64 v23; // rax
  struct IUnknown *v24; // r14
  unsigned int v25; // eax
  struct IShellFolder *v26; // rsi
  CLibrariesFolderBase *v27; // rcx
  CLibrariesFolderBase *v28; // rcx
  int TransferMediumItem; // eax
  unsigned int Mode; // eax
  CLibrariesFolderBase *v31; // rcx
  __int64 v32; // rax
  struct IShellFolder *v34; // [rsp+48h] [rbp-41h] BYREF
  BOOL SecuritySet[2]; // [rsp+50h] [rbp-39h] BYREF
  LPVOID pv[2]; // [rsp+60h] [rbp-29h] BYREF
  __m128i v37; // [rsp+70h] [rbp-19h] BYREF

  *a6 = 0LL;
  if ( !(unsigned int)ILIsChild(a3)
    || !(*(unsigned int (__fastcall **)(CLibrariesFolderBase *, struct IShellFolder *, const struct _ITEMIDLIST_RELATIVE *))(*(_QWORD *)this + 168LL))(
          this,
          a2,
          a3) )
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
  v32 = *(_QWORD *)&a5->Data1 - *(_QWORD *)&IID_IStream.Data1;
  if ( *(_QWORD *)&a5->Data1 == *(_QWORD *)&IID_IStream.Data1 )
    v32 = *(_QWORD *)a5->Data4 - *(_QWORD *)IID_IStream.Data4;
  if ( !v32 )
    return (unsigned int)-2147467259;
  v14 = *(_QWORD *)&a5->Data1 - *(_QWORD *)&IID_ILocationDescription.Data1;
  if ( *(_QWORD *)&a5->Data1 == *(_QWORD *)&IID_ILocationDescription.Data1 )
    v14 = *(_QWORD *)a5->Data4 - *(_QWORD *)IID_ILocationDescription.Data4;
  if ( !v14 )
    return (unsigned int)-2147467259;
  v15 = *(_QWORD *)&a5->Data1 - *(_QWORD *)&IID_IIdentityName.Data1;
  if ( *(_QWORD *)&a5->Data1 == *(_QWORD *)&IID_IIdentityName.Data1 )
    v15 = *(_QWORD *)a5->Data4 - *(_QWORD *)IID_IIdentityName.Data4;
  if ( !v15 )
    goto LABEL_22;
  v16 = *(_QWORD *)&a5->Data1 - *(_QWORD *)&IID_IDelegateItem.Data1;
  if ( *(_QWORD *)&a5->Data1 == *(_QWORD *)&IID_IDelegateItem.Data1 )
    v16 = *(_QWORD *)a5->Data4 - *(_QWORD *)IID_IDelegateItem.Data4;
  if ( !v16 )
    goto LABEL_22;
  v17 = *(_QWORD *)&a5->Data1 - *(_QWORD *)&IID_IInterruptItem.Data1;
  if ( *(_QWORD *)&a5->Data1 == *(_QWORD *)&IID_IInterruptItem.Data1 )
    v17 = *(_QWORD *)a5->Data4 - *(_QWORD *)IID_IInterruptItem.Data4;
  if ( !v17 )
  {
LABEL_22:
    if ( a2 )
    {
      v11 = SHGetKnownFolderItem(
              &FOLDERID_Libraries,
              KF_FLAG_NO_ALIAS,
              0LL,
              &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              (void **)SecuritySet);
      if ( v11 < 0 )
        return (unsigned int)v11;
      v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const GUID *, GUID *, LPVOID *))(**(_QWORD **)SecuritySet + 24LL))(
              *(_QWORD *)SecuritySet,
              0LL,
              &BHID_SFObject,
              &GUID_000214e6_0000_0000_c000_000000000046,
              pv);
      if ( v11 >= 0 )
      {
        v11 = SHCreateRelatedItemWithParent(pv[0], a3, a5, a6);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv[0] + 16LL))(pv[0]);
      }
    }
    else
    {
      v11 = (*(__int64 (__fastcall **)(CLibrariesFolderBase *, const struct _ITEMIDLIST_RELATIVE *, GUID *, BOOL *, LPVOID *))(*(_QWORD *)this + 96LL))(
              this,
              a3,
              &GUID_000214e6_0000_0000_c000_000000000046,
              SecuritySet,
              pv);
      if ( v11 < 0 )
        return (unsigned int)v11;
      v11 = SHCreateRelatedItemWithParent(*(_QWORD *)SecuritySet, pv[0], a5, a6);
      CoTaskMemFree(pv[0]);
    }
    v12 = *(struct IShellFolder **)SecuritySet;
LABEL_10:
    ((void (__fastcall *)(struct IShellFolder *))v12->lpVtbl->Release)(v12);
    return (unsigned int)v11;
  }
  v18 = *(_QWORD *)&a5->Data1 - *(_QWORD *)&IID_ITransferMediumItem.Data1;
  if ( *(_QWORD *)&a5->Data1 == *(_QWORD *)&IID_ITransferMediumItem.Data1 )
    v18 = *(_QWORD *)a5->Data4 - *(_QWORD *)IID_ITransferMediumItem.Data4;
  if ( !v18 )
  {
    v11 = -2147467263;
    if ( (unsigned int)BindCtx_GetFileOperation(a4) == 3 )
      return (unsigned int)v11;
    v11 = (*(__int64 (__fastcall **)(CLibrariesFolderBase *, GUID *, struct IShellFolder **))(*(_QWORD *)this + 88LL))(
            this,
            &GUID_000214e6_0000_0000_c000_000000000046,
            &v34);
    if ( v11 < 0 )
      return (unsigned int)v11;
    TransferMediumItem = CLibrariesFolderBase::_GetTransferMediumItem(v28, v34, a3, a5, a6);
    goto LABEL_56;
  }
  v19 = *(_QWORD *)&a5->Data1 - *(_QWORD *)&IID_IDisplayItem.Data1;
  if ( *(_QWORD *)&a5->Data1 == *(_QWORD *)&IID_IDisplayItem.Data1 )
    v19 = *(_QWORD *)a5->Data4 - *(_QWORD *)IID_IDisplayItem.Data4;
  if ( !v19 )
  {
    v11 = (*(__int64 (__fastcall **)(CLibrariesFolderBase *, GUID *, struct IShellFolder **))(*(_QWORD *)this + 88LL))(
            this,
            &GUID_000214e6_0000_0000_c000_000000000046,
            &v34);
    if ( v11 < 0 )
      return (unsigned int)v11;
    TransferMediumItem = SHCreateRelatedItemWithParent(v34, a3, a5, a6);
LABEL_56:
    v12 = v34;
    v11 = TransferMediumItem;
    goto LABEL_10;
  }
  v37.m128i_i32[0] = 16;
  *(__int64 *)((char *)v37.m128i_i64 + 4) = 0LL;
  v37.m128i_i32[3] = 0;
  if ( a4 )
  {
    ((void (__fastcall *)(struct IBindCtx *, __m128i *))a4->lpVtbl->GetBindOptions)(a4, &v37);
    *(__m128i *)pv = v37;
    v20 = _mm_cvtsi128_si32(_mm_srli_si128(v37, 4));
    if ( v37.m128i_i32[1] == 2 )
      v20 = 0;
    HIDWORD(pv[0]) = v20;
    ((void (__fastcall *)(struct IBindCtx *, LPVOID *))a4->lpVtbl->SetBindOptions)(a4, pv);
  }
  if ( a2 )
    v21 = ((__int64 (__fastcall *)(struct IShellFolder *, const struct _ITEMIDLIST_RELATIVE *, struct IBindCtx *, const struct _GUID *, void **))a2->lpVtbl->BindToObject)(
            a2,
            a3,
            a4,
            a5,
            a6);
  else
    v21 = (*(__int64 (__fastcall **)(CLibrariesFolderBase *, const struct _ITEMIDLIST_RELATIVE *, struct IBindCtx *, const struct _GUID *, void **))(*(_QWORD *)this + 136LL))(
            this,
            a3,
            a4,
            a5,
            a6);
  v11 = v21;
  if ( v21 < 0 )
    goto LABEL_51;
  v22 = *(_QWORD *)&IID_IPropertyStore.Data1 - *(_QWORD *)&a5->Data1;
  if ( *(_QWORD *)&IID_IPropertyStore.Data1 == *(_QWORD *)&a5->Data1 )
    v22 = *(_QWORD *)IID_IPropertyStore.Data4 - *(_QWORD *)a5->Data4;
  if ( v22 )
  {
    v23 = *(_QWORD *)&IID_IPropertyStoreFactory.Data1 - *(_QWORD *)&a5->Data1;
    if ( *(_QWORD *)&IID_IPropertyStoreFactory.Data1 == *(_QWORD *)&a5->Data1 )
      v23 = *(_QWORD *)IID_IPropertyStoreFactory.Data4 - *(_QWORD *)a5->Data4;
    if ( v23 )
      goto LABEL_51;
  }
  v24 = (struct IUnknown *)*a6;
  v34 = (struct IShellFolder *)*a6;
  *a6 = 0LL;
  if ( a2 )
  {
    Mode = BindCtx_GetMode((__int64)a4, 0);
    v11 = CLibrariesFolderBase::_WrapPropertyStore(v31, a2, a3, v24, Mode, a5, a6);
    goto LABEL_61;
  }
  v11 = (*(__int64 (__fastcall **)(CLibrariesFolderBase *, const struct _ITEMIDLIST_RELATIVE *, GUID *, LPVOID *, BOOL *))(*(_QWORD *)this + 96LL))(
          this,
          a3,
          &GUID_000214e6_0000_0000_c000_000000000046,
          pv,
          SecuritySet);
  if ( v11 < 0 )
  {
LABEL_61:
    v26 = v34;
    goto LABEL_50;
  }
  v25 = BindCtx_GetMode((__int64)a4, 0);
  v26 = v34;
  v11 = CLibrariesFolderBase::_WrapPropertyStore(
          v27,
          (struct IShellFolder *)pv[0],
          *(const struct _ITEMID_CHILD **)SecuritySet,
          (struct IUnknown *)v34,
          v25,
          a5,
          a6);
  CoTaskMemFree(*(LPVOID *)SecuritySet);
  (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv[0] + 16LL))(pv[0]);
LABEL_50:
  ((void (__fastcall *)(struct IShellFolder *))v26->lpVtbl->Release)(v26);
LABEL_51:
  if ( a4 )
    ((void (__fastcall *)(struct IBindCtx *, __m128i *))a4->lpVtbl->SetBindOptions)(a4, &v37);
  return (unsigned int)v11;
}
