/*
 * XREFs of ?_ConvertStringToColorProperty@@YAJAEBU_tagpropertykey@@PEAUIPropertyStore@@@Z @ 0x1803FD9A0
 * Callers:
 *     ?InitializePreinstallTile@CApplicationTileInformation@@UEAAJPEBGPEAUIPropertyStore@@PEAUIStoreCategoryResolver@@H@Z @ 0x1803FACD0 (-InitializePreinstallTile@CApplicationTileInformation@@UEAAJPEBGPEAUIPropertyStore@@PEAUIStoreCa.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1800B8F64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1802A7FEC (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?s_ParseColorFormat@@YAJPEBGIPEAK@Z @ 0x18058B5B8 (-s_ParseColorFormat@@YAJPEBGIPEAK@Z.c)
 */

__int64 __fastcall _ConvertStringToColorProperty(const struct _tagpropertykey *a1, struct IPropertyStore *a2)
{
  int v3; // esi
  GUID fmtid; // xmm0
  DWORD pid; // eax
  __int64 v6; // rbx
  struct IPropertyStore *v8; // [rsp+20h] [rbp-50h] BYREF
  unsigned int v9; // [rsp+28h] [rbp-48h] BYREF
  GUID v10; // [rsp+30h] [rbp-40h] BYREF
  DWORD v11; // [rsp+40h] [rbp-30h]
  LPCWCH lpString1; // [rsp+50h] [rbp-20h] BYREF
  __int64 v13; // [rsp+58h] [rbp-18h]
  __int64 v14; // [rsp+60h] [rbp-10h]

  v8 = a2;
  v3 = 0;
  if ( a2 )
    ((void (__fastcall *)(struct IPropertyStore *))a2->lpVtbl->AddRef)(a2);
  fmtid = a1->fmtid;
  pid = a1->pid;
  lpString1 = 0LL;
  v10 = fmtid;
  v13 = 0LL;
  v14 = 0LL;
  v11 = pid;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  v6 = -1LL;
  v13 = -1LL;
  v14 = -1LL;
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
              &v8,
              (__int128 *)&v10,
              (unsigned __int16 **)&lpString1) >= 0 )
  {
    do
      ++v6;
    while ( lpString1[v6] );
    v3 = s_ParseColorFormat(lpString1, (int)v6 + 1, &v9);
    if ( v3 >= 0 )
    {
      LOWORD(v10.Data1) = 19;
      *(_DWORD *)v10.Data4 = v9;
      v3 = ((__int64 (__fastcall *)(struct IPropertyStore *, const struct _tagpropertykey *, GUID *))v8->lpVtbl->SetValue)(
             v8,
             a1,
             &v10);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v8);
  return (unsigned int)v3;
}
