/*
 * XREFs of ?GetContactServiceDisplayNameOnSupportedAction@@YAJPEAUIPropertyStore@@PEBGPEAPEAG@Z @ 0x180591FFC
 * Callers:
 *     ?GetContactServiceDisplayNameForContractId@@YAJPEBGPEAPEAG@Z @ 0x180591DB0 (-GetContactServiceDisplayNameForContractId@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x1800B8D48 (--$GetUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1800B8F64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1802A7FEC (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 */

__int64 __fastcall GetContactServiceDisplayNameOnSupportedAction(
        struct IPropertyStore *a1,
        const unsigned __int16 *a2,
        char **a3)
{
  int v5; // ebx
  unsigned int v6; // esi
  const wchar_t **v7; // r14
  int v8; // edi
  unsigned __int64 v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v13; // [rsp+20h] [rbp-E0h]
  struct IPropertyStore *v14; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v15; // [rsp+38h] [rbp-C8h] BYREF
  PCWSTR pszSource; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v17; // [rsp+48h] [rbp-B8h]
  __int64 v18; // [rsp+50h] [rbp-B0h]
  PROPERTYKEY v19; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszOutBuf[264]; // [rsp+80h] [rbp-80h] BYREF

  v14 = a1;
  *a3 = 0LL;
  if ( a1 )
    ((void (__fastcall *)(struct IPropertyStore *))a1->lpVtbl->AddRef)(a1);
  v19 = PKEY_Contact_ConnectedServiceSupportedActions;
  v5 = CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
         (__int64)&v14,
         (__int128 *)&v19,
         (LONG *)&v15);
  if ( v5 >= 0 )
  {
    v6 = v15;
    v7 = (const wchar_t **)off_1806ACAA8;
    v5 = -2147024846;
    v8 = 0;
    do
    {
      if ( (unsigned __int64)v8 >= 4 )
        break;
      if ( (v6 & 1) != 0 )
        v5 = _wcsicmp(*v7, a2) != 0 ? v5 : 0;
      v6 >>= 1;
      ++v8;
      ++v7;
    }
    while ( v5 < 0 );
    if ( v5 >= 0 )
    {
      pszSource = 0LL;
      v19 = PKEY_Contact_ConnectedServiceDisplayName;
      v17 = 0LL;
      v18 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszSource);
      v9 = -1LL;
      v17 = -1LL;
      v18 = -1LL;
      v5 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
             &v14,
             (__int128 *)&v19,
             (unsigned __int16 **)&pszSource);
      if ( v5 >= 0 )
      {
        v5 = SHLoadIndirectString(pszSource, pszOutBuf, 0x105u, 0LL);
        if ( v5 >= 0 )
        {
          do
            ++v9;
          while ( pszOutBuf[v9] );
          v5 = _AllocStringWorker<CTCoAllocPolicy>(v11, v10, pszOutBuf, v9, v13, a3);
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszSource);
    }
  }
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v14);
  return (unsigned int)v5;
}
