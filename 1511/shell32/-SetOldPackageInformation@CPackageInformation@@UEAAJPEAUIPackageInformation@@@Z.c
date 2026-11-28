/*
 * XREFs of ?SetOldPackageInformation@CPackageInformation@@UEAAJPEAUIPackageInformation@@@Z @ 0x1803FCB10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?AreImmersiveShortcutsDisabled@@YA_NXZ @ 0x1800A6038 (-AreImmersiveShortcutsDisabled@@YA_NXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$As@UIApplicationTileInformationPriv@@@?$ComPtr@UIApplicationTileInformation@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIApplicationTileInformationPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803F910C (--$As@UIApplicationTileInformationPriv@@@-$ComPtr@UIApplicationTileInformation@@@WRL@Microsoft@@.c)
 */

__int64 __fastcall CPackageInformation::SetOldPackageInformation(
        CPackageInformation *this,
        struct IPackageInformation *a2,
        __int64 a3,
        int a4)
{
  int v7; // ecx
  signed int v8; // esi
  __int64 v9; // rsi
  __int64 v10; // rdi
  int v11; // r15d
  bool i; // sf
  __int64 v13; // rdi
  int v14; // r15d
  __int64 v15; // rcx
  __int64 v16; // rax
  char v17; // [rsp+30h] [rbp-50h]
  unsigned int v18; // [rsp+34h] [rbp-4Ch]
  __int64 v19; // [rsp+38h] [rbp-48h]
  __int64 v20; // [rsp+40h] [rbp-40h] BYREF
  __int64 v21; // [rsp+48h] [rbp-38h] BYREF
  __int64 v22; // [rsp+50h] [rbp-30h] BYREF
  LPCWCH lpString1; // [rsp+58h] [rbp-28h] BYREF
  __int64 v24; // [rsp+60h] [rbp-20h]
  __int64 v25; // [rsp+68h] [rbp-18h]
  int v26; // [rsp+70h] [rbp-10h] BYREF

  if ( AreImmersiveShortcutsDisabled((__int64)this, (__int64)a2, a3, a4) )
    return 0LL;
  v7 = *((_DWORD *)this + 34);
  v8 = -2147024809;
  if ( v7 )
  {
    if ( v7 == 1 && a2 )
    {
      v22 = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v22);
      v8 = (**(__int64 (__fastcall ***)(struct IPackageInformation *, GUID *, __int64 *))a2)(
             a2,
             &GUID_0c2816df_36a7_4e67_a2a8_4ca547d82e2f,
             &v22);
      if ( v8 >= 0 )
      {
        v9 = v22;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 112);
        *((_QWORD *)this + 15) = -1LL;
        *((_QWORD *)this + 16) = -1LL;
        v8 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v9 + 40LL))(v9, (char *)this + 112);
        if ( v8 >= 0 )
        {
          lpString1 = 0LL;
          v24 = 0LL;
          v25 = 0LL;
          v10 = v22;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
          v24 = -1LL;
          v25 = -1LL;
          v8 = (*(__int64 (__fastcall **)(__int64, LPCWCH *))(*(_QWORD *)v10 + 32LL))(v10, &lpString1);
          if ( v8 >= 0 )
            v8 = CompareStringOrdinal(lpString1, -1, *((LPCWCH *)this + 8), -1, 1) != 2 ? 0x80070057 : 0;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
          if ( v8 >= 0 )
          {
            v8 = (*(__int64 (__fastcall **)(struct IPackageInformation *, _QWORD))(*(_QWORD *)a2 + 80LL))(a2, 0LL);
            if ( v8 >= 0 )
            {
              *((_DWORD *)this + 34) = 2;
              v8 = (*(__int64 (__fastcall **)(struct IPackageInformation *, int *))(*(_QWORD *)a2 + 64LL))(a2, &v26);
              v11 = v26 - 1;
              for ( i = v8 < 0; ; i = v8 < 0 )
              {
                v18 = v11;
                if ( i || v11 < 0 )
                  break;
                v21 = 0LL;
                Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v21);
                v8 = (*(__int64 (__fastcall **)(struct IPackageInformation *, _QWORD, GUID *, __int64 *))(*(_QWORD *)a2 + 72LL))(
                       a2,
                       (unsigned int)v11,
                       &GUID_78e86568_2d1d_4e24_b0ec_6393fa452b3e,
                       &v21);
                if ( v8 >= 0 )
                {
                  lpString1 = 0LL;
                  v24 = 0LL;
                  v25 = 0LL;
                  v13 = v21;
                  v17 = 0;
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
                  v24 = -1LL;
                  v25 = -1LL;
                  v8 = (*(__int64 (__fastcall **)(__int64, LPCWCH *))(*(_QWORD *)v13 + 72LL))(v13, &lpString1);
                  if ( v8 >= 0 )
                  {
                    v14 = *((_DWORD *)this + 10) - 1;
                    v15 = 8LL * v14;
                    v19 = v15;
                    while ( v14 >= 0 )
                    {
                      if ( !(*(unsigned int (__fastcall **)(_QWORD, LPCWCH))(**(_QWORD **)(v15 + *((_QWORD *)this + 4))
                                                                           + 88LL))(
                              *(_QWORD *)(v15 + *((_QWORD *)this + 4)),
                              lpString1) )
                      {
                        v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v22 + 24LL))(v22, v18);
                        if ( v8 >= 0 )
                        {
                          v16 = *((_QWORD *)this + 4);
                          v20 = 0LL;
                          v17 = 1;
                          v8 = Microsoft::WRL::ComPtr<IApplicationTileInformation>::As<IApplicationTileInformationPriv>(
                                 (_QWORD *)(v16 + 8LL * v14),
                                 &v20);
                          if ( v8 >= 0 )
                          {
                            v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v20 + 48LL))(v20, v21);
                            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v20);
                            break;
                          }
                          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v20);
                        }
                      }
                      --v14;
                      v15 = v19 - 8;
                      v19 -= 8LL;
                      if ( v8 < 0 )
                        break;
                    }
                    if ( v8 >= 0 && !v17 )
                    {
                      v20 = 0LL;
                      v8 = Microsoft::WRL::ComPtr<IApplicationTileInformation>::As<IApplicationTileInformationPriv>(
                             &v21,
                             &v20);
                      if ( v8 >= 0 )
                        v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v20 + 48LL))(v20, 0LL);
                      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v20);
                    }
                    v11 = v18;
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
                }
                Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v21);
                --v11;
              }
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v22);
    }
  }
  else
  {
    *((_DWORD *)this + 34) = -1;
    v8 = 0;
  }
  if ( v8 < 0 && !*((_DWORD *)this + 64) )
    *((_DWORD *)this + 64) = 12;
  return (unsigned int)v8;
}
