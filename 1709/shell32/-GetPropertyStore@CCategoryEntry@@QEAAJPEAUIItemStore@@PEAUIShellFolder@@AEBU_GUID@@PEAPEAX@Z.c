/*
 * XREFs of ?GetPropertyStore@CCategoryEntry@@QEAAJPEAUIItemStore@@PEAUIShellFolder@@AEBU_GUID@@PEAPEAX@Z @ 0x18024A594
 * Callers:
 *     ?_GetPropertyStore@CCategoryEnum@@AEAAJHPEAPEAUIPropertyStore@@@Z @ 0x18024B798 (-_GetPropertyStore@CCategoryEnum@@AEAAJHPEAPEAUIPropertyStore@@@Z.c)
 * Callees:
 *     ?CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x180004A48 (-CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@.c)
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_AggregatePropertiesFromItems@CCategoryEntry@@AEAAJPEAUIItemStore@@PEAUIShellFolder@@PEAUIPropertyStore@@@Z @ 0x18024AF94 (-_AggregatePropertiesFromItems@CCategoryEntry@@AEAAJPEAUIItemStore@@PEAUIShellFolder@@PEAUIPrope.c)
 *     ?_GetPropertyStore@CCategoryEntry@@AEAAJPEAPEAUIPropertyStore@@@Z @ 0x18024B718 (-_GetPropertyStore@CCategoryEntry@@AEAAJPEAPEAUIPropertyStore@@@Z.c)
 */

__int64 __fastcall CCategoryEntry::GetPropertyStore(
        HDSA *this,
        struct IItemStore *a2,
        struct IShellFolder *a3,
        const struct _GUID *a4,
        void **a5)
{
  int PropertyStore; // ebx
  int *v9; // rax
  int v10; // ecx
  struct IPropertyStore *v11; // rdi
  int v12; // r14d
  _DWORD *v13; // rax
  LONG *ItemPtr; // rax
  struct IPropertyStore *v16; // [rsp+20h] [rbp-40h] BYREF
  PROPVARIANT pvar; // [rsp+28h] [rbp-38h] BYREF
  __int16 v18; // [rsp+40h] [rbp-20h] BYREF
  __int64 v19; // [rsp+48h] [rbp-18h]

  *a5 = 0LL;
  PropertyStore = CCategoryEntry::_GetPropertyStore((CCategoryEntry *)this, &v16);
  if ( PropertyStore >= 0 )
  {
    v9 = (int *)this[2];
    if ( v9 )
      v10 = *v9;
    else
      v10 = 0;
    v11 = v16;
    v18 = 21;
    v19 = v10;
    PropertyStore = ((__int64 (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, __int16 *))v16->lpVtbl->SetValue)(
                      v16,
                      &PKEY_FileCount,
                      &v18);
    if ( PropertyStore >= 0 )
    {
      PropertyStore = CMultipleValues_CreateInstance(
                        0LL,
                        &PKEY_ItemsInStack,
                        &GUID_ad4ae633_00bf_4bb6_b527_91a0e28a6c78,
                        (void **)&v16);
      if ( PropertyStore >= 0 )
      {
        v12 = 0;
        do
        {
          v13 = this[2];
          if ( v13 )
            LODWORD(v13) = *v13;
          if ( v12 >= (int)v13 )
            break;
          if ( v12 >= 10 )
            break;
          ItemPtr = (LONG *)g_pfn_DSA_GetItemPtr(this[2], v12);
          memset(&pvar.decVal.scale, 0, 22);
          pvar.vt = 20;
          pvar.hVal.HighPart = *ItemPtr;
          pvar.lVal = ItemPtr[1];
          ++v12;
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
            PropertyStore = ((__int64 (__fastcall *)(struct IPropertyStore *, const struct _tagpropertykey *, PROPVARIANT *))v11->lpVtbl->SetValue)(
                              v11,
                              &PKEY_ItemsInStack,
                              &pvar);
            if ( PropertyStore >= 0 )
            {
              PropertyStore = CCategoryEntry::_AggregatePropertiesFromItems((CCategoryEntry *)this, a2, a3, v11);
              if ( PropertyStore >= 0 )
                PropertyStore = ((__int64 (__fastcall *)(struct IPropertyStore *, GUID *, void **))v11->lpVtbl->QueryInterface)(
                                  v11,
                                  &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                  a5);
            }
            PropVariantClear(&pvar);
          }
        }
        ((void (__fastcall *)(struct IPropertyStore *))v16->lpVtbl->Release)(v16);
      }
    }
    ((void (__fastcall *)(struct IPropertyStore *))v11->lpVtbl->Release)(v11);
  }
  return (unsigned int)PropertyStore;
}
