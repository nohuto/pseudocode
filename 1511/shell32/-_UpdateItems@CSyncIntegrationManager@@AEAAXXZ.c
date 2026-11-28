/*
 * XREFs of ?_UpdateItems@CSyncIntegrationManager@@AEAAXXZ @ 0x180029C84
 * Callers:
 *     ?PerformBackgroundTasks@CSyncIntegrationManager@@UEAAXXZ @ 0x1800298F0 (-PerformBackgroundTasks@CSyncIntegrationManager@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??_G?$CCoSimpleArray@VCIdListPtr@SyncStatus@Shell@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VCIdListPtr@SyncStatus@Shell@Windows@@@@@@QEAAPEAXI@Z @ 0x18001B360 (--_G-$CCoSimpleArray@VCIdListPtr@SyncStatus@Shell@Windows@@$0PPPPPPPO@V-$CSimpleArrayStandardCom.c)
 *     ?_GetProviderArray@CSyncIntegrationManager@@AEBAJPEAV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@@Z @ 0x18002AA2C (-_GetProviderArray@CSyncIntegrationManager@@AEBAJPEAV-$CCoSimpleArray@V-$ComPtr@UISyncStatusProv.c)
 *     ?IsLocked@?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QEBA_NXZ @ 0x18002AF78 (-IsLocked@-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrapp.c)
 *     ?Lock@Mutex@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@K@Z @ 0x18002AF94 (-Lock@Mutex@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrapp.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@VCISyncStatusProviderInfoComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x18002AFD0 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTP.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateItemFromIDList @ 0x180107020 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CSyncIntegrationManager::_UpdateItems(CSyncIntegrationManager *this)
{
  char *i; // rax
  __int64 v3; // rsi
  char v4; // di
  char v5; // bl
  int ProviderArray; // eax
  __int64 v7; // rcx
  LPCITEMIDLIST *v8; // r14
  __int64 v9; // rdi
  __int64 v10; // rsi
  HRESULT v11; // r15d
  char v12; // dl
  _QWORD *v13; // r12
  int v14; // r15d
  HRESULT v15; // r15d
  int LastError; // eax
  char IsLocked; // [rsp+38h] [rbp-49h]
  void *v18; // [rsp+40h] [rbp-41h] BYREF
  void *ppv; // [rsp+48h] [rbp-39h] BYREF
  int v20; // [rsp+50h] [rbp-31h] BYREF
  __int64 v21; // [rsp+58h] [rbp-29h]
  _QWORD *v22; // [rsp+60h] [rbp-21h] BYREF
  __int64 v23; // [rsp+68h] [rbp-19h]
  __int64 v24; // [rsp+70h] [rbp-11h]
  __int64 v25; // [rsp+78h] [rbp-9h]
  __int64 v26; // [rsp+80h] [rbp-1h]
  _BYTE v27[8]; // [rsp+88h] [rbp+7h] BYREF
  HANDLE hMutex; // [rsp+90h] [rbp+Fh]
  _BYTE v29[16]; // [rsp+98h] [rbp+17h] BYREF

  for ( i = (char *)this + 160; ; i = (char *)this + 160 )
  {
    v21 = 0LL;
    v3 = 0LL;
    Microsoft::WRL::Wrappers::Mutex::Lock(i, v27, 500LL);
    IsLocked = Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked(v27);
    v4 = IsLocked;
    if ( !IsLocked
      || (v21 = *((_QWORD *)this + 17), v3 = v21, *((_QWORD *)this + 17) = 0LL, !v3)
      || (v5 = 1, !*(_QWORD *)(v3 + 8)) )
    {
      v5 = 0;
    }
    if ( v5 )
    {
      v22 = 0LL;
      v23 = 0LL;
      v24 = 0LL;
      v25 = 0LL;
      ProviderArray = CSyncIntegrationManager::_GetProviderArray(this, &v22);
      v7 = 0LL;
      if ( ProviderArray >= 0 )
        v7 = v23;
      if ( v7 )
      {
        v8 = *(LPCITEMIDLIST **)v3;
        v9 = *(_QWORD *)v3 + 8LL * *(_QWORD *)(v3 + 8);
        v26 = v9;
        if ( v8 != (LPCITEMIDLIST *)v9 )
        {
          v10 = v23;
          do
          {
            if ( *v8 )
            {
              ppv = 0LL;
              Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
              if ( SHCreateItemFromIDList(*v8, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
              {
                v18 = 0LL;
                Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v18);
                v11 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v18);
                if ( v11 >= 0 )
                {
                  v12 = 0;
                  v13 = v22;
                  if ( v22 != &v22[v10] )
                  {
                    while ( 1 )
                    {
                      if ( (*(int (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)*v13 + 24LL))(*v13, v29) >= 0 )
                      {
                        v14 = (*(__int64 (__fastcall **)(_QWORD, void *, void *))(*(_QWORD *)*v13 + 56LL))(
                                *v13,
                                ppv,
                                v18);
                        if ( v14 >= 0 )
                        {
                          (*(void (__fastcall **)(char *, _BYTE *, void *, _QWORD, void *))(*((_QWORD *)this + 1) + 32LL))(
                            (char *)this + 8,
                            v29,
                            ppv,
                            0LL,
                            v18);
                          v12 = 1;
                          break;
                        }
                        v15 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v18 + 24LL))(v18, &v20);
                        if ( v15 < 0 )
                          goto LABEL_25;
                        if ( v20 )
                        {
                          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v18);
                          v15 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v18);
                        }
                        if ( v15 < 0 )
                          goto LABEL_25;
                      }
                      if ( ++v13 == &v22[v10] )
                      {
                        v12 = 0;
                        break;
                      }
                    }
                  }
                  if ( !v12 )
                    (*(void (__fastcall **)(char *, GUID *, void *, _QWORD, void *))(*((_QWORD *)this + 1) + 32LL))(
                      (char *)this + 8,
                      &GUID_NULL,
                      ppv,
                      0LL,
                      v18);
                }
LABEL_25:
                Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v18);
                v9 = v26;
              }
              Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
            }
            ++v8;
          }
          while ( v8 != (LPCITEMIDLIST *)v9 );
          v3 = v21;
        }
        v4 = IsLocked;
      }
      CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::RemoveAll(&v22);
    }
    if ( v3 )
      CCoSimpleArray<Windows::Shell::SyncStatus::CIdListPtr,4294967294,CSimpleArrayStandardCompareHelper<Windows::Shell::SyncStatus::CIdListPtr>>::`scalar deleting destructor'((LPVOID *)v3);
    if ( v4 )
    {
      if ( !ReleaseMutex(hMutex) )
      {
        LastError = GetLastError();
        if ( LastError > 0 )
          LastError = (unsigned __int16)LastError | 0x80070000;
        RaiseException(LastError, 1u, 0, 0LL);
        JUMPOUT(0x1801DBB22LL);
      }
      hMutex = 0LL;
    }
    if ( !v5 )
      break;
  }
}
