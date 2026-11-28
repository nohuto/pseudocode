/*
 * XREFs of ?_ConvertStringToColorProperty@@YAJAEBU_tagpropertykey@@PEAUIPropertyStore@@@Z @ 0x18038DC7C
 * Callers:
 *     ?InitializePreinstallTile@CApplicationTileInformation@@UEAAJPEBGPEAUIPropertyStore@@H@Z @ 0x18038CB90 (-InitializePreinstallTile@CApplicationTileInformation@@UEAAJPEBGPEAUIPropertyStore@@H@Z.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x180010814 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B6B4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1801BDA54 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     s_ParseColorFormat @ 0x1804CA850 (s_ParseColorFormat.c)
 */

__int64 __fastcall _ConvertStringToColorProperty(const struct _tagpropertykey *a1, struct IPropertyStore *a2)
{
  int v3; // edi
  GUID fmtid; // xmm0
  DWORD pid; // eax
  __int64 v6; // rbx
  int v8; // [rsp+20h] [rbp-50h]
  struct IPropertyStore *v9; // [rsp+28h] [rbp-48h] BYREF
  GUID v10; // [rsp+30h] [rbp-40h] BYREF
  DWORD v11; // [rsp+40h] [rbp-30h]
  LPCWCH lpString1; // [rsp+50h] [rbp-20h] BYREF
  __int64 v13; // [rsp+58h] [rbp-18h]
  __int64 v14; // [rsp+60h] [rbp-10h]

  v9 = a2;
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
              &v9,
              (__int128 *)&v10,
              (unsigned __int16 **)&lpString1) >= 0 )
  {
    do
      ++v6;
    while ( lpString1[v6] );
    v3 = s_ParseColorFormat(lpString1);
    if ( v3 >= 0 )
    {
      LOWORD(v10.Data1) = 19;
      *(_DWORD *)v10.Data4 = v8;
      v3 = ((__int64 (__fastcall *)(struct IPropertyStore *, const struct _tagpropertykey *, GUID *))v9->lpVtbl->SetValue)(
             v9,
             a1,
             &v10);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&v9);
  return (unsigned int)v3;
}
