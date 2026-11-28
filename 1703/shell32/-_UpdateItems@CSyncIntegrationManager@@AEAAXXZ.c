/*
 * XREFs of ?_UpdateItems@CSyncIntegrationManager@@AEAAXXZ @ 0x180003258
 * Callers:
 *     ?PerformBackgroundTasks@CSyncIntegrationManager@@UEAAXXZ @ 0x180002EC0 (-PerformBackgroundTasks@CSyncIntegrationManager@@UEAAXXZ.c)
 * Callees:
 *     ??_G?$CCoSimpleArray@VCIdListPtr@SyncStatus@Shell@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VCIdListPtr@SyncStatus@Shell@Windows@@@@@@QEAAPEAXI@Z @ 0x180001FB0 (--_G-$CCoSimpleArray@VCIdListPtr@SyncStatus@Shell@Windows@@$0PPPPPPPO@V-$CSimpleArrayStandardCom.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetProviderArray@CSyncIntegrationManager@@AEBAJPEAV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@@Z @ 0x18000407C (-_GetProviderArray@CSyncIntegrationManager@@AEBAJPEAV-$CCoSimpleArray@V-$ComPtr@UISyncStatusProv.c)
 *     ?IsLocked@?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QEBA_NXZ @ 0x180004340 (-IsLocked@-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrapp.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@VCISyncStatusProviderInfoComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x1800043C0 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTP.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C144 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHCreateItemFromIDList @ 0x180045840 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSyncIntegrationManager::_UpdateItems(CSyncIntegrationManager *this)
{
  void *v2; // rdi
  __int64 v3; // rbx
  DWORD v4; // eax
  unsigned int v5; // edx
  char v6; // si
  char v7; // r12
  int ProviderArray; // eax
  __int64 v9; // rcx
  LPCITEMIDLIST *v10; // rdi
  __int64 v11; // rsi
  _QWORD *v12; // r12
  __int64 v13; // rbx
  HRESULT v14; // esi
  char v15; // al
  _QWORD *v16; // r13
  _QWORD *v17; // r14
  int v18; // esi
  HRESULT v19; // esi
  int LastError; // eax
  char v21; // [rsp+38h] [rbp-49h]
  char IsLocked; // [rsp+39h] [rbp-48h]
  void *v23; // [rsp+40h] [rbp-41h] BYREF
  void *ppv; // [rsp+48h] [rbp-39h] BYREF
  int v25; // [rsp+50h] [rbp-31h] BYREF
  __int64 v26; // [rsp+58h] [rbp-29h]
  void *v27; // [rsp+60h] [rbp-21h]
  _QWORD *v28; // [rsp+68h] [rbp-19h] BYREF
  __int64 v29; // [rsp+70h] [rbp-11h]
  __int64 v30; // [rsp+78h] [rbp-9h]
  __int64 v31; // [rsp+80h] [rbp-1h]
  __int64 v32; // [rsp+88h] [rbp+7h]
  DWORD v33; // [rsp+90h] [rbp+Fh] BYREF
  void *v34; // [rsp+98h] [rbp+17h]
  _BYTE v35[16]; // [rsp+A0h] [rbp+1Fh] BYREF

  do
  {
    v2 = (void *)*((_QWORD *)this + 21);
    v3 = 0LL;
    v26 = 0LL;
    v27 = v2;
    v4 = WaitForSingleObjectEx(v2, 0x1F4u, 0);
    v34 = v2;
    v33 = v4;
    IsLocked = Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked(&v33);
    v6 = IsLocked;
    if ( IsLocked && (v26 = *((_QWORD *)this + 17), v3 = v26, *((_QWORD *)this + 17) = 0LL, v3) && *(_QWORD *)(v3 + 8) )
    {
      v7 = 1;
      v21 = 1;
    }
    else
    {
      v7 = 0;
      v21 = 0;
    }
    if ( v7 )
    {
      v28 = 0LL;
      v29 = 0LL;
      v30 = 0LL;
      v31 = 0LL;
      ProviderArray = CSyncIntegrationManager::_GetProviderArray(this, &v28);
      v9 = 0LL;
      if ( ProviderArray >= 0 )
        v9 = v29;
      if ( v9 )
      {
        v10 = *(LPCITEMIDLIST **)v3;
        v11 = *(_QWORD *)v3 + 8LL * *(_QWORD *)(v3 + 8);
        v32 = v11;
        if ( v10 != (LPCITEMIDLIST *)v11 )
        {
          v12 = v28;
          v13 = v29;
          do
          {
            if ( *v10 )
            {
              ppv = 0LL;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
              if ( SHCreateItemFromIDList(*v10, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
              {
                v23 = 0LL;
                Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v23);
                v14 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v23);
                if ( v14 >= 0 )
                {
                  v15 = 0;
                  v16 = &v12[v13];
                  v17 = v12;
                  if ( v12 != v16 )
                  {
                    while ( 1 )
                    {
                      if ( (*(int (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)*v17 + 24LL))(*v17, v35) >= 0 )
                      {
                        v18 = (*(__int64 (__fastcall **)(_QWORD, void *, void *))(*(_QWORD *)*v17 + 56LL))(
                                *v17,
                                ppv,
                                v23);
                        if ( v18 >= 0 )
                        {
                          (*(void (__fastcall **)(char *, _BYTE *, void *, _QWORD, void *))(*((_QWORD *)this + 1) + 32LL))(
                            (char *)this + 8,
                            v35,
                            ppv,
                            0LL,
                            v23);
                          v15 = 1;
                          break;
                        }
                        v19 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v23 + 24LL))(v23, &v25);
                        if ( v19 < 0 )
                          goto LABEL_25;
                        if ( v25 )
                        {
                          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v23);
                          v19 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v23);
                        }
                        if ( v19 < 0 )
                          goto LABEL_25;
                      }
                      if ( ++v17 == v16 )
                      {
                        v15 = 0;
                        break;
                      }
                    }
                  }
                  if ( !v15 )
                    (*(void (__fastcall **)(char *, GUID *, void *, _QWORD, void *))(*((_QWORD *)this + 1) + 32LL))(
                      (char *)this + 8,
                      &GUID_NULL,
                      ppv,
                      0LL,
                      v23);
                }
LABEL_25:
                Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v23);
                v11 = v32;
              }
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
            }
            ++v10;
          }
          while ( v10 != (LPCITEMIDLIST *)v11 );
          v3 = v26;
          v7 = v21;
        }
        v6 = IsLocked;
        v2 = v27;
      }
      CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::RemoveAll(&v28);
    }
    if ( v3 )
      CCoSimpleArray<Windows::Shell::SyncStatus::CIdListPtr,4294967294,CSimpleArrayStandardCompareHelper<Windows::Shell::SyncStatus::CIdListPtr>>::`scalar deleting destructor'(
        (LPVOID *)v3,
        v5);
    if ( v6 )
    {
      if ( !ReleaseMutex(v2) )
      {
        LastError = GetLastError();
        if ( LastError > 0 )
          LastError = (unsigned __int16)LastError | 0x80070000;
        RaiseException(LastError, 1u, 0, 0LL);
        JUMPOUT(0x180120AC9LL);
      }
      v34 = 0LL;
    }
  }
  while ( v7 );
}
