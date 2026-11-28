/*
 * XREFs of ?_GetAppID@CAppEnumerator@@AEAAJPEAUIShellItem@@PEAPEAG@Z @ 0x1805A1EAC
 * Callers:
 *     sub_1805A00F8 @ 0x1805A00F8 (sub_1805A00F8.c)
 *     sub_1805A04D4 @ 0x1805A04D4 (sub_1805A04D4.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CAppEnumerator::_GetAppID(CAppEnumerator *this, struct IShellItem *a2, unsigned __int16 **a3)
{
  __int64 v6; // rdi
  HRESULT Instance; // ebx
  __int64 *ppv; // rsi
  __int64 v9; // rdi
  __int64 v10; // rdi
  unsigned __int16 *v11; // rax
  unsigned __int16 *v13; // [rsp+30h] [rbp-30h] BYREF
  __int64 v14; // [rsp+38h] [rbp-28h]
  __int64 v15; // [rsp+40h] [rbp-20h]
  __int64 v16; // [rsp+48h] [rbp-18h] BYREF

  *a3 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v16);
  if ( ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v16) >= 0 )
  {
    v6 = v16;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
    v14 = -1LL;
    v15 = -1LL;
    Instance = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, unsigned __int16 **))(*(_QWORD *)v6 + 136LL))(
                 v6,
                 &PKEY_AppUserModel_ID,
                 &v13);
    if ( Instance >= 0 )
      goto LABEL_7;
  }
  ppv = (__int64 *)((char *)this + 8);
  if ( *ppv
    || (Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(ppv),
        Instance = CoCreateInstance(
                     &CLSID_StartMenuCacheAndAppResolver,
                     0LL,
                     1u,
                     &GUID_c1b70261_a4cf_4e49_970e_ef941977e448,
                     (LPVOID *)ppv),
        Instance >= 0) )
  {
    v9 = *ppv;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
    v14 = -1LL;
    v15 = -1LL;
    Instance = (*(__int64 (__fastcall **)(__int64, struct IShellItem *, unsigned __int16 **))(*(_QWORD *)v9 + 24LL))(
                 v9,
                 a2,
                 &v13);
    if ( Instance >= 0
      || (v10 = *ppv,
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13),
          v14 = -1LL,
          v15 = -1LL,
          Instance = (*(__int64 (__fastcall **)(__int64, struct IShellItem *, unsigned __int16 **))(*(_QWORD *)v10
                                                                                                  + 120LL))(
                       v10,
                       a2,
                       &v13),
          Instance >= 0) )
    {
LABEL_7:
      v11 = v13;
      v13 = 0LL;
      v15 = 0LL;
      v14 = 0LL;
      *a3 = v11;
    }
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v16);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  return (unsigned int)Instance;
}
