/*
 * XREFs of ?OnSyncStatusChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_GUID@@PEAUIPropertyStore@@@Z @ 0x180010780
 * Callers:
 *     <none>
 * Callees:
 *     ?GetProviderId@CCacheEntry@SyncStatus@Shell@Windows@@UEAA?AU_GUID@@XZ @ 0x180010C40 (-GetProviderId@CCacheEntry@SyncStatus@Shell@Windows@@UEAA-AU_GUID@@XZ.c)
 *     SHCreateItemFromIDList @ 0x180033F60 (SHCreateItemFromIDList.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x18007FAA0 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180082DA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0zq @ 0x18028AB74 (McTemplateU0zq.c)
 *     IPropertyStore_GetUInt32 @ 0x18047D738 (IPropertyStore_GetUInt32.c)
 *     ?_QueueChange@CCacheEntry@SyncStatus@Shell@Windows@@AEAAXXZ @ 0x1804C59A0 (-_QueueChange@CCacheEntry@SyncStatus@Shell@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall Windows::Shell::SyncStatus::CCacheEntry::OnSyncStatusChange(
        Windows::Shell::SyncStatus::CCacheEntry *this,
        const struct _GUID *a2,
        struct IPropertyStore *a3)
{
  bool v4; // r14
  char v7; // r15
  int v8; // esi
  __int64 v9; // rcx
  __int64 v10; // rcx
  unsigned int v11; // ebx
  __int64 v12; // rcx
  struct IPropertyStoreVtbl *lpVtbl; // rax
  bool v14; // al
  const struct _GUID *v15; // r12
  __int64 v17; // rcx
  bool v18; // al
  __int64 v19; // rcx
  void *v20; // rcx
  void *ppv; // [rsp+30h] [rbp-69h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-61h] BYREF
  PROPVARIANT propvar2; // [rsp+40h] [rbp-59h] BYREF
  PROPVARIANT propvar1; // [rsp+58h] [rbp-41h] BYREF
  const struct _GUID *v25; // [rsp+70h] [rbp-29h]
  PROPVARIANT pvar; // [rsp+78h] [rbp-21h] BYREF
  struct _GUID v27; // [rsp+90h] [rbp-9h] BYREF
  _BYTE v28[24]; // [rsp+A0h] [rbp+7h] BYREF

  v25 = a2;
  v4 = 1;
  v7 = 0;
  v8 = 0;
  Windows::Shell::SyncStatus::CCacheEntry::GetProviderId(this, &v27);
  v9 = *(_QWORD *)&v27.Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&v27.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v9 = *(_QWORD *)v27.Data4 - *(_QWORD *)GUID_NULL.Data4;
  if ( v9 )
  {
    v17 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&v27.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&v27.Data1 )
      v17 = *(_QWORD *)a2->Data4 - *(_QWORD *)v27.Data4;
    if ( v17 )
    {
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
      *(_QWORD *)&v27.Data1 = (char *)this + 48;
      if ( (int)IPropertyStore_GetUInt32(a3, &PKEY_Sync_ItemState, &pv) >= 0
        && (int)IPropertyStore_GetUInt32(*((_QWORD *)this + 2), &PKEY_Sync_ItemState, &ppv) >= 0 )
      {
        v4 = (unsigned int)pv > (unsigned int)ppv;
      }
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v27);
      if ( !v4 )
        return (unsigned int)v8;
    }
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  v10 = *((_QWORD *)this + 2);
  *(_QWORD *)&v27.Data1 = (char *)this + 48;
  v8 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v10 + 24LL))(v10, &pv);
  v11 = 0;
  if ( v8 < 0 )
    goto LABEL_44;
  while ( v11 < (unsigned int)pv )
  {
    v12 = *((_QWORD *)this + 2);
    propvar1.vt = 0;
    LODWORD(ppv) = 2;
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v12 + 32LL))(v12, v11, v28);
    if ( v8 < 0 )
      goto LABEL_16;
    v8 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, PROPVARIANT *, void **))(**((_QWORD **)this + 2) + 72LL))(
           *((_QWORD *)this + 2),
           v28,
           &propvar1,
           &ppv);
    if ( v8 < 0 )
      goto LABEL_16;
    lpVtbl = a3->lpVtbl;
    propvar2.vt = 0;
    v8 = ((__int64 (__fastcall *)(struct IPropertyStore *, _BYTE *, PROPVARIANT *))lpVtbl->GetValue)(a3, v28, &propvar2);
    if ( v8 < 0 )
    {
      pvar.vt = 0;
      if ( propvar1.vt )
        v18 = 1;
      else
        v18 = PropVariantCompareEx(&propvar1, &pvar, PVCU_DEFAULT, 0) != 0;
      if ( v18 )
        v7 = 1;
      v8 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, PROPVARIANT *, _QWORD))(**((_QWORD **)this + 2) + 88LL))(
             *((_QWORD *)this + 2),
             v28,
             &pvar,
             0LL);
      PropVariantClear(&pvar);
      goto LABEL_15;
    }
    if ( propvar1.vt == 1 )
    {
      if ( propvar2.vt == 1 )
      {
        v14 = 0;
        goto LABEL_12;
      }
    }
    else if ( propvar1.vt == propvar2.vt )
    {
      v14 = PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0) != 0;
      goto LABEL_12;
    }
    v14 = 1;
LABEL_12:
    if ( v14 )
    {
      v7 = 1;
      v8 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, PROPVARIANT *, _QWORD))(**((_QWORD **)this + 2) + 88LL))(
             *((_QWORD *)this + 2),
             v28,
             &propvar2,
             0LL);
      if ( v8 >= 0 && (unsigned int)operator==(v28, &PKEY_Sync_LastSyncedMessage) )
        *((_QWORD *)this + 12) = GetTickCount64();
    }
    else if ( (_DWORD)ppv )
    {
      v8 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, _QWORD))(**((_QWORD **)this + 2) + 80LL))(
             *((_QWORD *)this + 2),
             v28,
             0LL);
    }
LABEL_15:
    PropVariantClear(&propvar2);
LABEL_16:
    PropVariantClear(&propvar1);
    ++v11;
    if ( v8 < 0 )
      break;
  }
  v15 = v25;
  if ( v8 < 0 )
  {
LABEL_44:
    (*(void (__fastcall **)(_QWORD, void *, __int64))(**((_QWORD **)this + 2) + 80LL))(
      *((_QWORD *)this + 2),
      &PKEY_Sync_ItemState,
      2LL);
    goto LABEL_20;
  }
  if ( v7 )
  {
    *((_BYTE *)this + 104) = 1;
    *(struct _GUID *)((char *)this + 24) = *v15;
  }
LABEL_20:
  *((_QWORD *)this + 11) = GetTickCount64();
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v27);
  if ( v8 < 0 )
  {
    if ( (int)Microsoft_Windows_Shell_CoreEnableBits < 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&ppv);
      if ( SHCreateItemFromIDList(*((LPCITEMIDLIST *)this + 5), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
      {
        pv = 0LL;
        if ( ((*(int (__fastcall **)(void *, __int64, LPVOID *))(*(_QWORD *)ppv + 40LL))(ppv, 2147844096LL, &pv) >= 0
           || (*(int (__fastcall **)(void *, __int64, LPVOID *))(*(_QWORD *)ppv + 40LL))(ppv, 2147647488LL, &pv) >= 0)
          && (Microsoft_Windows_Shell_CoreEnableBits & 0x80000000) != 0 )
        {
          McTemplateU0zq(v19, &Shell32_SyncIntegration_SyncStatusProvider_SyncNotifyFail, pv, (unsigned int)v8);
        }
        v20 = pv;
        pv = 0LL;
        CoTaskMemFree(v20);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&ppv);
    }
  }
  else if ( v7 )
  {
    Windows::Shell::SyncStatus::CCacheEntry::_QueueChange(this);
  }
  return (unsigned int)v8;
}
