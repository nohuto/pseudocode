/*
 * XREFs of ?BindToObject@CBitBucket@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1802E6E10
 * Callers:
 *     ?BindToStorage@CBitBucket@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1802E6FF0 (-BindToStorage@CBitBucket@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180006680 (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1802E9E90 (-_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?s_CreateInstance@CBitBucketPropertyStore@@SAJPEAVCBitBucket@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1802EADB0 (-s_CreateInstance@CBitBucketPropertyStore@@SAJPEAVCBitBucket@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEA.c)
 */

__int64 __fastcall CBitBucket::BindToObject(
        CBitBucket *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **ppv)
{
  HRESULT v8; // esi
  _QWORD *v9; // r9
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 (__fastcall *v13)(void *, const struct _ITEMIDLIST_RELATIVE *, void *, const struct _GUID *, void **); // rbx
  const struct _GUID *v14; // r8
  void *v16; // [rsp+30h] [rbp-38h] BYREF
  void *v17; // [rsp+38h] [rbp-30h] BYREF
  BOOL v18[2]; // [rsp+40h] [rbp-28h] BYREF
  IUnknown *prgpunkStores[2]; // [rsp+48h] [rbp-20h] BYREF

  v16 = a3;
  v8 = -2147467259;
  *ppv = 0LL;
  if ( (unsigned int)ILIsChild(a2) )
  {
    v8 = -2147467263;
    v10 = *v9 - *(_QWORD *)&IID_ITransferMediumItem.Data1;
    if ( *v9 == *(_QWORD *)&IID_ITransferMediumItem.Data1 )
      v10 = v9[1] - *(_QWORD *)IID_ITransferMediumItem.Data4;
    if ( v10 )
    {
      v11 = *v9 - *(_QWORD *)&IID_IPropertyStoreFactory.Data1;
      if ( *v9 == *(_QWORD *)&IID_IPropertyStoreFactory.Data1 )
        v11 = v9[1] - *(_QWORD *)IID_IPropertyStoreFactory.Data4;
      if ( v11 )
      {
        v8 = CBitBucket::_FolderFromIDList(
               (CBitBucket *)((char *)this - 8),
               a2,
               &GUID_000214e6_0000_0000_c000_000000000046,
               &v17);
        if ( v8 >= 0 )
        {
          v12 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&IID_IPropertyStore.Data1;
          if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&IID_IPropertyStore.Data1 )
            v12 = *(_QWORD *)a4->Data4 - *(_QWORD *)IID_IPropertyStore.Data4;
          v13 = *(__int64 (__fastcall **)(void *, const struct _ITEMIDLIST_RELATIVE *, void *, const struct _GUID *, void **))(*(_QWORD *)v17 + 40LL);
          if ( v12 )
          {
            v8 = v13(v17, a2, v16, a4, ppv);
          }
          else
          {
            v8 = v13(v17, a2, v16, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, (void **)v18);
            if ( v8 >= 0 )
            {
              v8 = CBitBucketPropertyStore::s_CreateInstance((CBitBucket *)((char *)this - 8), a2, v14, &v16);
              if ( v8 >= 0 )
              {
                prgpunkStores[0] = (IUnknown *)v16;
                prgpunkStores[1] = *(IUnknown **)v18;
                v8 = PSCreateMultiplexPropertyStore(prgpunkStores, 2u, a4, ppv);
                (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
              }
              (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v18 + 16LL))(*(_QWORD *)v18);
            }
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
        }
      }
    }
  }
  return (unsigned int)v8;
}
