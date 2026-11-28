/*
 * XREFs of ?IsValidUserAndMachine@@YAJPEBG0@Z @ 0x18038BCD8
 * Callers:
 *     ?_Validate@CPublishedItemsFolder@@AEAAJXZ @ 0x1803BBB0C (-_Validate@CPublishedItemsFolder@@AEAAJXZ.c)
 *     ?_ValidateItem@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x1804A5920 (-_ValidateItem@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1800B8F64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1802A7FEC (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??$GetUInt32@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAK@Z @ 0x180388290 (--$GetUInt32@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAK@Z.c)
 *     ?GetNamedPropertyStoreForComputer@@YAJPEBGPEAPEAUINamedPropertyStore@@@Z @ 0x18038A518 (-GetNamedPropertyStoreForComputer@@YAJPEBGPEAPEAUINamedPropertyStore@@@Z.c)
 *     ?_MatchUserInPropertyStore@@YA_NAEAVCPropertyStoreHelper@@PEBG@Z @ 0x18038F958 (-_MatchUserInPropertyStore@@YA_NAEAVCPropertyStoreHelper@@PEBG@Z.c)
 */

__int64 __fastcall IsValidUserAndMachine(const unsigned __int16 *a1, LPCWCH lpString1)
{
  __int64 v4; // rdx
  HRESULT NamedPropertyStoreForComputer; // esi
  bool v6; // si
  unsigned int v7; // r14d
  __int64 v9; // [rsp+30h] [rbp-39h] BYREF
  LPCWCH lpString2; // [rsp+38h] [rbp-31h] BYREF
  PROPERTYKEY v11; // [rsp+40h] [rbp-29h] BYREF
  __int64 v12; // [rsp+60h] [rbp-9h] BYREF
  __int64 v13; // [rsp+68h] [rbp-1h] BYREF
  __int64 v14; // [rsp+70h] [rbp+7h] BYREF
  BOOL SecuritySet[2]; // [rsp+78h] [rbp+Fh] BYREF
  LONG v16; // [rsp+80h] [rbp+17h] BYREF
  struct INamedPropertyStore *v17; // [rsp+88h] [rbp+1Fh] BYREF
  unsigned int v18; // [rsp+90h] [rbp+27h] BYREF

  v17 = 0LL;
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v17);
  NamedPropertyStoreForComputer = GetNamedPropertyStoreForComputer(lpString1, &v17);
  if ( NamedPropertyStoreForComputer >= 0
    && (int)CPropertyStoreHelperBase<INamedPropertyStore>::GetUInt32<unsigned short const *>(&v17, v4, &v16) >= 0
    && (v16 & 0xFFFF0000) >= 0x6020000 )
  {
    NamedPropertyStoreForComputer = CoCreateInstance(
                                      &CLSID_HomeGroupCollection,
                                      0LL,
                                      1u,
                                      &GUID_c042fb2f_bc74_4636_95b1_2bbe308f7391,
                                      (LPVOID *)SecuritySet);
    if ( NamedPropertyStoreForComputer >= 0 )
    {
      NamedPropertyStoreForComputer = (*(__int64 (__fastcall **)(_QWORD, GUID *, __int64 *))(**(_QWORD **)SecuritySet
                                                                                           + 48LL))(
                                        *(_QWORD *)SecuritySet,
                                        &GUID_b0a10e19_e52b_4038_bbf7_867e5e6a51fb,
                                        &v13);
      if ( NamedPropertyStoreForComputer >= 0 )
      {
        NamedPropertyStoreForComputer = (*(__int64 (__fastcall **)(__int64, LONG *))(*(_QWORD *)v13 + 24LL))(v13, &v16);
        if ( NamedPropertyStoreForComputer >= 0 )
        {
          if ( (v16 & 0x80u) != 0 )
          {
            NamedPropertyStoreForComputer = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v13 + 88LL))(
                                              v13,
                                              0xFFFFFFFFLL,
                                              &v12);
            if ( NamedPropertyStoreForComputer >= 0 )
            {
              NamedPropertyStoreForComputer = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v12 + 24LL))(
                                                v12,
                                                &v18);
              if ( NamedPropertyStoreForComputer >= 0 )
              {
                v6 = 0;
                v7 = 0;
                do
                {
                  if ( v7 >= v18 )
                    break;
                  if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v12 + 32LL))(
                         v12,
                         v7,
                         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                         &v14) >= 0 )
                  {
                    v9 = v14;
                    if ( v14 )
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
                    if ( _MatchUserInPropertyStore((struct CPropertyStoreHelper *)&v9, a1) )
                    {
                      v11 = PKEY_ComputerName;
                      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                                  &v9,
                                  (__int128 *)&v11,
                                  (unsigned __int16 **)&lpString2) >= 0 )
                      {
                        v6 = CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2;
                        CoTaskMemFree((LPVOID)lpString2);
                      }
                    }
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
                    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v9);
                  }
                  ++v7;
                }
                while ( !v6 );
                NamedPropertyStoreForComputer = !v6 ? 0x80070002 : 0;
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
            }
          }
          else
          {
            NamedPropertyStoreForComputer = -2147467259;
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
    }
  }
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v17);
  return (unsigned int)NamedPropertyStoreForComputer;
}
