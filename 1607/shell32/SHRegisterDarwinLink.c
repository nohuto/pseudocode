/*
 * XREFs of SHRegisterDarwinLink @ 0x180073E60
 * Callers:
 *     ?GetAppPathFromLink@CAppResolverLinkParse@@SAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAPEAG2PEAK@Z @ 0x1800A1BB4 (-GetAppPathFromLink@CAppResolverLinkParse@@SAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAPEAG2PEAK@Z.c)
 *     ?RegisterDarwinLink@AppResolverCacheHelpers@@YAXPEBVCCacheShortcut@@PEBX_N@Z @ 0x180142F18 (-RegisterDarwinLink@AppResolverCacheHelpers@@YAXPEBVCCacheShortcut@@PEBX_N@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x180070870 (Str_SetPtrW.c)
 *     DPA_Create @ 0x180070A30 (DPA_Create.c)
 *     ?GetDarwinIndex@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCDarwinAd@@@Z @ 0x180074010 (-GetDarwinIndex@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCDarwinAd@@@Z.c)
 *     ?CheckInstalled@CDarwinAd@@QEAAXXZ @ 0x180074110 (-CheckInstalled@CDarwinAd@@QEAAXXZ.c)
 *     DPA_InsertPtr @ 0x1800E0E70 (DPA_InsertPtr.c)
 *     DPA_DestroyCallback @ 0x180107FD0 (DPA_DestroyCallback.c)
 *     ??_GCDarwinAd@@QEAAPEAXI@Z @ 0x180142F90 (--_GCDarwinAd@@QEAAPEAXI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

_BOOL8 __fastcall SHRegisterDarwinLink(struct _ITEMIDLIST_ABSOLUTE *a1, LPCWSTR psz, int a3)
{
  BOOL v3; // esi
  const struct _ITEMIDLIST_ABSOLUTE *v6; // rbp
  int DarwinIndex; // eax
  CDarwinAd *v8; // rbx
  LPWSTR *v9; // rax
  struct _DPA *v10; // rax
  unsigned int v11; // edx
  struct _DPA *v13; // rbx
  CDarwinAd *v14; // [rsp+50h] [rbp+8h] BYREF

  v3 = 0;
  v6 = a1;
  if ( a1 )
  {
    v14 = 0LL;
    AcquireSRWLockShared(&g_srwDarwinAdsLock);
    DarwinIndex = GetDarwinIndex(v6, &v14);
    v8 = v14;
    if ( DarwinIndex != -1 )
      v3 = v14 != 0LL;
    ReleaseSRWLockShared(&g_srwDarwinAdsLock);
    if ( v3 )
      goto LABEL_12;
    v9 = (LPWSTR *)operator new(0x20uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    v8 = (CDarwinAd *)v9;
    if ( v9 )
    {
      *((_DWORD *)v9 + 6) = -1;
      v9[1] = 0LL;
      v9[2] = 0LL;
      *v9 = (LPWSTR)v6;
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
        goto LABEL_16;
      }
      CDarwinAd::`scalar deleting destructor'(v8, v11);
    }
LABEL_16:
    CoTaskMemFree(v6);
    return v3;
  }
  if ( !psz )
  {
    AcquireSRWLockExclusive(&g_srwDarwinAdsLock);
    v13 = g_hdpaDarwinAds;
    g_hdpaDarwinAds = 0LL;
    ReleaseSRWLockExclusive(&g_srwDarwinAdsLock);
    if ( v13 )
      g_pfn_DPA_DestroyCallback(v13, s_DarwinAdsDestroyCallback, 0LL);
  }
  return v3;
}
