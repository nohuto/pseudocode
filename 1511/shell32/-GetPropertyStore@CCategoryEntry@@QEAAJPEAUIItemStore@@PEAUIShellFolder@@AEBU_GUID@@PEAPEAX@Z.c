/*
 * XREFs of ?GetPropertyStore@CCategoryEntry@@QEAAJPEAUIItemStore@@PEAUIShellFolder@@AEBU_GUID@@PEAPEAX@Z @ 0x18029652C
 * Callers:
 *     ?_GetPropertyStore@CCategoryEnum@@AEAAJHPEAPEAUIPropertyStore@@@Z @ 0x1802978FC (-_GetPropertyStore@CCategoryEnum@@AEAAJHPEAPEAUIPropertyStore@@@Z.c)
 * Callees:
 *     CMultipleValues_CreateInstance @ 0x180013E60 (CMultipleValues_CreateInstance.c)
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_AggregatePropertiesFromItems@CCategoryEntry@@AEAAJPEAUIItemStore@@PEAUIShellFolder@@PEAUIPropertyStore@@@Z @ 0x180296FD0 (-_AggregatePropertiesFromItems@CCategoryEntry@@AEAAJPEAUIItemStore@@PEAUIShellFolder@@PEAUIPrope.c)
 *     ?_GetPropertyStore@CCategoryEntry@@AEAAJPEAPEAUIPropertyStore@@@Z @ 0x18029785C (-_GetPropertyStore@CCategoryEntry@@AEAAJPEAPEAUIPropertyStore@@@Z.c)
 */

__int64 __fastcall CCategoryEntry::GetPropertyStore(
        HDSA *this,
        struct IItemStore *a2,
        struct IShellFolder *a3,
        const struct _GUID *a4,
        void **a5)
{
  int PropertyStore; // esi
  int *v7; // rax
  int v8; // ecx
  struct IPropertyStore *v9; // r14
  int v10; // r12d
  _DWORD *v11; // rax
  LONG *ItemPtr; // rax
  struct IPropertyStore *v16; // [rsp+30h] [rbp-40h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-38h] BYREF
  __int16 v18; // [rsp+50h] [rbp-20h] BYREF
  __int64 v19; // [rsp+58h] [rbp-18h]

  *a5 = 0LL;
  PropertyStore = CCategoryEntry::_GetPropertyStore((CCategoryEntry *)this, &v16);
  if ( PropertyStore >= 0 )
  {
    v7 = (int *)this[2];
    if ( v7 )
      v8 = *v7;
    else
      v8 = 0;
    v9 = v16;
    v18 = 21;
    v19 = v8;
    PropertyStore = ((__int64 (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, __int16 *))v16->lpVtbl->SetValue)(
                      v16,
                      &PKEY_FileCount,
                      &v18);
    if ( PropertyStore >= 0 )
    {
      PropertyStore = CMultipleValues_CreateInstance(
                        0LL,
                        (__int64)&PKEY_ItemsInStack,
                        &GUID_ad4ae633_00bf_4bb6_b527_91a0e28a6c78,
                        (void **)&v16);
      if ( PropertyStore >= 0 )
      {
        v10 = 0;
        do
        {
          v11 = this[2];
          if ( v11 )
            LODWORD(v11) = *v11;
          if ( v10 >= (int)v11 )
            break;
          if ( v10 >= 10 )
            break;
          ItemPtr = (LONG *)g_pfn_DSA_GetItemPtr(this[2], v10);
          memset(&pvar.decVal.scale, 0, 22);
          pvar.vt = 20;
          pvar.hVal.HighPart = *ItemPtr;
          pvar.lVal = ItemPtr[1];
          ++v10;
          PropertyStore = ((__int64 (__fastcall *)(struct IPropertyStore *, PROPVARIANT *))v16->lpVtbl[1].AddRef)(
                            v16,
                            &pvar);
        }
        while ( PropertyStore >= 0 );
        if ( PropertyStore >= 0 )
        {
          PropertyStore = ((__int64 (__fastcall *)(struct IPropertyStore *, PROPVARIANT *))v16->lpVtbl->GetValue)(
                            v16,
                            &pvar);
          if ( PropertyStore >= 0 )
          {
            PropertyStore = ((__int64 (__fastcall *)(struct IPropertyStore *, void *, PROPVARIANT *))v9->lpVtbl->SetValue)(
                              v9,
                              &PKEY_ItemsInStack,
                              &pvar);
            if ( PropertyStore >= 0 )
            {
              PropertyStore = CCategoryEntry::_AggregatePropertiesFromItems((CCategoryEntry *)this, a2, a3, v9);
              if ( PropertyStore >= 0 )
                PropertyStore = ((__int64 (__fastcall *)(struct IPropertyStore *, GUID *, void **))v9->lpVtbl->QueryInterface)(
                                  v9,
                                  &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                  a5);
            }
            PropVariantClear(&pvar);
          }
        }
        ((void (__fastcall *)(struct IPropertyStore *))v16->lpVtbl->Release)(v16);
      }
    }
    ((void (__fastcall *)(struct IPropertyStore *))v9->lpVtbl->Release)(v9);
  }
  return (unsigned int)PropertyStore;
}
