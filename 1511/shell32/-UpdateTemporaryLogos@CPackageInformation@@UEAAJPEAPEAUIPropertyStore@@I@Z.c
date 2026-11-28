/*
 * XREFs of ?UpdateTemporaryLogos@CPackageInformation@@UEAAJPEAPEAUIPropertyStore@@I@Z @ 0x1803FD260
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?AreImmersiveShortcutsDisabled@@YA_NXZ @ 0x1800A6038 (-AreImmersiveShortcutsDisabled@@YA_NXZ.c)
 *     IPropertyStore_GetString @ 0x1800CFEA4 (IPropertyStore_GetString.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     IsSameAppID @ 0x1801289A4 (IsSameAppID.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??B?$ComPtrRef@V?$ComPtr@UIViewPinUnpinVerb@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAUIViewPinUnpinVerb@@XZ @ 0x180288C40 (--B-$ComPtrRef@V-$ComPtr@UIViewPinUnpinVerb@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAU.c)
 *     ??$As@UIApplicationTileInformationPriv@@@?$ComPtr@UIApplicationTileInformation@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIApplicationTileInformationPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803F910C (--$As@UIApplicationTileInformationPriv@@@-$ComPtr@UIApplicationTileInformation@@@WRL@Microsoft@@.c)
 */

__int64 __fastcall CPackageInformation::UpdateTemporaryLogos(
        CPackageInformation *this,
        struct IPropertyStore **a2,
        __int64 a3,
        int a4)
{
  CPackageInformation *v5; // r12
  int String; // ebx
  unsigned int i; // r15d
  __int64 v9; // rdi
  struct IPropertyStore *v10; // r14
  unsigned int v11; // edi
  _QWORD *v12; // rbx
  __int64 v13; // rsi
  __int64 *v14; // rdi
  _DWORD *v15; // rsi
  __int64 v16; // rdx
  unsigned int v17; // [rsp+20h] [rbp-79h]
  __int64 *v19; // [rsp+30h] [rbp-69h] BYREF
  __int16 v20; // [rsp+38h] [rbp-61h] BYREF
  PWSTR v21; // [rsp+40h] [rbp-59h]
  __int64 v22; // [rsp+50h] [rbp-49h] BYREF
  __int64 v23; // [rsp+58h] [rbp-41h] BYREF
  _QWORD *v24; // [rsp+60h] [rbp-39h] BYREF
  unsigned int v25; // [rsp+68h] [rbp-31h] BYREF
  const WCHAR *v26; // [rsp+70h] [rbp-29h] BYREF
  __int64 v27; // [rsp+78h] [rbp-21h]
  __int64 v28; // [rsp+80h] [rbp-19h]
  const WCHAR *v29; // [rsp+88h] [rbp-11h] BYREF
  __int64 v30; // [rsp+90h] [rbp-9h]
  __int64 v31; // [rsp+98h] [rbp-1h]
  PWSTR v32; // [rsp+A0h] [rbp+7h] BYREF
  __int64 v33; // [rsp+A8h] [rbp+Fh]
  __int64 v34; // [rsp+B0h] [rbp+17h]

  v17 = a3;
  v5 = this;
  if ( AreImmersiveShortcutsDisabled((__int64)this, (__int64)a2, a3, a4) )
    return 0LL;
  String = (*(__int64 (__fastcall **)(CPackageInformation *, unsigned int *))(*(_QWORD *)v5 + 64LL))(v5, &v25);
  for ( i = 0; String >= 0; ++i )
  {
    if ( i >= v25 )
      break;
    v22 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v22);
    String = (*(__int64 (__fastcall **)(CPackageInformation *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v5 + 72LL))(
               v5,
               i,
               &GUID_78e86568_2d1d_4e24_b0ec_6393fa452b3e,
               &v22);
    if ( String >= 0 )
    {
      v9 = v22;
      v29 = 0LL;
      v30 = 0LL;
      v31 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
      v30 = -1LL;
      v31 = -1LL;
      String = (*(__int64 (__fastcall **)(__int64, const WCHAR **))(*(_QWORD *)v9 + 72LL))(v9, &v29);
      if ( String >= 0 )
      {
        v10 = 0LL;
        v11 = 0;
        do
        {
          if ( v11 >= v17 )
            break;
          v26 = 0LL;
          v27 = 0LL;
          v28 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
          v27 = -1LL;
          v28 = -1LL;
          String = IPropertyStore_GetString((__int64)a2[v11], (__int64)&PKEY_AppUserModel_ID, (PWSTR *)&v26);
          if ( String >= 0 && IsSameAppID(v29, v26) )
            v10 = a2[v11];
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
          ++v11;
        }
        while ( !v10 );
        v5 = this;
        if ( v10 )
        {
          v24 = 0LL;
          String = Microsoft::WRL::ComPtr<IApplicationTileInformation>::As<IApplicationTileInformationPriv>(
                     &v22,
                     (__int64 *)&v24);
          if ( String >= 0 )
          {
            v12 = v24;
            v23 = 0LL;
            v19 = &v23;
            v13 = *v24;
            v14 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IViewPinUnpinVerb>>::operator IViewPinUnpinVerb * *(&v19);
            String = (*(__int64 (__fastcall **)(_QWORD *, __int64 *))(v13 + 24))(v12, v14);
            if ( String >= 0 )
            {
              v15 = &unk_1806962C8;
              do
              {
                if ( (__int64)v15 >= (__int64)dword_180696548 )
                  break;
                if ( *v15 == 4 )
                {
                  v32 = 0LL;
                  v33 = 0LL;
                  v34 = 0LL;
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
                  v16 = *((_QWORD *)v15 - 1);
                  v33 = -1LL;
                  v34 = -1LL;
                  if ( (int)IPropertyStore_GetString((__int64)v10, v16, &v32) >= 0 )
                  {
                    v20 = 31;
                    v21 = v32;
                    String = (*(__int64 (__fastcall **)(__int64, _QWORD, __int16 *))(*(_QWORD *)v23 + 48LL))(
                               v23,
                               *((_QWORD *)v15 - 1),
                               &v20);
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
                }
                v15 += 8;
              }
              while ( String >= 0 );
            }
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v23);
          }
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v24);
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v22);
  }
  return (unsigned int)String;
}
