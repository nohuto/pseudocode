/*
 * XREFs of ?_GetCacheEntry@CSyncIntegrationManager@@AEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUISyncStatusCacheEntry@@@Z @ 0x1800101DC
 * Callers:
 *     ?OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PEAUIPropertyStore@@@Z @ 0x18000F660 (-OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYN.c)
 *     ?_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@PEAW4PSC_STATE@@PEAPEAUISyncStatusCacheEntry@@@Z @ 0x18001003C (-_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagprop.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IEAAKXZ @ 0x180010C8C (-InternalRelease@-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180010CC8 (--4-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180061810 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSyncIntegrationManager::_GetCacheEntry(
        CSyncIntegrationManager *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct ISyncStatusCacheEntry **a3)
{
  unsigned int v3; // esi
  void *v6; // r14
  struct ISyncStatusCacheEntry *v7; // rdi
  DWORD v8; // eax
  DWORD v9; // r12d
  __int64 v10; // rbp
  __int64 v11; // rbx
  int LastError; // eax
  __int64 v14; // [rsp+60h] [rbp+8h] BYREF
  const struct _ITEMIDLIST_ABSOLUTE *v15; // [rsp+68h] [rbp+10h]
  struct ISyncStatusCacheEntry *v16; // [rsp+70h] [rbp+18h] BYREF

  v15 = a2;
  v3 = 0;
  *a3 = 0LL;
  v6 = (void *)*((_QWORD *)this + 23);
  v16 = 0LL;
  v7 = 0LL;
  v8 = WaitForSingleObjectEx(v6, 0x1F4u, 0);
  v9 = v8;
  if ( v6 )
  {
    if ( (v8 & 0xFFFFFF7F) == 0 )
    {
      v10 = 0LL;
      if ( *((_QWORD *)this + 14) )
      {
        while ( 1 )
        {
          v14 = *(_QWORD *)(*((_QWORD *)this + 13) + 8 * v10);
          v11 = v14;
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v14);
          if ( (*(unsigned __int8 (__fastcall **)(__int64, const struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)v11 + 136LL))(
                 v11,
                 v15) )
          {
            break;
          }
          Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v14);
          if ( (unsigned __int64)++v10 >= *((_QWORD *)this + 14) )
            goto LABEL_6;
        }
        Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::operator=(&v16, &v14);
        Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v14);
        v7 = v16;
      }
    }
LABEL_6:
    if ( (v9 & 0xFFFFFF7F) == 0 && !ReleaseMutex(v6) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      RaiseException(LastError, 1u, 0, 0LL);
      JUMPOUT(0x180146B92LL);
    }
  }
  if ( v7 )
  {
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v16);
    *a3 = v7;
  }
  else
  {
    v3 = -2147023436;
  }
  Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v16);
  return v3;
}
