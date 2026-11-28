/*
 * XREFs of ?BindToObject@CCDBurnFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1802EC1A0
 * Callers:
 *     ?BindToObject@CCDBurnFolder@@WBA@EAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180117080 (-BindToObject@CCDBurnFolder@@WBA@EAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1801C356C (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?s_CreateInstance@CCDBurnFolderPropertyStoreFactory@@SAJPEAVCCDBurnFolder@@PEAUIBindCtx@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1802ED5E4 (-s_CreateInstance@CCDBurnFolderPropertyStoreFactory@@SAJPEAVCCDBurnFolder@@PEAUIBindCtx@@PEFBU_I.c)
 *     ?BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1802F09E0 (-BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CCDBurnFolder::BindToObject(
        CCDBurnFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  struct IBindCtx *v7; // r8
  const struct _GUID *v8; // r9
  const struct _ITEMIDLIST_RELATIVE *v9; // r10
  struct CCDBurnFolder *v10; // r11
  __int64 v11; // rax
  int v12; // edi
  __int64 v13; // rax
  CMergedFolder *v14; // rcx
  void **v17; // [rsp+20h] [rbp-38h]
  void *v18; // [rsp+30h] [rbp-28h] BYREF

  *a5 = 0LL;
  if ( !(unsigned int)ILIsChild(a2) )
  {
    v17 = a5;
    v14 = v10;
    return (unsigned int)CMergedFolder::BindToObject(v14, v9, v7, v8, v17);
  }
  v11 = *(_QWORD *)&v8->Data1 - *(_QWORD *)&IID_IPropertyStore.Data1;
  if ( *(_QWORD *)&v8->Data1 == *(_QWORD *)&IID_IPropertyStore.Data1 )
    v11 = *(_QWORD *)v8->Data4 - *(_QWORD *)IID_IPropertyStore.Data4;
  if ( v11 )
  {
    v13 = *(_QWORD *)&v8->Data1 - *(_QWORD *)&IID_IPropertyStoreFactory.Data1;
    if ( *(_QWORD *)&v8->Data1 == *(_QWORD *)&IID_IPropertyStoreFactory.Data1 )
      v13 = *(_QWORD *)v8->Data4 - *(_QWORD *)IID_IPropertyStoreFactory.Data4;
    v17 = a5;
    v14 = v10;
    if ( !v13 )
      return (unsigned int)CCDBurnFolderPropertyStoreFactory::s_CreateInstance(v10, a3, v9, v8, a5);
    return (unsigned int)CMergedFolder::BindToObject(v14, v9, v7, v8, v17);
  }
  v12 = CCDBurnFolderPropertyStoreFactory::s_CreateInstance(
          v10,
          a3,
          v9,
          &GUID_bc110b6d_57e8_4148_a9c6_91015ab2f3a5,
          &v18);
  if ( v12 >= 0 )
  {
    v12 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, const struct _GUID *, void **))(*(_QWORD *)v18 + 24LL))(
            v18,
            0LL,
            0LL,
            a4,
            a5);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 16LL))(v18);
  }
  return (unsigned int)v12;
}
