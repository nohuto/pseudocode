/*
 * XREFs of ?ItemStore_GetCachedProperty@@YAJPEAUIPropertyStoreCache@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAUIViewStateInfo@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIPropertyStore@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x1803BED08
 * Callers:
 *     ?ItemStore_GetCachedPropertyWithNoBatching@@YAJPEAUIPropertyStoreCache@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIPropertyStore@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x1803BF134 (-ItemStore_GetCachedPropertyWithNoBatching@@YAJPEAUIPropertyStoreCache@@AEBU_tagpropertykey@@W4G.c)
 *     ?ItemStore_GetProperty@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAUIViewStateInfo@@PEAUIPropertyStore@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x1803BF294 (-ItemStore_GetProperty@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAUI.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIPropertyStore@@@ATL@@QEAA@XZ @ 0x180041714 (--1-$CComPtr@UIPropertyStore@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?ItemStore_ExtractProperty@@YAJAEBU_tagpropertykey@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIPropertyStore@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAUtagPROPVARIANT@@@Z @ 0x1802559E0 (-ItemStore_ExtractProperty@@YAJAEBU_tagpropertykey@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIPropert.c)
 *     ?ItemStore_GetCachedPropertyWithNoBatching@@YAJPEAUIPropertyStoreCache@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIPropertyStore@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x1803BF134 (-ItemStore_GetCachedPropertyWithNoBatching@@YAJPEAUIPropertyStoreCache@@AEBU_tagpropertykey@@W4G.c)
 *     ?_GetCachedProperty@@YAJPEAUIPropertyStoreCache@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x1803BFF58 (-_GetCachedProperty@@YAJPEAUIPropertyStoreCache@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAHPEAUtagPROP.c)
 *     ?_GetPropStoreForKeys@@YAJPEAUIShellItem2@@PEAUIPropertyKeyStore@@PEAPEAUIPropertyStore@@@Z @ 0x1803C0020 (-_GetPropStoreForKeys@@YAJPEAUIShellItem2@@PEAUIPropertyKeyStore@@PEAPEAUIPropertyStore@@@Z.c)
 */

__int64 __fastcall ItemStore_GetCachedProperty(
        __int64 a1,
        const struct _tagpropertykey *a2,
        __int64 a3,
        struct IPropertyStore *a4,
        struct IItemStore *a5,
        struct tagITEMKEY *a6,
        struct IPropertyStore *a7,
        IShellFolder *psfParent,
        const ITEMIDLIST *a9,
        int *a10,
        struct tagPROPVARIANT *a11)
{
  int CachedProperty; // eax
  int v13; // r15d
  int Property; // ebx
  __int64 v15; // rax
  BYTE *v16; // xmm1_8
  int i; // ebx
  __int64 v18; // rax
  unsigned int v20; // [rsp+50h] [rbp-81h]
  struct IShellItem2 *v22; // [rsp+78h] [rbp-59h] BYREF
  int v23; // [rsp+80h] [rbp-51h] BYREF
  struct IPropertyStore *v24; // [rsp+88h] [rbp-49h] BYREF
  struct IPropertyKeyStore *v25; // [rsp+90h] [rbp-41h] BYREF
  __int128 v26; // [rsp+98h] [rbp-39h] BYREF
  BYTE *v27; // [rsp+A8h] [rbp-29h]
  PROPVARIANT v28; // [rsp+B0h] [rbp-21h] BYREF

