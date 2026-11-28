/*
 * XREFs of ?_IsAnyProviderEnabled@CSyncIntegrationManager@@AEBA_NPEBU_GUID@@PEAW4SYNCSTATUS_PROVIDER_STATE@@@Z @ 0x18002A0E8
 * Callers:
 *     ?GetSyncStatusByIdList@CSyncIntegrationManager@@UEAAJPEFBU_ITEMIDLIST@@_NAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180029650 (-GetSyncStatusByIdList@CSyncIntegrationManager@@UEAAJPEFBU_ITEMIDLIST@@_NAEBU_tagpropertykey@@PE.c)
 *     ?_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEFBU_ITEMIDLIST@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@PEAW4PSC_STATE@@PEAPEAUISyncStatusCacheEntry@@@Z @ 0x18002A668 (-_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEFBU_ITEMIDLIST@@AEBU_tagpropertykey@.c)
 * Callees:
 *     ?_GetProviderArray@CSyncIntegrationManager@@AEBAJPEAV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@@Z @ 0x18002AA2C (-_GetProviderArray@CSyncIntegrationManager@@AEBAJPEAV-$CCoSimpleArray@V-$ComPtr@UISyncStatusProv.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@VCISyncStatusProviderInfoComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x18002AFD0 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTP.c)
 *     ?InternalRelease@?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18002B054 (-InternalRelease@-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

char __fastcall CSyncIntegrationManager::_IsAnyProviderEnabled(
        CSyncIntegrationManager *this,
        const struct _GUID *a2,
        enum SYNCSTATUS_PROVIDER_STATE *a3)
{
  char v3; // r14
  __int64 *v6; // rsi
  __int64 *v7; // r13
  __int64 v8; // rbx
  __int64 v9; // rax
  int v11; // [rsp+20h] [rbp-50h] BYREF
  __int64 v12; // [rsp+28h] [rbp-48h] BYREF
  __int64 *v13; // [rsp+30h] [rbp-40h] BYREF
  __int64 v14; // [rsp+38h] [rbp-38h]
  __int64 v15; // [rsp+40h] [rbp-30h]
  __int64 v16; // [rsp+48h] [rbp-28h]
  _QWORD v17[2]; // [rsp+50h] [rbp-20h] BYREF

  v3 = 0;
  if ( a3 )
    *(_DWORD *)a3 = 3;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  CSyncIntegrationManager::_GetProviderArray(this, &v13);
  v6 = v13;
  v7 = &v13[v14];
  while ( v6 != v7 )
  {
    v8 = *v6;
    v12 = v8;
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 48LL))(v8, &v11) >= 0 )
    {
      if ( v11 == 1 )
        v3 = 1;
      if ( a2 && a3 && (*(int (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v8 + 24LL))(v8, v17) >= 0 )
      {
        v9 = *(_QWORD *)&a2->Data1 - v17[0];
        if ( *(_QWORD *)&a2->Data1 == v17[0] )
          v9 = *(_QWORD *)a2->Data4 - v17[1];
        if ( !v9 )
          *(_DWORD *)a3 = v11;
      }
      if ( v3 && !a2 )
      {
        Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>::InternalRelease(&v12);
        break;
      }
    }
    Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>::InternalRelease(&v12);
    ++v6;
  }
  CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::RemoveAll(&v13);
  return v3;
}
