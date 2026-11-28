/*
 * XREFs of ?EnumCachedItems@CAppResolver@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x180567860
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18008106C (-InternalRelease@-$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$CTSmartObj@PEAVCCacheInstance@@V?$CTSmartPtr_PolicyComplete@V?$CTContainer_PolicyRelease@VCCacheInstance@@@@@@@@QEAAXXZ @ 0x18008EBFC (-Release@-$CTSmartObj@PEAVCCacheInstance@@V-$CTSmartPtr_PolicyComplete@V-$CTContainer_PolicyRele.c)
 *     ?InternalRelease@?$ComPtr@UIAppResolverDataLayer@@@WRL@Microsoft@@IEAAKXZ @ 0x1800922C4 (-InternalRelease@-$ComPtr@UIAppResolverDataLayer@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x1800A1D90 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ILIsParent @ 0x1800E13D0 (ILIsParent.c)
 *     ILCombine @ 0x1800E1830 (ILCombine.c)
 *     ?GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ @ 0x1800F780C (-GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ.c)
 *     ?GetShortcutCount@CCacheInstance@@QEBAHXZ @ 0x1800FA0D4 (-GetShortcutCount@CCacheInstance@@QEBAHXZ.c)
 *     ?WatchCurrentThread@AppResolverTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x1800FAC20 (-WatchCurrentThread@AppResolverTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_CreatePropStoreForLauncherItem@CAppResolver@@AEAAJPEAUIAppResolverDataLayer@@PEAUIShortcutInfo@@AEBU_GUID@@PEAPEAX@Z @ 0x180259AC0 (-_CreatePropStoreForLauncherItem@CAppResolver@@AEAAJPEAUIAppResolverDataLayer@@PEAUIShortcutInfo.c)
 *     ?GetShortcutByIndex@CCacheInstance@@QEBAPEBVCCacheShortcut@@H@Z @ 0x18025CFB8 (-GetShortcutByIndex@CCacheInstance@@QEBAPEBVCCacheShortcut@@H@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18026575C (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     IPropertyStore_SetIDList @ 0x1804F6B48 (IPropertyStore_SetIDList.c)
 *     ??$MakeAndInitialize@VCShortcutInfo@@UIShortcutInfo@@PEBXAEAPEBVCCacheShortcut@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@@012@$$QEAPEBXAEAPEBVCCacheShortcut@@@Z @ 0x180567178 (--$MakeAndInitialize@VCShortcutInfo@@UIShortcutInfo@@PEBXAEAPEBVCCacheShortcut@@@De_ea_180567178.c)
 *     ?GetDirectoryCount@CCacheInstance@@QEBAHXZ @ 0x18056C720 (-GetDirectoryCount@CCacheInstance@@QEBAHXZ.c)
 */