  v24 = a4;
  v20 = a3;
  *(_QWORD *)&a11->vt = 0LL;
  a11->hVal.QuadPart = 0LL;
  a11->bstrblobVal.pData = 0LL;
  CachedProperty = _GetCachedProperty(a1, a2, a3, &v23, a11);
  v13 = v23;
  Property = CachedProperty;
  if ( (CachedProperty < 0 || v23) && psfParent && a9 )
  {
    if ( a2->pid != 10 )
      goto LABEL_9;
    v15 = *(_QWORD *)&a2->fmtid.Data1 - *(_QWORD *)&PKEY_ItemNameDisplay.fmtid.Data1;
    if ( *(_QWORD *)&a2->fmtid.Data1 == *(_QWORD *)&PKEY_ItemNameDisplay.fmtid.Data1 )
      v15 = *(_QWORD *)a2->fmtid.Data4 - *(_QWORD *)PKEY_ItemNameDisplay.fmtid.Data4;
    if ( v15 )
    {
LABEL_9:
      if ( ((int (__fastcall *)(IShellFolder *, const ITEMIDLIST *, _QWORD, GUID *, struct IShellItem2 **))psfParent->lpVtbl->BindToObject)(
             psfParent,
             a9,
             0LL,
             &GUID_3017056d_9a91_4e90_937d_746c72abbf4f,
             &v22) >= 0 )
      {
        if ( (int)_GetCachedProperty(v22, a2, v20, 0LL, &v26) >= 0 )
        {
          Property = 0;
          v13 = 0;
          (*(void (__fastcall **)(__int64, const struct _tagpropertykey *, __int128 *))(*(_QWORD *)a1 + 48LL))(
            a1,
            a2,
            &v26);
          PropVariantClear(a11);
          v16 = v27;
          *(_OWORD *)&a11->vt = v26;
          a11->bstrblobVal.pData = v16;
        }
        ((void (__fastcall *)(struct IShellItem2 *))v22->lpVtbl->Release)(v22);
      }
    }
  }
  if ( a10 )
    *a10 = v13;
  if ( Property < 0 && v20 != 1 )
  {
    v23 = 0;
    v25 = 0LL;
    if ( !v24
      || !psfParent
      || !a5
      || !a6
      || ((int (__fastcall *)(struct IPropertyStore *, const struct _tagpropertykey *, _QWORD, struct IItemStore *, struct tagITEMKEY *, IShellFolder *, struct IPropertyKeyStore **))v24->lpVtbl->SetValue)(
           v24,
           a2,
           0LL,
           a5,
           a6,
           psfParent,
           &v25) < 0
      || (*(int (__fastcall **)(struct IPropertyKeyStore *, int *))(*(_QWORD *)v25 + 24LL))(v25, &v23) < 0
      || v23 <= 1 )
    {
      Property = ItemStore_ExtractProperty(a2, a5, a6, a7, psfParent, a9, a11);
      (*(void (__fastcall **)(__int64, const struct _tagpropertykey *, struct tagPROPVARIANT *, _QWORD))(*(_QWORD *)a1 + 88LL))(
        a1,
        a2,
        a11,
        0LL);
      goto LABEL_43;
    }
    v24 = 0LL;
    if ( a7 )
    {
      Property = ((__int64 (__fastcall *)(struct IPropertyStore *, GUID *, struct IPropertyStore **))a7->lpVtbl->QueryInterface)(
                   a7,
                   &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                   &v24);
    }
    else
    {
      Property = (*(__int64 (__fastcall **)(struct IItemStore *, struct tagITEMKEY *, IShellFolder *, _QWORD, GUID *, struct IShellItem2 **))(*(_QWORD *)a5 + 64LL))(
                   a5,
                   a6,
                   psfParent,
                   0LL,
                   &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                   &v22);
      if ( Property < 0 )
      {
LABEL_41:
        ATL::CComPtr<IPropertyStore>::~CComPtr<IPropertyStore>((__int64 *)&v24);
LABEL_43:
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v25);
        return (unsigned int)Property;
      }
      Property = _GetPropStoreForKeys(v22, v25, &v24);
      if ( Property < 0 )
        Property = ((__int64 (__fastcall *)(struct IShellItem2 *, __int64, GUID *, struct IPropertyStore **))v22->lpVtbl->GetPropertyStore)(
                     v22,
                     32LL,
                     &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                     &v24);
      ((void (__fastcall *)(struct IShellItem2 *))v22->lpVtbl->Release)(v22);
    }
    if ( Property >= 0 )
    {
      for ( i = 0; i < v23; ++i )
      {
        if ( (*(int (__fastcall **)(struct IPropertyKeyStore *, _QWORD, __int128 *))(*(_QWORD *)v25 + 32LL))(
               v25,
               (unsigned int)i,
               &v26) >= 0 )
        {
          if ( a2->pid != (_DWORD)v27 )
            goto LABEL_37;
          v18 = *(_QWORD *)&a2->fmtid.Data1 - v26;
          if ( *(_QWORD *)&a2->fmtid.Data1 == (_QWORD)v26 )
            v18 = *(_QWORD *)a2->fmtid.Data4 - *((_QWORD *)&v26 + 1);
          if ( v18 )
          {
LABEL_37:
            if ( (int)ItemStore_GetCachedPropertyWithNoBatching(a1, &v26, v20, a5, a6, v24, psfParent, a9, 0LL, &v28) >= 0 )
              PropVariantClear(&v28);
          }
        }
      }
      Property = ItemStore_GetCachedPropertyWithNoBatching(a1, a2, v20, a5, a6, v24, psfParent, a9, 0LL, a11);
    }
    goto LABEL_41;
  }
  return (unsigned int)Property;
}
