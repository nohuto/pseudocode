/*
 * XREFs of ?_DelegateItemChanged@CObservableItem@@AEAAXPEAUIUnknown@@W4ITEM_CHANGED_TYPE@@PEAUIPropertyKeyStore@@@Z @ 0x1803D3664
 * Callers:
 *     ?OnItemChanged@CObservableItem@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x1803D08D0 (-OnItemChanged@CObservableItem@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1805B0780 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 */

void __fastcall CObservableItem::_DelegateItemChanged(
        __int64 a1,
        int (__fastcall ***a2)(_QWORD, GUID *, PWSTR *),
        unsigned int a3,
        __int64 *a4)
{
  char v8; // r14
  __int64 v9; // rsi
  __int64 v10; // rbx
  __int64 v11; // rax
  unsigned int v12; // r14d
  HRESULT v13; // r12d
  __int64 v14; // rsi
  __int64 v15; // rbx
  PWSTR v16; // [rsp+20h] [rbp-59h] BYREF
  _BYTE v17[32]; // [rsp+28h] [rbp-51h] BYREF
  PWSTR v18; // [rsp+48h] [rbp-31h] BYREF
  __int64 v19; // [rsp+50h] [rbp-29h] BYREF
  __int64 v20; // [rsp+58h] [rbp-21h] BYREF
  PWSTR ppszCanonicalName; // [rsp+60h] [rbp-19h] BYREF
  __int64 v22; // [rsp+68h] [rbp-11h]
  __int64 v23; // [rsp+70h] [rbp-9h]
  PWSTR v24; // [rsp+78h] [rbp-1h] BYREF
  __int64 v25; // [rsp+80h] [rbp+7h]
  __int64 v26; // [rsp+88h] [rbp+Fh]

  if ( a2 )
  {
    v20 = 0LL;
    v19 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v19);
    if ( (**a2)(a2, &GUID_9aba30e0_88c0_4a23_8431_47397e77143f, (PWSTR *)&v19) < 0 )
    {
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v20);
      if ( (**a2)(a2, &GUID_9d6dcf9e_4068_46ea_9ac3_ef709bb2fe1c, (PWSTR *)&v20) < 0 )
      {
        v18 = 0LL;
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v18);
        if ( (**a2)(a2, &GUID_77d5c21a_a519_423c_a2df_2e673f4114c7, &v18) >= 0 )
          (*(void (__fastcall **)(PWSTR, _QWORD))(*(_QWORD *)v18 + 64LL))(v18, 0LL);
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v18);
      }
      else
      {
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v20 + 24LL))(
          v20,
          a3,
          *(_QWORD *)(a1 + 136),
          a4);
      }
    }
    else
    {
      v8 = 1;
      if ( (a3 & 0xC) != 0 )
      {
        ppszCanonicalName = 0LL;
        v22 = 0LL;
        v23 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszCanonicalName);
        v22 = -1LL;
        v23 = -1LL;
        if ( PSGetNameFromPropertyKey(&PKEY_Thumbnail, &ppszCanonicalName) >= 0 )
        {
          v9 = v19;
          v18 = ppszCanonicalName;
          v8 = 0;
          v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v24, &v18);
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 48LL))(v9, *(_QWORD *)(v10 + 24));
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszCanonicalName);
      }
      if ( a4 )
      {
        v11 = *a4;
        LODWORD(v18) = 0;
        if ( (*(int (__fastcall **)(__int64 *, PWSTR *))(v11 + 24))(a4, &v18) >= 0 && (int)v18 > 0 )
        {
          v12 = 0;
          while ( (*(int (__fastcall **)(__int64 *, _QWORD, PWSTR *))(*a4 + 32))(a4, v12, &ppszCanonicalName) >= 0 )
          {
            v24 = 0LL;
            v25 = 0LL;
            v26 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
            v25 = -1LL;
            v26 = -1LL;
            v13 = PSGetNameFromPropertyKey((const PROPERTYKEY *const)&ppszCanonicalName, &v24);
            if ( v13 >= 0 )
            {
              v14 = v19;
              v16 = v24;
              v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v17, &v16);
              (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 48LL))(v14, *(_QWORD *)(v15 + 24));
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
            if ( v13 < 0 )
              break;
            if ( (int)++v12 >= (int)v18 )
              goto LABEL_25;
          }
          v8 = 1;
        }
      }
      if ( v8 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 48LL))(v19, 0LL);
    }
LABEL_25:
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v19);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v20);
  }
}
