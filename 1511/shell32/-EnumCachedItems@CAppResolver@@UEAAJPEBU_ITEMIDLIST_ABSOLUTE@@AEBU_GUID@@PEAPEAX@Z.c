/*
 * XREFs of ?EnumCachedItems@CAppResolver@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x1805939A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ILIsParent @ 0x180093930 (ILIsParent.c)
 *     ?InternalRelease@?$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A3200 (-InternalRelease@-$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ @ 0x1800A3A80 (-GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ.c)
 *     ?GetShortcutCount@CCacheInstance@@QEBAHXZ @ 0x1800ACBC0 (-GetShortcutCount@CCacheInstance@@QEBAHXZ.c)
 *     ?Release@?$CTSmartObj@PEAVCCacheInstance@@V?$CTSmartPtr_PolicyComplete@V?$CTContainer_PolicyRelease@VCCacheInstance@@@@@@@@QEAAXXZ @ 0x1800D8680 (-Release@-$CTSmartObj@PEAVCCacheInstance@@V-$CTSmartPtr_PolicyComplete@V-$CTContainer_PolicyRele.c)
 *     ?InternalRelease@?$ComPtr@UIAppResolverDataLayer@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DB554 (-InternalRelease@-$ComPtr@UIAppResolverDataLayer@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_CreatePropStoreForLauncherItem@CAppResolver@@AEAAJPEAUIAppResolverDataLayer@@PEAUIShortcutInfo@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F6128 (-_CreatePropStoreForLauncherItem@CAppResolver@@AEAAJPEAUIAppResolverDataLayer@@PEAUIShortcutInfo.c)
 *     ILCombine @ 0x180111380 (ILCombine.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180112070 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     IPropertyStore_SetIDList @ 0x18011225C (IPropertyStore_SetIDList.c)
 *     ?WatchCurrentThread@AppResolverTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x180112BF4 (-WatchCurrentThread@AppResolverTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetShortcutByIndex@CCacheInstance@@QEBAPEBVCCacheShortcut@@H@Z @ 0x18022164C (-GetShortcutByIndex@CCacheInstance@@QEBAPEBVCCacheShortcut@@H@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x180503840 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$MakeAndInitialize@VCShortcutInfo@@UIShortcutInfo@@PEBXAEAPEBVCCacheShortcut@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@@012@$$QEAPEBXAEAPEBVCCacheShortcut@@@Z @ 0x1805935D0 (--$MakeAndInitialize@VCShortcutInfo@@UIShortcutInfo@@PEBXAEAPEBVCCacheShortcut@@@De_ea_1805935D0.c)
 *     ?GetDirectoryCount@CCacheInstance@@QEBAHXZ @ 0x18059E81C (-GetDirectoryCount@CCacheInstance@@QEBAHXZ.c)
 */

