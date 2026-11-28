/*
 * XREFs of ?_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEFBU_ITEMIDLIST@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@PEAW4PSC_STATE@@PEAPEAUISyncStatusCacheEntry@@@Z @ 0x18002A668
 * Callers:
 *     ?GetSyncStatusByIdList@CSyncIntegrationManager@@UEAAJPEFBU_ITEMIDLIST@@_NAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180029650 (-GetSyncStatusByIdList@CSyncIntegrationManager@@UEAAJPEFBU_ITEMIDLIST@@_NAEBU_tagpropertykey@@PE.c)
 * Callees:
 *     ?_IsAnyProviderEnabled@CSyncIntegrationManager@@AEBA_NPEBU_GUID@@PEAW4SYNCSTATUS_PROVIDER_STATE@@@Z @ 0x18002A0E8 (-_IsAnyProviderEnabled@CSyncIntegrationManager@@AEBA_NPEBU_GUID@@PEAW4SYNCSTATUS_PROVIDER_STATE@.c)
 *     ?_GetCacheEntry@CSyncIntegrationManager@@AEBAJPEFBU_ITEMIDLIST@@PEAPEAUISyncStatusCacheEntry@@@Z @ 0x18002A830 (-_GetCacheEntry@CSyncIntegrationManager@@AEBAJPEFBU_ITEMIDLIST@@PEAPEAUISyncStatusCacheEntry@@@Z.c)
 *     ?_CreateCacheEntry@CSyncIntegrationManager@@AEAAJPEFBU_ITEMIDLIST@@@Z @ 0x18002A93C (-_CreateCacheEntry@CSyncIntegrationManager@@AEAAJPEFBU_ITEMIDLIST@@@Z.c)
 *     ?_CleanupCache@CSyncIntegrationManager@@AEAAJXZ @ 0x18002AB74 (-_CleanupCache@CSyncIntegrationManager@@AEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IEAAKXZ @ 0x18002AE24 (-InternalRelease@-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CSyncIntegrationManager::_GetValueAndStateFromCache(
        CSyncIntegrationManager *this,
        const struct _ITEMIDLIST *a2,
        const struct _tagpropertykey *a3,
        struct tagPROPVARIANT *a4,
        enum PSC_STATE *a5,
        struct ISyncStatusCacheEntry **a6)
{
  int CacheEntry; // esi
  struct ISyncStatusCacheEntry *v10; // rbx
  __int64 v11; // rax
  struct ISyncStatusCacheEntry *v13; // [rsp+20h] [rbp-38h] BYREF
  enum PSC_STATE v14; // [rsp+28h] [rbp-30h] BYREF
  int v15; // [rsp+2Ch] [rbp-2Ch] BYREF
  const struct _tagpropertykey *v16; // [rsp+30h] [rbp-28h]
  struct _GUID v17; // [rsp+38h] [rbp-20h] BYREF

  *(_QWORD *)&a4->vt = 0LL;
  a4->hVal.QuadPart = 0LL;
  a4->bstrblobVal.pData = 0LL;
  v16 = a3;
  if ( a6 )
    *a6 = 0LL;
  if ( a5 )
    *a5 = PSC_DIRTY;
  v13 = 0LL;
  v14 = PSC_DIRTY;
  CacheEntry = 0;
  Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v13);
  if ( (unsigned int)CSyncIntegrationManager::_GetCacheEntry(this, a2, &v13) )
  {
    CacheEntry = CSyncIntegrationManager::_CleanupCache(this);
    if ( CacheEntry >= 0 )
      CacheEntry = CSyncIntegrationManager::_CreateCacheEntry(this, a2);
  }
  Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v13);
  if ( CacheEntry >= 0 )
  {
    v13 = 0LL;
    Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v13);
    CacheEntry = CSyncIntegrationManager::_GetCacheEntry(this, a2, &v13);
    if ( !CacheEntry )
    {
      v10 = v13;
      (*(void (__fastcall **)(struct ISyncStatusCacheEntry *, struct _GUID *))(*(_QWORD *)v13 + 120LL))(v13, &v17);
      if ( CSyncIntegrationManager::_IsAnyProviderEnabled(this, &v17, (enum SYNCSTATUS_PROVIDER_STATE *)&v15) )
      {
        if ( v15 != 1 )
        {
          v11 = *(_QWORD *)&v17.Data1 - *(_QWORD *)&GUID_NULL.Data1;
          if ( *(_QWORD *)&v17.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
            v11 = *(_QWORD *)v17.Data4 - *(_QWORD *)GUID_NULL.Data4;
          if ( v11 )
            (*(void (__fastcall **)(struct ISyncStatusCacheEntry *))(*(_QWORD *)v10 + 112LL))(v10);
        }
        CacheEntry = (*(__int64 (__fastcall **)(struct ISyncStatusCacheEntry *, const struct _tagpropertykey *, struct tagPROPVARIANT *, enum PSC_STATE *))(*(_QWORD *)v10 + 72LL))(
                       v10,
                       v16,
                       a4,
                       &v14);
        if ( CacheEntry >= 0 && a6 )
          CacheEntry = (**(__int64 (__fastcall ***)(struct ISyncStatusCacheEntry *, GUID *, struct ISyncStatusCacheEntry **))v10)(
                         v10,
                         &GUID_723f4e77_e7a9_42c8_a5a7_32945e83c2bf,
                         a6);
      }
    }
    Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v13);
    if ( CacheEntry >= 0 && a5 )
      *a5 = v14;
  }
  return (unsigned int)CacheEntry;
}
