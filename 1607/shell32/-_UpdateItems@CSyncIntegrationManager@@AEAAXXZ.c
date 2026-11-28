/*
 * XREFs of ?_UpdateItems@CSyncIntegrationManager@@AEAAXXZ @ 0x18002630C
 * Callers:
 *     ?PerformBackgroundTasks@CSyncIntegrationManager@@UEAAXXZ @ 0x180026060 (-PerformBackgroundTasks@CSyncIntegrationManager@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??_G?$CCoSimpleArray@VCIdListPtr@SyncStatus@Shell@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VCIdListPtr@SyncStatus@Shell@Windows@@@@@@QEAAPEAXI@Z @ 0x180027518 (--_G-$CCoSimpleArray@VCIdListPtr@SyncStatus@Shell@Windows@@$0PPPPPPPO@V-$CSimpleArrayStandardCom.c)
 *     ?_GetProviderArray@CSyncIntegrationManager@@AEBAJPEAV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@@Z @ 0x1800319DC (-_GetProviderArray@CSyncIntegrationManager@@AEBAJPEAV-$CCoSimpleArray@V-$ComPtr@UISyncStatusProv.c)
 *     ?IsLocked@?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QEBA_NXZ @ 0x180032308 (-IsLocked@-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrapp.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@VCISyncStatusProviderInfoComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x180081368 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTP.c)
 *     ?Lock@Mutex@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@K@Z @ 0x18009087C (-Lock@Mutex@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrapp.c)
 *     SHCreateItemFromIDList @ 0x1800FD460 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSyncIntegrationManager::_UpdateItems(CSyncIntegrationManager *this)
{
  char *i; // rax
  LPCITEMIDLIST **v3; // rbx
  char v4; // r12
  int ProviderArray; // eax
  __int64 v6; // rcx
  LPCITEMIDLIST *v7; // rdi
  __int64 v8; // rsi
  _QWORD *v9; // r12
  __int64 v10; // rbx
  HRESULT v11; // esi
  char v12; // al
  _QWORD *v13; // r13
  _QWORD *v14; // r15
  int v15; // esi
  HRESULT v16; // esi
  int LastError; // eax
  char v18; // [rsp+38h] [rbp-49h]
  void *v19; // [rsp+40h] [rbp-41h] BYREF
  void *ppv; // [rsp+48h] [rbp-39h] BYREF
  int v21; // [rsp+50h] [rbp-31h] BYREF
  LPCITEMIDLIST **v22; // [rsp+58h] [rbp-29h]
  int v23; // [rsp+60h] [rbp-21h] BYREF
  HANDLE hMutex; // [rsp+68h] [rbp-19h]
  _QWORD *v25; // [rsp+70h] [rbp-11h] BYREF
  __int64 v26; // [rsp+78h] [rbp-9h]
  __int64 v27; // [rsp+80h] [rbp-1h]
  __int64 v28; // [rsp+88h] [rbp+7h]
  __int64 v29; // [rsp+90h] [rbp+Fh]
  _BYTE v30[16]; // [rsp+98h] [rbp+17h] BYREF

  for ( i = (char *)this + 160; ; i = (char *)this + 160 )
  {
    v3 = 0LL;
    v22 = 0LL;
    Microsoft::WRL::Wrappers::Mutex::Lock(i, &v23, 500LL);
    if ( (unsigned __int8)Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked(&v23)
      && (v22 = (LPCITEMIDLIST **)*((_QWORD *)this + 17), v3 = v22, *((_QWORD *)this + 17) = 0LL, v3)
      && v3[1] )
    {
      v4 = 1;
      v18 = 1;
    }
    else
    {
      v4 = 0;
      v18 = 0;
    }
    if ( v4 )
    {
      v25 = 0LL;
      v26 = 0LL;
      v27 = 0LL;
      v28 = 0LL;
      ProviderArray = CSyncIntegrationManager::_GetProviderArray(this, &v25);
      v6 = 0LL;
      if ( ProviderArray >= 0 )
        v6 = v26;
      if ( v6 )
      {
        v7 = *v3;
        v8 = (__int64)&(*v3)[(_QWORD)v3[1]];
        v29 = v8;
        if ( v7 != (LPCITEMIDLIST *)v8 )
        {
          v9 = v25;
          v10 = v26;
          do
          {
            if ( *v7 )
            {
              ppv = 0LL;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
              if ( SHCreateItemFromIDList(*v7, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
              {
                v19 = 0LL;
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
                v11 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v19);
                if ( v11 >= 0 )
                {
                  v12 = 0;
                  v13 = &v9[v10];
                  v14 = v9;
                  if ( v9 != v13 )
                  {
                    while ( 1 )
                    {
                      if ( (*(int (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)*v14 + 24LL))(*v14, v30) >= 0 )
                      {
                        v15 = (*(__int64 (__fastcall **)(_QWORD, void *, void *))(*(_QWORD *)*v14 + 56LL))(
                                *v14,
                                ppv,
                                v19);
                        if ( v15 >= 0 )
                        {
                          (*(void (__fastcall **)(char *, _BYTE *, void *, _QWORD, void *))(*((_QWORD *)this + 1) + 32LL))(
                            (char *)this + 8,
                            v30,
                            ppv,
                            0LL,
                            v19);
                          v12 = 1;
                          break;
                        }
                        v16 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v19 + 24LL))(v19, &v21);
                        if ( v16 < 0 )
                          goto LABEL_26;
                        if ( v21 )
                        {
                          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
                          v16 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v19);
                        }
                        if ( v16 < 0 )
                          goto LABEL_26;
                      }
                      if ( ++v14 == v13 )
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
                      v19);
                }
LABEL_26:
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
                v8 = v29;
              }
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
            }
            ++v7;
          }
          while ( v7 != (LPCITEMIDLIST *)v8 );
          v3 = v22;
          v4 = v18;
        }
      }
      CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::RemoveAll(&v25);
    }
    if ( v3 )
      CCoSimpleArray<Windows::Shell::SyncStatus::CIdListPtr,4294967294,CSimpleArrayStandardCompareHelper<Windows::Shell::SyncStatus::CIdListPtr>>::`scalar deleting destructor'(v3);
    if ( hMutex && (v23 & 0xFFFFFF7F) == 0 )
    {
      if ( !ReleaseMutex(hMutex) )
      {
        LastError = GetLastError();
        if ( LastError > 0 )
          LastError = (unsigned __int16)LastError | 0x80070000;
        RaiseException(LastError, 1u, 0, 0LL);
        JUMPOUT(0x180243837LL);
      }
      hMutex = 0LL;
    }
    if ( !v4 )
      break;
  }
}
