/*
 * XREFs of ?GetStartMenuMFUList@CStartMenuMFU@@QEAAJIPEAPEAUIEnumStartMenuItem@@PEAPEAUIEnumString@@PEAU_FILETIME@@@Z @ 0x1805A1400
 * Callers:
 *     ?GetStartMenuMFUList@CAppResolver@@UEAAJIPEAPEAUIEnumStartMenuItem@@PEAPEAUIEnumString@@PEAU_FILETIME@@@Z @ 0x180594A80 (-GetStartMenuMFUList@CAppResolver@@UEAAJIPEAPEAUIEnumStartMenuItem@@PEAPEAUIEnumString@@PEAU_FIL.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ @ 0x1800A3A80 (-GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ.c)
 *     ?Release@?$CTSmartObj@PEAVCCacheInstance@@V?$CTSmartPtr_PolicyComplete@V?$CTContainer_PolicyRelease@VCCacheInstance@@@@@@@@QEAAXXZ @ 0x1800D8680 (-Release@-$CTSmartObj@PEAVCCacheInstance@@V-$CTSmartPtr_PolicyComplete@V-$CTContainer_PolicyRele.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CAppEnumerator@@QEAA@PEAVCCacheInstance@@PEAUIAppItemsState@@I@Z @ 0x18059FE2C (--0CAppEnumerator@@QEAA@PEAVCCacheInstance@@PEAUIAppItemsState@@I@Z.c)
 *     ?Enumerate@CAppEnumerator@@QEAAJPEAUIPinnedList@@0@Z @ 0x1805A0A18 (-Enumerate@CAppEnumerator@@QEAAJPEAUIPinnedList@@0@Z.c)
 *     ?GetStartMenuMFUList@CAppEnumerator@@QEAAJPEAPEAUIEnumStartMenuItem@@PEAPEAUIEnumString@@PEAU_FILETIME@@@Z @ 0x1805A1308 (-GetStartMenuMFUList@CAppEnumerator@@QEAAJPEAPEAUIEnumStartMenuItem@@PEAPEAUIEnumString@@PEAU_FI.c)
 *     ?_EnsurePinnedLists@CStartMenuMFU@@AEAAJXZ @ 0x1805A1D1C (-_EnsurePinnedLists@CStartMenuMFU@@AEAAJXZ.c)
 */

__int64 __fastcall CStartMenuMFU::GetStartMenuMFUList(
        LPVOID *ppv,
        int a2,
        struct IEnumStartMenuItem **a3,
        struct IEnumString **a4,
        struct _FILETIME *a5)
{
  struct CCacheInstance *v9; // rbx
  HRESULT Instance; // edi
  CAppEnumerator *v11; // rax
  CAppEnumerator *v12; // rsi
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-58h] BYREF
  CCacheInstance *CacheInstance; // [rsp+38h] [rbp-50h] BYREF

  CacheInstance = CAppResolverCacheManager::GetCacheInstance((CAppResolverCacheManager *)ppv[2]);
  v9 = CacheInstance;
  if ( CacheInstance )
  {
    *(_QWORD *)SecuritySet = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
    Instance = CoCreateInstance(
                 &CLSID_AppItemsState,
                 0LL,
                 3u,
                 &GUID_65088add_98dd_14c7_ca72_41d30620c9b1,
                 (LPVOID *)SecuritySet);
    if ( Instance >= 0 )
    {
      v11 = (CAppEnumerator *)operator new((DirectUI *)0x58, (const struct std::nothrow_t *)&std::nothrow);
      if ( v11 )
        v12 = CAppEnumerator::CAppEnumerator(v11, v9, *(struct IAppItemsState **)SecuritySet, a2);
      else
        v12 = 0LL;
      if ( v12 )
      {
        (*(void (__fastcall **)(CAppEnumerator *))(*(_QWORD *)v12 + 8LL))(v12);
        Instance = CStartMenuMFU::_EnsurePinnedLists(ppv);
        if ( Instance >= 0 )
        {
          Instance = CAppEnumerator::Enumerate(v12, (struct IPinnedList *)*ppv, (struct IPinnedList *)ppv[1]);
          if ( Instance >= 0 )
            Instance = CAppEnumerator::GetStartMenuMFUList(v12, a3, a4, a5);
        }
        (*(void (__fastcall **)(CAppEnumerator *))(*(_QWORD *)v12 + 16LL))(v12);
      }
      else
      {
        Instance = -2147024882;
      }
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
  }
  else
  {
    Instance = -2147024882;
  }
  CTSmartObj<CCacheInstance *,CTSmartPtr_PolicyComplete<CTContainer_PolicyRelease<CCacheInstance>>>::Release(&CacheInstance);
  return (unsigned int)Instance;
}
