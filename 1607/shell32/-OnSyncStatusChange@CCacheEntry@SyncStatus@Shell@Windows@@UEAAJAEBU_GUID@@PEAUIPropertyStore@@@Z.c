/*
 * XREFs of ?OnSyncStatusChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_GUID@@PEAUIPropertyStore@@@Z @ 0x180008F70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??9CPropVariant@@QEBA_NAEBUtagPROPVARIANT@@@Z @ 0x180009CFC (--9CPropVariant@@QEBA_NAEBUtagPROPVARIANT@@@Z.c)
 *     ?GetProviderId@CCacheEntry@SyncStatus@Shell@Windows@@UEAA?AU_GUID@@XZ @ 0x180031F80 (-GetProviderId@CCacheEntry@SyncStatus@Shell@Windows@@UEAA-AU_GUID@@XZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180032334 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800594A8 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180080C30 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     IPropertyStore_GetUInt32 @ 0x180088CB4 (IPropertyStore_GetUInt32.c)
 *     SHCreateItemFromIDList @ 0x1800FD460 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     Template_zq @ 0x180332EAC (Template_zq.c)
 *     ?_QueueChange@CCacheEntry@SyncStatus@Shell@Windows@@AEAAXXZ @ 0x18055C0A8 (-_QueueChange@CCacheEntry@SyncStatus@Shell@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall Windows::Shell::SyncStatus::CCacheEntry::OnSyncStatusChange(
        Windows::Shell::SyncStatus::CCacheEntry *this,
        const struct _GUID *a2,
        struct IPropertyStore *a3)
{
  char v4; // r14
  int v5; // edi
  bool v8; // si
  __int64 v9; // rax
  unsigned int v10; // esi
  __int64 v11; // rcx
  struct IPropertyStoreVtbl *lpVtbl; // rax
  __int64 v14; // rax
  __int64 v15; // rcx
  void *v16; // rcx
  void *ppv; // [rsp+30h] [rbp-69h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-61h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-59h] BYREF
  PROPVARIANT v20; // [rsp+58h] [rbp-41h] BYREF
  PROPVARIANT v21; // [rsp+70h] [rbp-29h] BYREF
  struct _GUID v22; // [rsp+88h] [rbp-11h] BYREF
  _BYTE v23[24]; // [rsp+98h] [rbp-1h] BYREF

  v4 = 0;
  v5 = 0;
  v8 = 1;
  Windows::Shell::SyncStatus::CCacheEntry::GetProviderId(this, &v22);
  v9 = *(_QWORD *)&v22.Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&v22.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v9 = *(_QWORD *)v22.Data4 - *(_QWORD *)GUID_NULL.Data4;
  if ( !v9 )
    goto LABEL_4;
  v14 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&v22.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&v22.Data1 )
    v14 = *(_QWORD *)a2->Data4 - *(_QWORD *)v22.Data4;
  if ( !v14 )
    goto LABEL_4;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((char *)this + 48, &v22);
  if ( (int)IPropertyStore_GetUInt32(a3, &PKEY_Sync_ItemState, &pv) >= 0
    && (int)IPropertyStore_GetUInt32(*((_QWORD *)this + 2), &PKEY_Sync_ItemState, &ppv) >= 0 )
  {
    v8 = (unsigned int)pv > (unsigned int)ppv;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v22);
  if ( v8 )
  {
LABEL_4:
    Microsoft::WRL::Wrappers::CriticalSection::Lock((char *)this + 48, &v22);
    v5 = (*(__int64 (__fastcall **)(_QWORD, LPVOID *))(**((_QWORD **)this + 2) + 24LL))(*((_QWORD *)this + 2), &pv);
    v10 = 0;
    if ( v5 < 0 )
      goto LABEL_35;
    do
    {
      if ( v10 >= (unsigned int)pv )
        break;
      v11 = *((_QWORD *)this + 2);
      v20.vt = 0;
      LODWORD(ppv) = 2;
      v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v11 + 32LL))(v11, v10, v23);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, PROPVARIANT *, void **))(**((_QWORD **)this + 2) + 72LL))(
               *((_QWORD *)this + 2),
               v23,
               &v20,
               &ppv);
        if ( v5 >= 0 )
        {
          lpVtbl = a3->lpVtbl;
          pvar.vt = 0;
          v5 = ((__int64 (__fastcall *)(struct IPropertyStore *, _BYTE *, PROPVARIANT *))lpVtbl->GetValue)(
                 a3,
                 v23,
                 &pvar);
          if ( v5 < 0 )
          {
            v21.vt = 0;
            if ( (unsigned __int8)CPropVariant::operator!=(&v20, &v21) )
              v4 = 1;
            v5 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, PROPVARIANT *, _QWORD))(**((_QWORD **)this + 2) + 88LL))(
                   *((_QWORD *)this + 2),
                   v23,
                   &v21,
                   0LL);
            PropVariantClear(&v21);
          }
          else if ( (unsigned __int8)CPropVariant::operator!=(&v20, &pvar) )
          {
            v4 = 1;
            v5 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, PROPVARIANT *, _QWORD))(**((_QWORD **)this + 2) + 88LL))(
                   *((_QWORD *)this + 2),
                   v23,
                   &pvar,
                   0LL);
            if ( v5 >= 0 && (unsigned int)operator==(v23, &PKEY_Sync_LastSyncedMessage) )
              *((_QWORD *)this + 12) = GetTickCount64();
          }
          else if ( (_DWORD)ppv )
          {
            v5 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, _QWORD))(**((_QWORD **)this + 2) + 80LL))(
                   *((_QWORD *)this + 2),
                   v23,
                   0LL);
          }
          PropVariantClear(&pvar);
        }
      }
      PropVariantClear(&v20);
      ++v10;
    }
    while ( v5 >= 0 );
    if ( v5 < 0 )
    {
LABEL_35:
      (*(void (__fastcall **)(_QWORD, const struct _tagpropertykey *, __int64))(**((_QWORD **)this + 2) + 80LL))(
        *((_QWORD *)this + 2),
        &PKEY_Sync_ItemState,
        2LL);
    }
    else if ( v4 )
    {
      *((_BYTE *)this + 104) = 1;
      *(struct _GUID *)((char *)this + 24) = *a2;
    }
    *((_QWORD *)this + 11) = GetTickCount64();
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v22);
    if ( v5 < 0 )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000000) != 0 )
      {
        ppv = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
        if ( SHCreateItemFromIDList(*((LPCITEMIDLIST *)this + 5), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
        {
          pv = 0LL;
          if ( ((*(int (__fastcall **)(void *, __int64, LPVOID *))(*(_QWORD *)ppv + 40LL))(ppv, 2147844096LL, &pv) >= 0
             || (*(int (__fastcall **)(void *, __int64, LPVOID *))(*(_QWORD *)ppv + 40LL))(ppv, 2147647488LL, &pv) >= 0)
            && (Microsoft_Windows_Shell_CoreEnableBits & 0x20000000) != 0 )
          {
            Template_zq(v15, &Shell32_SyncIntegration_SyncStatusProvider_SyncNotifyFail, pv, (unsigned int)v5);
          }
          v16 = pv;
          pv = 0LL;
          CoTaskMemFree(v16);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      }
    }
    else if ( v4 )
    {
      Windows::Shell::SyncStatus::CCacheEntry::_QueueChange(this);
    }
  }
  return (unsigned int)v5;
}
