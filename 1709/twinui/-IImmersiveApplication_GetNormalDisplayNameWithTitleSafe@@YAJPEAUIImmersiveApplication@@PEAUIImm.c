/*
 * XREFs of ?IImmersiveApplication_GetNormalDisplayNameWithTitleSafe@@YAJPEAUIImmersiveApplication@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAPEAG@Z @ 0x1804771D4
 * Callers:
 *     ?GetViewTitle@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z @ 0x1800CD708 (-GetViewTitle@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x180069E00 (-IsBiDiLocale@@YAHK@Z.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800CD494 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IImmersiveApplication_GetNormalDisplayNameWithTitleSafe(
        IImmersiveApplication *pImmApp,
        IImmersiveApplicationManagerSafeForSyncCallouts *ppsz,
        wchar_t **a3)
{
  IImmersiveApplication_vtbl *v5; // rax
  int v6; // esi
  IImmersiveApplication_vtbl *v7; // rcx
  wchar_t *pszStringData; // rbx
  LANGID ThreadUILanguage; // ax
  int v10; // eax
  const wchar_t *v11; // rdx
  wchar_t *v12; // rax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppDisplayName; // [rsp+20h] [rbp-30h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszTitle; // [rsp+38h] [rbp-18h] BYREF

  *a3 = 0LL;
  memset(&spszAppDisplayName, 0, sizeof(spszAppDisplayName));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppDisplayName);
  v5 = pImmApp->__vftable;
  spszAppDisplayName._pszStringData = 0LL;
  spszAppDisplayName._cchStringData = -1LL;
  spszAppDisplayName._cchStringDataCapacity = -1LL;
  v6 = v5->GetDisplayName(pImmApp, &spszAppDisplayName._pszStringData);
  if ( v6 >= 0 )
  {
    memset(&spszTitle, 0, sizeof(spszTitle));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszTitle);
    v7 = pImmApp->__vftable;
    spszTitle._cchStringData = -1LL;
    spszTitle._cchStringDataCapacity = -1LL;
    if ( v7->GetTitle(pImmApp, &spszTitle._pszStringData) < 0 )
      goto LABEL_7;
    pszStringData = spszAppDisplayName._pszStringData;
    ThreadUILanguage = GetThreadUILanguage();
    v10 = IsBiDiLocale(ThreadUILanguage);
    v11 = asc_18053D970;
    if ( !v10 )
      v11 = asc_18053D980;
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                &spszTitle,
                v11,
                pszStringData) < 0 )
    {
LABEL_7:
      v12 = spszAppDisplayName._pszStringData;
      memset(&spszAppDisplayName, 0, sizeof(spszAppDisplayName));
    }
    else
    {
      v12 = spszTitle._pszStringData;
      memset(&spszTitle, 0, sizeof(spszTitle));
    }
    *a3 = v12;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszTitle);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppDisplayName);
  return (unsigned int)v6;
}