__int64 __fastcall CAppResolver::EnumCachedItems(
        CAppResolverCacheManager **this,
        const ITEMIDLIST *a2,
        const struct _GUID *a3,
        void **a4)
{
  const ITEMIDLIST *v5; // r14
  CCacheInstance *CacheInstance; // rax
  CCacheInstance *v8; // rdi
  int v9; // ebx
  int ShortcutCount; // r12d
  CCacheInstance *v11; // rcx
  const struct _GUID *v12; // rdx
  int v13; // eax
  __int64 v14; // rbx
  int v15; // r15d
  const struct CCacheShortcut *ShortcutByIndex; // rax
  const ITEMIDLIST *v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  const ITEMIDLIST *v20; // rcx
  LPITEMIDLIST v21; // rsi
  CAppResolverCacheManager *v22; // r14
  __int64 v23; // r13
  int v24; // r12d
  __int64 j; // r15
  __int64 v26; // r14
  __int64 v27; // rcx
  __int64 v28; // rax
  const ITEMIDLIST *v29; // rdx
  __int64 v30; // rax
  _WORD *v31; // r8
  int v32; // eax
  __int64 i; // [rsp+30h] [rbp-D0h]
  __int64 v36; // [rsp+40h] [rbp-C0h] BYREF
  void **v37; // [rsp+48h] [rbp-B8h]
  const struct _GUID *v38; // [rsp+50h] [rbp-B0h]
  __int16 v39; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v40; // [rsp+60h] [rbp-A0h]
  void *ppv; // [rsp+70h] [rbp-90h] BYREF
  BOOL v42[2]; // [rsp+78h] [rbp-88h] BYREF
  void *v43; // [rsp+80h] [rbp-80h] BYREF
  struct IAppResolverDataLayer *v44; // [rsp+88h] [rbp-78h] BYREF
  struct IShortcutInfo *v45; // [rsp+90h] [rbp-70h] BYREF
  CCacheInstance *v46; // [rsp+98h] [rbp-68h] BYREF
  void *v47[10]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  v5 = a2;
  v37 = a4;
  v38 = a3;
  AppResolverTelemetry::WatchCurrentThread((wil::ActivityThreadWatcher *)v47, "AppResolver_EnumCachedItems");
  *a4 = 0LL;
  CacheInstance = CAppResolverCacheManager::GetCacheInstance(this[10]);
  v46 = CacheInstance;
  v8 = CacheInstance;
  if ( CacheInstance )
  {
    ShortcutCount = CCacheInstance::GetShortcutCount(CacheInstance);
    v43 = 0LL;
    LODWORD(ppv) = CCacheInstance::GetDirectoryCount(v11);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v43);
    v13 = CEnumerableObjectCollection::CreateInstance((int)ppv + ShortcutCount, v12, &v43);
    v9 = v13;
    if ( v13 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        781LL,
        (__int64)"shell\\shell32\\appresolver.cpp",
        (const char *)(unsigned int)v13);
    if ( v9 >= 0 )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this[10] + 2) + 40LL))(*((_QWORD *)this[10] + 2));
      v14 = *((_QWORD *)v8 + 2);
      v15 = 0;
      for ( i = v14; v15 < ShortcutCount; ++v15 )
      {
        ShortcutByIndex = CCacheInstance::GetShortcutByIndex(v8, v15);
        *(_QWORD *)v42 = ShortcutByIndex;
        if ( *((_DWORD *)ShortcutByIndex + 3) == -1 )
          v17 = 0LL;
        else
          v17 = (const ITEMIDLIST *)(v14 + *((unsigned int *)ShortcutByIndex + 3));
        v18 = *((unsigned int *)ShortcutByIndex + 2);
        if ( (_DWORD)v18 == -1 )
          v19 = 0LL;
        else
          v19 = v14 + v18;
        if ( *(_DWORD *)(v19 + 8) == -1 )
          v20 = 0LL;
        else
          v20 = (const ITEMIDLIST *)(v14 + *(unsigned int *)(v19 + 8));
        v21 = ILCombine(v20, v17);
        if ( ILIsParent(v5, v21, 1) )
        {
          v44 = 0LL;
          v22 = this[11];
          Microsoft::WRL::ComPtr<IAppResolverDataLayer>::InternalRelease((volatile signed __int32 **)&v44);
          if ( (*(int (__fastcall **)(CAppResolverCacheManager *, struct IAppResolverDataLayer **))(*(_QWORD *)v22 + 24LL))(
                 v22,
                 &v44) >= 0 )
          {
            v45 = 0LL;
            v36 = *((_QWORD *)v8 + 2);
            if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CShortcutInfo,IShortcutInfo,void const *,CCacheShortcut const * &>(
                        (__int64 *)&v45,
                        &v36,
                        (__int64 *)v42) >= 0 )
            {
              *(_QWORD *)v42 = 0LL;
              Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v42);
              if ( (int)CAppResolver::_CreatePropStoreForLauncherItem(
                          (CAppResolver *)(this - 3),
                          v44,
                          v45,
                          &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                          (void **)v42) >= 0
                && (int)IPropertyStore_SetIDList(*(__int64 *)v42, (__int64)&PKEY_DelegateIDList, v21) >= 0 )
              {
                (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)v43 + 40LL))(v43, *(_QWORD *)v42);
              }
              Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v42);
            }
            Microsoft::WRL::ComPtr<IShortcutInfo>::InternalRelease((__int64 *)&v45);
          }
          Microsoft::WRL::ComPtr<IAppResolverDataLayer>::InternalRelease((volatile signed __int32 **)&v44);
          v14 = i;
          v5 = a2;
        }
        CoTaskMemFree(v21);
      }
      v23 = (int)ppv;
      v24 = 0;
      for ( j = 0LL; j < v23; ++j )
      {
        v26 = 0LL;
        if ( j >= 0 && v24 < (int)CCacheInstance::GetDirectoryCount(v8) )
        {
          v27 = *(unsigned int *)(*((_QWORD *)v8 + 4) + 60LL);
          v28 = (_DWORD)v27 == -1 ? 0LL : *((_QWORD *)v8 + 2) + v27;
          if ( *(_DWORD *)(v28 + 4 * j) != -1 )
            v26 = *((_QWORD *)v8 + 2) + *(unsigned int *)(v28 + 4 * j);
        }
        if ( *(_DWORD *)(v26 + 8) == -1 )
          v29 = 0LL;
        else
          v29 = (const ITEMIDLIST *)(v14 + *(unsigned int *)(v26 + 8));
        if ( ILIsParent(a2, v29, 1) )
        {
          ppv = 0LL;
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppv);
          if ( PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv) >= 0 )
          {
            v30 = *(_DWORD *)(v26 + 12) == -1 ? 0LL : v14 + *(unsigned int *)(v26 + 12);
            v40 = v30;
            v39 = 31;
            if ( (*(int (__fastcall **)(void *, const PROPERTYKEY *, __int16 *))(*(_QWORD *)ppv + 48LL))(
                   ppv,
                   &PKEY_ItemNameDisplay,
                   &v39) >= 0 )
            {
              v31 = *(_DWORD *)(v26 + 8) == -1 ? 0LL : (_WORD *)(i + *(unsigned int *)(v26 + 8));
              if ( (int)IPropertyStore_SetIDList((__int64)ppv, (__int64)&PKEY_DelegateIDList, v31) >= 0 )
                (*(void (__fastcall **)(void *, void *))(*(_QWORD *)v43 + 40LL))(v43, ppv);
            }
          }
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppv);
        }
        v14 = i;
        ++v24;
      }
      v32 = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))v43)(v43, v38, v37);
      v9 = v32;
      if ( v32 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          829LL,
          (__int64)"shell\\shell32\\appresolver.cpp",
          (const char *)(unsigned int)v32);
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v43);
  }
  else
  {
    v9 = -2147024882;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      775LL,
      (__int64)"shell\\shell32\\appresolver.cpp",
      (const char *)0x8007000ELL);
  }
  CTSmartObj<CCacheInstance *,CTSmartPtr_PolicyComplete<CTContainer_PolicyRelease<CCacheInstance>>>::Release(&v46);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(v47);
  return (unsigned int)v9;
}
