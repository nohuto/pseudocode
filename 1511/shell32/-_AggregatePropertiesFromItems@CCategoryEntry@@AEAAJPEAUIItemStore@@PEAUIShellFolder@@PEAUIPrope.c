/*
 * XREFs of ?_AggregatePropertiesFromItems@CCategoryEntry@@AEAAJPEAUIItemStore@@PEAUIShellFolder@@PEAUIPropertyStore@@@Z @ 0x180296FD0
 * Callers:
 *     ?GetPropertyStore@CCategoryEntry@@QEAAJPEAUIItemStore@@PEAUIShellFolder@@AEBU_GUID@@PEAPEAX@Z @ 0x18029652C (-GetPropertyStore@CCategoryEntry@@QEAAJPEAUIItemStore@@PEAUIShellFolder@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     CreateItemKeyArray @ 0x18050C5D0 (CreateItemKeyArray.c)
 */

__int64 __fastcall CCategoryEntry::_AggregatePropertiesFromItems(
        CCategoryEntry *this,
        struct IItemStore *a2,
        struct IShellFolder *a3,
        struct IPropertyStore *a4)
{
  int v7; // esi
  int v8; // r15d
  PROPERTYKEY **v9; // r14
  __int64 v11; // [rsp+30h] [rbp-48h] BYREF
  __int64 v12; // [rsp+38h] [rbp-40h] BYREF
  __int64 v13; // [rsp+40h] [rbp-38h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-30h] BYREF

  v7 = CreateItemKeyArray((char *)this + 16, 1LL, &v12);
  if ( v7 >= 0 )
  {
    v7 = CreateItemArrayFromItemStore(0LL, a3, a2, v12, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v11);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v11 + 32LL))(
             v11,
             8LL,
             &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
             &v13);
      if ( v7 >= 0 )
      {
        v8 = 0;
        v9 = off_1806819B0;
        do
        {
          if ( v7 < 0 )
            break;
          memset(&pvar, 0, sizeof(pvar));
          v7 = (*(__int64 (__fastcall **)(__int64, PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v13 + 40LL))(
                 v13,
                 *v9,
                 &pvar);
          if ( v7 >= 0 )
          {
            v7 = ((__int64 (__fastcall *)(struct IPropertyStore *, PROPERTYKEY *, PROPVARIANT *))a4->lpVtbl->SetValue)(
                   a4,
                   *v9,
                   &pvar);
            PropVariantClear(&pvar);
          }
          ++v8;
          ++v9;
        }
        while ( (unsigned __int64)v8 < 0xB );
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)v7;
}
