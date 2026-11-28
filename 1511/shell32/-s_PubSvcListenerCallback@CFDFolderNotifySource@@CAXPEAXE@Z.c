/*
 * XREFs of ?s_PubSvcListenerCallback@CFDFolderNotifySource@@CAXPEAXE@Z @ 0x180391D50
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1800B8F64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCoInitialize @ 0x180108178 (SHCoInitialize.c)
 *     SHChangeNotify @ 0x1801081C0 (SHChangeNotify.c)
 *     SHBindToObject @ 0x180111F50 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$GetBoolean@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEA_N@Z @ 0x1803881A4 (--$GetBoolean@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEA_N@Z.c)
 *     ?FireNotificationFromChangeData@@YAJPEAUIShellFolder@@PEAUIPublicationServicesChangeData@@@Z @ 0x1803890A0 (-FireNotificationFromChangeData@@YAJPEAUIShellFolder@@PEAUIPublicationServicesChangeData@@@Z.c)
 *     ?FireNotificationsForComputer@@YAJPEAUIShellFolder@@PEBGJ_N@Z @ 0x180389360 (-FireNotificationsForComputer@@YAJPEAUIShellFolder@@PEBGJ_N@Z.c)
 *     ?GetNamedPropertyStoreForComputer@@YAJPEBGPEAPEAUINamedPropertyStore@@@Z @ 0x18038A518 (-GetNamedPropertyStoreForComputer@@YAJPEBGPEAPEAUINamedPropertyStore@@@Z.c)
 *     ?TraceIDList@@YAXPEBGPEAU_ITEMIDLIST_ABSOLUTE@@PEAG@Z @ 0x18038D588 (-TraceIDList@@YAXPEBGPEAU_ITEMIDLIST_ABSOLUTE@@PEAG@Z.c)
 *     ?_IsLocalComputer@@YA_NPEBG@Z @ 0x18038F788 (-_IsLocalComputer@@YA_NPEBG@Z.c)
 */

void __fastcall CFDFolderNotifySource::s_PubSvcListenerCallback(PVOID a1)
{
  unsigned int v1; // esi
  HRESULT v2; // r14d
  unsigned __int16 *v3; // r8
  unsigned int i; // esi
  LONG v5; // ebx
  bool v6; // [rsp+38h] [rbp-29h] BYREF
  struct IPublicationServicesChangeData *v7; // [rsp+40h] [rbp-21h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-19h] BYREF
  __int64 v9; // [rsp+50h] [rbp-11h] BYREF
  BOOL SecuritySet[2]; // [rsp+58h] [rbp-9h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp-1h] BYREF
  unsigned int v12; // [rsp+68h] [rbp+7h] BYREF
  int v13; // [rsp+6Ch] [rbp+Bh] BYREF
  struct INamedPropertyStore *v14; // [rsp+70h] [rbp+Fh] BYREF
  WCHAR String1[16]; // [rsp+78h] [rbp+17h] BYREF

  v1 = (unsigned int)a1;
  v2 = SHCoInitialize();
  if ( v2 >= 0 )
  {
    if ( CoCreateInstance(&CLSID_PublicationServices, 0LL, 1u, &GUID_af61e1bc_1bca_45ec_8563_f557a9b8ef68, &ppv) >= 0 )
    {
      if ( SHGetKnownFolderIDList(&FOLDERID_HomeGroup, 0, 0LL, &ppidl) >= 0 )
      {
        if ( SHBindToObject(0LL, ppidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)SecuritySet) >= 0 )
        {
          if ( (*(int (__fastcall **)(LPVOID, _QWORD, __int64 *))(*(_QWORD *)ppv + 48LL))(ppv, v1, &v9) >= 0 )
          {
            if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v9 + 24LL))(v9, &v12) >= 0 )
            {
              if ( v12 >= 0xA )
              {
                TraceIDList(L"More than 10 changes, sending SHCNE_UPDATEDIR to ", ppidl, v3);
                SHChangeNotify(4096, 0, ppidl, 0LL);
              }
              else
              {
                for ( i = 0; i < v12; ++i )
                {
                  if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, struct IPublicationServicesChangeData **))(*(_QWORD *)v9 + 32LL))(
                         v9,
                         i,
                         &GUID_a3596f58_338b_49a0_9fd7_0810b0ed4d3a,
                         &v7) >= 0 )
                  {
                    if ( (*(int (__fastcall **)(struct IPublicationServicesChangeData *, int *))(*(_QWORD *)v7 + 64LL))(
                           v7,
                           &v13) >= 0 )
                    {
                      if ( (unsigned int)(v13 - 5) <= 1 )
                      {
                        if ( (*(int (__fastcall **)(struct IPublicationServicesChangeData *, WCHAR *, __int64))(*(_QWORD *)v7 + 48LL))(
                               v7,
                               String1,
                               16LL) >= 0 )
                        {
                          v14 = 0LL;
                          v5 = 4096;
                          CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v14);
                          if ( (int)GetNamedPropertyStoreForComputer(String1, &v14) >= 0 )
                          {
                            CPropertyStoreHelperBase<INamedPropertyStore>::GetBoolean<unsigned short const *>(
                              &v14,
                              (__int64)L"DomainJoined",
                              &v6);
                            if ( v6 )
                              v5 = 16;
                          }
                          if ( !_IsLocalComputer(String1) )
                            FireNotificationsForComputer(*(struct IShellFolder **)SecuritySet, String1, v5, v13 == 5);
                          CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v14);
                        }
                      }
                      else
                      {
                        FireNotificationFromChangeData(*(struct IShellFolder **)SecuritySet, v7);
                      }
                    }
                    (*(void (__fastcall **)(struct IPublicationServicesChangeData *))(*(_QWORD *)v7 + 16LL))(v7);
                  }
                }
              }
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
          }
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
        }
        CoTaskMemFree(ppidl);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    if ( !v2 )
      CoUninitialize();
  }
}
