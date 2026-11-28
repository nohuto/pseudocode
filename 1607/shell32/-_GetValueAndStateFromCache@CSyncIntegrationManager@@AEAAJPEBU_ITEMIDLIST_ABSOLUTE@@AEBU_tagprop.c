/*
 * XREFs of ?_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@PEAW4PSC_STATE@@PEAPEAUISyncStatusCacheEntry@@@Z @ 0x1800310D8
 * Callers:
 *     ?GetSyncStatusByIdList@CSyncIntegrationManager@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180030E20 (-GetSyncStatusByIdList@CSyncIntegrationManager@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NAEBU_tagpropert.c)
 * Callees:
 *     ?_GetCacheEntry@CSyncIntegrationManager@@AEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUISyncStatusCacheEntry@@@Z @ 0x1800314B8 (-_GetCacheEntry@CSyncIntegrationManager@@AEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUISyncStatusCacheE.c)
 *     ?_CleanupCache@CSyncIntegrationManager@@AEAAJXZ @ 0x180031628 (-_CleanupCache@CSyncIntegrationManager@@AEAAJXZ.c)
 *     ?_CreateCacheEntry@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800317A0 (-_CreateCacheEntry@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_IsAnyProviderEnabled@CSyncIntegrationManager@@AEBA_NPEBU_GUID@@PEAW4SYNCSTATUS_PROVIDER_STATE@@@Z @ 0x180031898 (-_IsAnyProviderEnabled@CSyncIntegrationManager@@AEBA_NPEBU_GUID@@PEAW4SYNCSTATUS_PROVIDER_STATE@.c)
 *     ?GetProviderId@CCacheEntry@SyncStatus@Shell@Windows@@UEAA?AU_GUID@@XZ @ 0x180031F80 (-GetProviderId@CCacheEntry@SyncStatus@Shell@Windows@@UEAA-AU_GUID@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IEAAKXZ @ 0x1800321A0 (-InternalRelease@-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSyncIntegrationManager::_GetValueAndStateFromCache(
        CSyncIntegrationManager *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        const struct _tagpropertykey *a3,
        struct tagPROPVARIANT *a4,
        enum PSC_STATE *a5,
        struct ISyncStatusCacheEntry **a6)
{
  int CacheEntry; // edi
  Windows::Shell::SyncStatus::CCacheEntry *v11; // rbx
  struct _GUID *(__fastcall *v12)(Windows::Shell::SyncStatus::CCacheEntry *__hidden, struct _GUID *__return_ptr __struct_ptr); // rax
  __int64 v14; // rax
  Windows::Shell::SyncStatus::CCacheEntry *v15; // [rsp+30h] [rbp-38h] BYREF
  enum PSC_STATE v16; // [rsp+38h] [rbp-30h] BYREF
  int v17; // [rsp+3Ch] [rbp-2Ch] BYREF
  struct _GUID v18; // [rsp+40h] [rbp-28h] BYREF

  *(_QWORD *)&a4->vt = 0LL;
  a4->hVal.QuadPart = 0LL;
  a4->bstrblobVal.pData = 0LL;
  if ( a6 )
    *a6 = 0LL;
  if ( a5 )
    *a5 = PSC_DIRTY;
  v15 = 0LL;
  v16 = PSC_DIRTY;
  CacheEntry = 0;
  Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v15);
  if ( (unsigned int)CSyncIntegrationManager::_GetCacheEntry(this, a2, &v15) )
  {
    CacheEntry = CSyncIntegrationManager::_CleanupCache(this);
    if ( CacheEntry >= 0 )
      CacheEntry = CSyncIntegrationManager::_CreateCacheEntry(this, a2);
  }
  Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v15);
  if ( CacheEntry >= 0 )
  {
    v15 = 0LL;
    Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v15);
    CacheEntry = CSyncIntegrationManager::_GetCacheEntry(this, a2, &v15);
    if ( !CacheEntry )
    {
      v11 = v15;
      v12 = *(struct _GUID *(__fastcall **)(Windows::Shell::SyncStatus::CCacheEntry *__hidden, struct _GUID *__return_ptr __struct_ptr))(*(_QWORD *)v15 + 120LL);
      if ( v12 == Windows::Shell::SyncStatus::CCacheEntry::GetProviderId )
        Windows::Shell::SyncStatus::CCacheEntry::GetProviderId(v15, &v18);
      else
        v12(v15, &v18);
      if ( CSyncIntegrationManager::_IsAnyProviderEnabled(this, &v18, (enum SYNCSTATUS_PROVIDER_STATE *)&v17) )
      {
        if ( v17 != 1 )
        {
          v14 = *(_QWORD *)&v18.Data1 - *(_QWORD *)&GUID_NULL.Data1;
          if ( *(_QWORD *)&v18.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
            v14 = *(_QWORD *)v18.Data4 - *(_QWORD *)GUID_NULL.Data4;
          if ( v14 )
            (*(void (__fastcall **)(Windows::Shell::SyncStatus::CCacheEntry *))(*(_QWORD *)v11 + 112LL))(v11);
        }
        CacheEntry = (*(__int64 (__fastcall **)(Windows::Shell::SyncStatus::CCacheEntry *, const struct _tagpropertykey *, struct tagPROPVARIANT *, enum PSC_STATE *))(*(_QWORD *)v11 + 72LL))(
                       v11,
                       a3,
                       a4,
                       &v16);
        if ( CacheEntry >= 0 && a6 )
          CacheEntry = (**(__int64 (__fastcall ***)(Windows::Shell::SyncStatus::CCacheEntry *, GUID *, struct ISyncStatusCacheEntry **))v11)(
                         v11,
                         &GUID_723f4e77_e7a9_42c8_a5a7_32945e83c2bf,
                         a6);
      }
    }
    Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v15);
    if ( CacheEntry >= 0 && a5 )
      *a5 = v16;
  }
  return (unsigned int)CacheEntry;
}