__int64 __fastcall CAppResolver::EnumCachedItems(
        CAppResolverCacheManager **this,
        const ITEMIDLIST *a2,
        const struct _GUID *a3,
        void **a4)
{
  const ITEMIDLIST *v5; // rsi
  CCacheInstance *CacheInstance; // rax
  CCacheInstance *v8; // rbx
  int v9; // edi
  int ShortcutCount; // r12d
  CCacheInstance *v11; // rcx
  const struct _GUID *v12; // rdx
  int v13; // eax
  __int64 v14; // r13
  int v15; // r11d
  int v16; // r14d
  unsigned int *ShortcutByIndex; // rax
  int v18; // r11d
  const ITEMIDLIST *v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  const ITEMIDLIST *v22; // rcx
  const struct _ITEMIDLIST_RELATIVE *v23; // rdi
  CAppResolverCacheManager *v24; // rsi
  struct IAppResolverDataLayer *v25; // rdx
  __int64 v26; // r15
  int v27; // r14d
  __int64 i; // rsi
  __int64 v29; // rdi
  __int64 v30; // rcx
  __int64 v31; // rax
  const ITEMIDLIST *v32; // rdx
  __int64 v33; // rax
  const struct _ITEMIDLIST_RELATIVE *v34; // r8
  int v35; // eax
  __int64 v38; // [rsp+38h] [rbp-C8h] BYREF
  void **v39; // [rsp+40h] [rbp-C0h]
  const struct _GUID *v40; // [rsp+48h] [rbp-B8h]
  __int16 v41; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v42; // [rsp+58h] [rbp-A8h]
  void *ppv; // [rsp+68h] [rbp-98h] BYREF
  void *v44; // [rsp+70h] [rbp-90h] BYREF
  void *v45; // [rsp+78h] [rbp-88h] BYREF
  struct IShortcutInfo *v46; // [rsp+80h] [rbp-80h] BYREF
  __int64 v47; // [rsp+88h] [rbp-78h] BYREF
  CCacheInstance *v48; // [rsp+90h] [rbp-70h] BYREF
  void *v49[10]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  v5 = a2;
  v39 = a4;
  v40 = a3;
  AppResolverTelemetry::WatchCurrentThread((__int64)v49, (__int64)"AppResolver_EnumCachedItems");
  *a4 = 0LL;
  CacheInstance = CAppResolverCacheManager::GetCacheInstance(this[8]);
  v48 = CacheInstance;
  v8 = CacheInstance;
  if ( CacheInstance )
  {
    ShortcutCount = CCacheInstance::GetShortcutCount(CacheInstance);
    v45 = 0LL;
    LODWORD(ppv) = CCacheInstance::GetDirectoryCount(v11);
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v45);
    v13 = CEnumerableObjectCollection::CreateInstance((int)ppv + ShortcutCount, v12, &v45);
    v9 = v13;
    if ( v13 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x261,
        (__int64)"shell\\shell32\\appresolver.cpp",
        (const char *)(unsigned int)v13);
    if ( v9 >= 0 )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this[8] + 2) + 40LL))(*((_QWORD *)this[8] + 2));
      v14 = *((_QWORD *)v8 + 2);
      v15 = -1;
      v16 = 0;
      if ( ShortcutCount > 0 )
      {
        do
        {
          ShortcutByIndex = (unsigned int *)CCacheInstance::GetShortcutByIndex(v8, v16);
          v44 = ShortcutByIndex;
          if ( ShortcutByIndex[3] == v18 )
            v19 = 0LL;
          else
            v19 = (const ITEMIDLIST *)(v14 + ShortcutByIndex[3]);
          v20 = ShortcutByIndex[2];
          if ( (_DWORD)v20 == v18 )
            v21 = 0LL;
          else
            v21 = v20 + v14;
          if ( *(_DWORD *)(v21 + 8) == v18 )
            v22 = 0LL;
          else
            v22 = (const ITEMIDLIST *)(v14 + *(unsigned int *)(v21 + 8));
          v23 = (const struct _ITEMIDLIST_RELATIVE *)ILCombine(v22, v19);
          if ( ILIsParent(v5, (LPCITEMIDLIST)v23, 1) )
          {
            v47 = 0LL;
            v24 = this[9];
            Microsoft::WRL::ComPtr<IAppResolverDataLayer>::InternalRelease(&v47);
            if ( (*(int (__fastcall **)(CAppResolverCacheManager *, __int64 *))(*(_QWORD *)v24 + 24LL))(v24, &v47) >= 0 )
            {
              v46 = 0LL;
              v38 = *((_QWORD *)v8 + 2);
              if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CShortcutInfo,IShortcutInfo,void const *,CCacheShortcut const * &>(
                          (__int64 *)&v46,
                          &v38,
                          &v44) >= 0 )
              {
                v44 = 0LL;
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v44);
                if ( (int)CAppResolver::_CreatePropStoreForLauncherItem(
                            (CAppResolver *)(this - 3),
                            v25,
                            v46,
                            &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                            &v44) >= 0
                  && (int)IPropertyStore_SetIDList((__int64)v44, (__int64)&PKEY_DelegateIDList, v23) >= 0 )
                {
                  (*(void (__fastcall **)(void *, void *))(*(_QWORD *)v45 + 40LL))(v45, v44);
                }
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v44);
              }
              Microsoft::WRL::ComPtr<IShortcutInfo>::InternalRelease((__int64 *)&v46);
            }
            Microsoft::WRL::ComPtr<IAppResolverDataLayer>::InternalRelease(&v47);
            v5 = a2;
          }
          CoTaskMemFree(v23);
          ++v16;
        }
        while ( v16 < ShortcutCount );
        v15 = -1;
      }
      v26 = (int)ppv;
      v27 = 0;
      for ( i = 0LL; i < v26; v15 = -1 )
      {
        v29 = 0LL;
        if ( i >= 0 && v27 < (int)CCacheInstance::GetDirectoryCount(v8) )
        {
          v30 = *(unsigned int *)(*((_QWORD *)v8 + 4) + 60LL);
          v31 = (_DWORD)v30 == v15 ? 0LL : *((_QWORD *)v8 + 2) + v30;
          if ( *(_DWORD *)(v31 + 4 * i) != v15 )
            v29 = *((_QWORD *)v8 + 2) + *(unsigned int *)(v31 + 4 * i);
        }
        if ( *(_DWORD *)(v29 + 8) == v15 )
          v32 = 0LL;
        else
          v32 = (const ITEMIDLIST *)(v14 + *(unsigned int *)(v29 + 8));
        if ( ILIsParent(a2, v32, 1) )
        {
          ppv = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
          if ( PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv) >= 0 )
          {
            v33 = *(_DWORD *)(v29 + 12) == -1 ? 0LL : v14 + *(unsigned int *)(v29 + 12);
            v42 = v33;
            v41 = 31;
            if ( (*(int (__fastcall **)(void *, const PROPERTYKEY *, __int16 *))(*(_QWORD *)ppv + 48LL))(
                   ppv,
                   &PKEY_ItemNameDisplay,
                   &v41) >= 0 )
            {
              v34 = *(_DWORD *)(v29 + 8) == -1
                  ? 0LL
                  : (const struct _ITEMIDLIST_RELATIVE *)(v14 + *(unsigned int *)(v29 + 8));
              if ( (int)IPropertyStore_SetIDList((__int64)ppv, (__int64)&PKEY_DelegateIDList, v34) >= 0 )
                (*(void (__fastcall **)(void *, void *))(*(_QWORD *)v45 + 40LL))(v45, ppv);
            }
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
        }
        ++v27;
        ++i;
      }
      v35 = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))v45)(v45, v40, v39);
      v9 = v35;
      if ( v35 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x291,
          (__int64)"shell\\shell32\\appresolver.cpp",
          (const char *)(unsigned int)v35);
    }
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v45);
  }
  else
  {
    v9 = -2147024882;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x25B,
      (__int64)"shell\\shell32\\appresolver.cpp",
      (const char *)0x8007000ELL);
  }
  CTSmartObj<CCacheInstance *,CTSmartPtr_PolicyComplete<CTContainer_PolicyRelease<CCacheInstance>>>::Release(&v48);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(v49);
  return (unsigned int)v9;
}
