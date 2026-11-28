/*
 * XREFs of SHRegisterDarwinLink @ 0x1800D4060
 * Callers:
 *     ?RegisterDarwinLink@AppResolverCacheHelpers@@YAXPEBVCCacheShortcut@@PEBX_N@Z @ 0x180011EB4 (-RegisterDarwinLink@AppResolverCacheHelpers@@YAXPEBVCCacheShortcut@@PEBX_N@Z.c)
 *     ?GetAppPathFromLink@CAppResolverLinkParse@@SAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAPEAG2PEAK@Z @ 0x1801145A8 (-GetAppPathFromLink@CAppResolverLinkParse@@SAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAPEAG2PEAK@Z.c)
 * Callees:
 *     ?GetDarwinIndex@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCDarwinAd@@@Z @ 0x18000B544 (-GetDarwinIndex@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCDarwinAd@@@Z.c)
 *     ??_GCDarwinAd@@QEAAPEAXI@Z @ 0x180011880 (--_GCDarwinAd@@QEAAPEAXI@Z.c)
 *     ?CheckInstalled@CDarwinAd@@QEAAXXZ @ 0x1800118C4 (-CheckInstalled@CDarwinAd@@QEAAXXZ.c)
 *     Str_SetPtrW @ 0x1800C39C0 (Str_SetPtrW.c)
 *     DPA_Create @ 0x1800C4BA0 (DPA_Create.c)
 *     DPA_DestroyCallback @ 0x180111460 (DPA_DestroyCallback.c)
 *     DPA_InsertPtr @ 0x18011B790 (DPA_InsertPtr.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

_BOOL8 __fastcall SHRegisterDarwinLink(ITEMIDLIST *pidl2, LPCWSTR psz, int a3)
{
  BOOL v3; // esi
  ITEMIDLIST *v6; // rbp
  int DarwinIndex; // eax
  struct CDarwinAd *v8; // rbx
  LPWSTR *v9; // rax
  struct _DPA *v10; // rax
  struct _DPA *v12; // rbx
  struct CDarwinAd *v13; // [rsp+50h] [rbp+8h] BYREF

  v3 = 0;
  v6 = pidl2;
  if ( pidl2 )
  {
    v13 = 0LL;
    AcquireSRWLockShared(&g_srwDarwinAdsLock);
    DarwinIndex = GetDarwinIndex(v6, &v13);
    v8 = v13;
    if ( DarwinIndex != -1 )
      v3 = v13 != 0LL;
    ReleaseSRWLockShared(&g_srwDarwinAdsLock);
    if ( v3 )
      goto LABEL_12;
    v9 = (LPWSTR *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    v8 = (struct CDarwinAd *)v9;
    if ( v9 )
    {
      *((_DWORD *)v9 + 6) = -1;
      v9[1] = 0LL;
      v9[2] = 0LL;
      *v9 = &v6->mkid.cb;
      g_pfn_Str_SetPtrW(v9 + 1, psz);
    }
    else
    {
      v8 = 0LL;
    }
    if ( v8 )
    {
      v6 = 0LL;
      AcquireSRWLockExclusive(&g_srwDarwinAdsLock);
      v10 = g_hdpaDarwinAds;
      if ( g_hdpaDarwinAds || (v10 = g_pfn_DPA_Create(5), (g_hdpaDarwinAds = v10) != 0LL) )
      {
        if ( DPA_InsertPtr(v10, 0x7FFFFFFF, v8) >= 0 )
          v3 = 1;
      }
      ReleaseSRWLockExclusive(&g_srwDarwinAdsLock);
      if ( v3 )
      {
LABEL_12:
        if ( a3 )
        {
          AcquireSRWLockExclusive(&g_srwDarwinAdsLock);
          if ( g_hdpaDarwinAds )
            CDarwinAd::CheckInstalled(v8);
          ReleaseSRWLockExclusive(&g_srwDarwinAdsLock);
        }
        goto LABEL_13;
      }
      CDarwinAd::`scalar deleting destructor'(v8);
    }
LABEL_13:
    CoTaskMemFree(v6);
    return v3;
  }
  if ( !psz )
  {
    AcquireSRWLockExclusive(&g_srwDarwinAdsLock);
    v12 = g_hdpaDarwinAds;
    g_hdpaDarwinAds = 0LL;
    ReleaseSRWLockExclusive(&g_srwDarwinAdsLock);
    if ( v12 )
      g_pfn_DPA_DestroyCallback(v12, (PFNDAENUMCALLBACK)s_DarwinAdsDestroyCallback, 0LL);
  }
  return v3;
}
