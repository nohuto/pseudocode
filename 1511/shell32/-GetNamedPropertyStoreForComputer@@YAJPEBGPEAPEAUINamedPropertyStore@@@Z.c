/*
 * XREFs of ?GetNamedPropertyStoreForComputer@@YAJPEBGPEAPEAUINamedPropertyStore@@@Z @ 0x18038A518
 * Callers:
 *     ?DoesHomeGroupComputerSupportWake@@YA_NPEBG@Z @ 0x180388C34 (-DoesHomeGroupComputerSupportWake@@YA_NPEBG@Z.c)
 *     ?GetHomeGroupComputerStatus@CHomeGroupComputerStatusHelper@@QEAAJPEBGPEAW4HOMEGROUP_COMPUTER_STATE@@@Z @ 0x180389724 (-GetHomeGroupComputerStatus@CHomeGroupComputerStatusHelper@@QEAAJPEBGPEAW4HOMEGROUP_COMPUTER_STA.c)
 *     ?IsValidUserAndMachine@@YAJPEBG0@Z @ 0x18038BCD8 (-IsValidUserAndMachine@@YAJPEBG0@Z.c)
 *     ?WakeHomeGroupComputer@@YAJPEBG@Z @ 0x18038DA3C (-WakeHomeGroupComputer@@YAJPEBG@Z.c)
 *     ?s_PubSvcListenerCallback@CFDFolderNotifySource@@CAXPEAXE@Z @ 0x180391D50 (-s_PubSvcListenerCallback@CFDFolderNotifySource@@CAXPEAXE@Z.c)
 *     ?_EnsureComputerInfo@CHomeGroupMachineImage@@AEAAJXZ @ 0x1804A539C (-_EnsureComputerInfo@CHomeGroupMachineImage@@AEAAJXZ.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1800B8F64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$GetString@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAPEAG@Z @ 0x18038821C (--$GetString@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall GetNamedPropertyStoreForComputer(LPCWCH lpString1, struct INamedPropertyStore **a2)
{
  HRESULT Instance; // esi
  unsigned int v5; // r14d
  __int64 v7; // [rsp+30h] [rbp-40h] BYREF
  LPCWCH lpString2; // [rsp+38h] [rbp-38h] BYREF
  __int64 v9; // [rsp+40h] [rbp-30h] BYREF
  __int64 v10; // [rsp+48h] [rbp-28h] BYREF
  __int64 v11; // [rsp+50h] [rbp-20h] BYREF
  BOOL SecuritySet[2]; // [rsp+58h] [rbp-18h] BYREF
  unsigned int v13; // [rsp+60h] [rbp-10h] BYREF
  char v14[4]; // [rsp+64h] [rbp-Ch] BYREF

  *a2 = 0LL;
  Instance = CoCreateInstance(
               &CLSID_HomeGroupCollection,
               0LL,
               1u,
               &GUID_c042fb2f_bc74_4636_95b1_2bbe308f7391,
               (LPVOID *)SecuritySet);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(_QWORD, GUID *, __int64 *))(**(_QWORD **)SecuritySet + 48LL))(
                 *(_QWORD *)SecuritySet,
                 &GUID_b0a10e19_e52b_4038_bbf7_867e5e6a51fb,
                 &v10);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v10 + 24LL))(v10, v14);
      if ( Instance >= 0 )
      {
        Instance = -2147467259;
        if ( v14[0] < 0 )
        {
          Instance = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 40LL))(v10, &v9);
          if ( Instance >= 0 )
          {
            Instance = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v9 + 24LL))(v9, &v13);
            if ( Instance >= 0 )
            {
              Instance = -2147023728;
              v5 = 0;
              do
              {
                if ( v5 >= v13 )
                  break;
                if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v9 + 32LL))(
                       v9,
                       v5,
                       &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                       &v11) >= 0 )
                {
                  v7 = v11;
                  if ( v11 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
                  if ( (int)CPropertyStoreHelperBase<INamedPropertyStore>::GetString<unsigned short const *>(
                              &v7,
                              (__int64)L"ComputerName",
                              (unsigned __int16 **)&lpString2) >= 0 )
                  {
                    if ( CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2 )
                      Instance = (**(__int64 (__fastcall ***)(__int64, GUID *, struct INamedPropertyStore **))v11)(
                                   v11,
                                   &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                                   a2);
                    CoTaskMemFree((LPVOID)lpString2);
                  }
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
                  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v7);
                }
                ++v5;
              }
              while ( Instance < 0 );
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
          }
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  }
  return (unsigned int)Instance;
}
