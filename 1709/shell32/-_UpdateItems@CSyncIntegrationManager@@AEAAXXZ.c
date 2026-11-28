/*
 * XREFs of ?_UpdateItems@CSyncIntegrationManager@@AEAAXXZ @ 0x18000F1EC
 * Callers:
 *     ?PerformBackgroundTasks@CSyncIntegrationManager@@UEAAXXZ @ 0x18000F5B0 (-PerformBackgroundTasks@CSyncIntegrationManager@@UEAAXXZ.c)
 * Callees:
 *     ?_GetProviderArray@CSyncIntegrationManager@@AEBAJPEAV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@@Z @ 0x18000F828 (-_GetProviderArray@CSyncIntegrationManager@@AEBAJPEAV-$CCoSimpleArray@V-$ComPtr@UISyncStatusProv.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@VCISyncStatusProviderInfoComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x1800105EC (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTP.c)
 *     ??_G?$CCoSimpleArray@VCIdListPtr@SyncStatus@Shell@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VCIdListPtr@SyncStatus@Shell@Windows@@@@@@QEAAPEAXI@Z @ 0x1800114D4 (--_G-$CCoSimpleArray@VCIdListPtr@SyncStatus@Shell@Windows@@$0PPPPPPPO@V-$CSimpleArrayStandardCom.c)
 *     SHCreateItemFromIDList @ 0x180033F60 (SHCreateItemFromIDList.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSyncIntegrationManager::_UpdateItems(CSyncIntegrationManager *this)
{
  HANDLE v2; // r12
  LPCITEMIDLIST **v3; // rbx
  DWORD v4; // eax
  DWORD v5; // edi
  char v6; // r13
  int ProviderArray; // eax
  __int64 v8; // rcx
  LPCITEMIDLIST *v9; // rdi
  __int64 v10; // rsi
  __int64 v11; // r12
  HRESULT v12; // esi
  char v13; // cl
  _QWORD *v14; // r14
  int v15; // esi
  HRESULT v16; // esi
  int LastError; // eax
  void *v18; // [rsp+40h] [rbp-31h] BYREF
  void *ppv; // [rsp+48h] [rbp-29h] BYREF
  DWORD v20; // [rsp+50h] [rbp-21h]
  int v21; // [rsp+54h] [rbp-1Dh] BYREF
  _QWORD *v22; // [rsp+58h] [rbp-19h] BYREF
  __int64 v23; // [rsp+60h] [rbp-11h]
  __int64 v24; // [rsp+68h] [rbp-9h]
  __int64 v25; // [rsp+70h] [rbp-1h]
  __int64 v26; // [rsp+78h] [rbp+7h]
  HANDLE v27; // [rsp+80h] [rbp+Fh]
  _BYTE v28[16]; // [rsp+88h] [rbp+17h] BYREF

  do
  {
    v27 = (HANDLE)*((_QWORD *)this + 23);
    v2 = v27;
    v3 = 0LL;
    v4 = WaitForSingleObjectEx(v27, 0x1F4u, 0);
    v20 = v4;
    v5 = v4;
    if ( !v2
      || (v4 & 0xFFFFFF7F) != 0
      || (v3 = (LPCITEMIDLIST **)*((_QWORD *)this + 19), *((_QWORD *)this + 19) = 0LL, !v3)
      || (v6 = 1, !v3[1]) )
    {
      v6 = 0;
    }
    if ( v6 )
    {
      v22 = 0LL;
      v23 = 0LL;
      v24 = 0LL;
      v25 = 0LL;
      ProviderArray = CSyncIntegrationManager::_GetProviderArray(this, &v22);
      v8 = 0LL;
      if ( ProviderArray >= 0 )
        v8 = v23;
      if ( v8 )
      {
        v9 = *v3;
        v10 = (__int64)&(*v3)[(_QWORD)v3[1]];
        v26 = v10;
        if ( v9 != (LPCITEMIDLIST *)v10 )
        {
          v11 = v23;
          do
          {
            if ( *v9 )
            {
              ppv = 0LL;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&ppv);
              if ( SHCreateItemFromIDList(*v9, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
              {
                v18 = 0LL;
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
                v12 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v18);
                if ( v12 >= 0 )
                {
                  v13 = 0;
                  v14 = v22;
                  if ( v22 != &v22[v11] )
                  {
                    while ( 1 )
                    {
                      if ( (*(int (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)*v14 + 24LL))(*v14, v28) >= 0 )
                      {
                        v15 = (*(__int64 (__fastcall **)(_QWORD, void *, void *))(*(_QWORD *)*v14 + 56LL))(
                                *v14,
                                ppv,
                                v18);
                        if ( v15 >= 0 )
                        {
                          (*(void (__fastcall **)(char *, _BYTE *, void *, _QWORD, void *))(*((_QWORD *)this + 1) + 32LL))(
                            (char *)this + 8,
                            v28,
                            ppv,
                            0LL,
                            v18);
                          v13 = 1;
                          break;
                        }
                        v16 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v18 + 24LL))(v18, &v21);
                        if ( v16 < 0 )
                          goto LABEL_25;
                        if ( v21 )
                        {
                          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
                          v16 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v18);
                        }
                        if ( v16 < 0 )
                          goto LABEL_25;
                      }
                      if ( ++v14 == &v22[v11] )
                      {
                        v13 = 0;
                        break;
                      }
                    }
                  }
                  if ( !v13 )
                    (*(void (__fastcall **)(char *, GUID *, void *, _QWORD, void *))(*((_QWORD *)this + 1) + 32LL))(
                      (char *)this + 8,
                      &GUID_NULL,
                      ppv,
                      0LL,
                      v18);
                }
LABEL_25:
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
                v10 = v26;
              }
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&ppv);
            }
            ++v9;
          }
          while ( v9 != (LPCITEMIDLIST *)v10 );
          v2 = v27;
        }
        v5 = v20;
      }
      CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::RemoveAll(&v22);
    }
    if ( v3 )
      CCoSimpleArray<Windows::Shell::SyncStatus::CIdListPtr,4294967294,CSimpleArrayStandardCompareHelper<Windows::Shell::SyncStatus::CIdListPtr>>::`scalar deleting destructor'(v3);
    if ( v2 && (v5 & 0xFFFFFF7F) == 0 && !ReleaseMutex(v2) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      RaiseException(LastError, 1u, 0, 0LL);
      JUMPOUT(0x180146403LL);
    }
  }
  while ( v6 );
}
