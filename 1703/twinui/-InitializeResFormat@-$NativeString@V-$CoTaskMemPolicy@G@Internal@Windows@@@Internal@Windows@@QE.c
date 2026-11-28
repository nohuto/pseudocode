/*
 * XREFs of ?InitializeResFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1800816C4
 * Callers:
 *     ?RecalculateDesktopName@VirtualDesktopAcessibility@@AEAAJXZ @ 0x18009E25C (-RecalculateDesktopName@VirtualDesktopAcessibility@@AEAAJXZ.c)
 *     ?_SetTitle@VirtualDesktopItemCollection@@AEAAXPEAUIVirtualDesktopItem@@@Z @ 0x1800F27A8 (-_SetTitle@VirtualDesktopItemCollection@@AEAAXPEAUIVirtualDesktopItem@@@Z.c)
 *     ?GetFormattedEnterpriseId@BadgeWindowUtils@@YAJPEBGPEAPEAG@Z @ 0x18025B730 (-GetFormattedEnterpriseId@BadgeWindowUtils@@YAJPEBGPEAPEAG@Z.c)
 *     ?SetEnterpriseId@BadgeWindowAccessibility@@UEAAJPEBG@Z @ 0x18025E0E0 (-SetEnterpriseId@BadgeWindowAccessibility@@UEAAJPEBG@Z.c)
 *     ?UpdateDrag@JointResizeAcc@@UEAAXPEAUIApplicationView@@0@Z @ 0x1802D6500 (-UpdateDrag@JointResizeAcc@@UEAAXPEAUIApplicationView@@0@Z.c)
 *     ?_SetDialogTitle@CLockScreenConsentDialog@@AEAAJXZ @ 0x1802FCF5C (-_SetDialogTitle@CLockScreenConsentDialog@@AEAAJXZ.c)
 *     ?ModifySnapContextMenuItemString@AllUpViewController@@AEAAJPEAUIApplicationView@@PEAUHMENU__@@II@Z @ 0x180323520 (-ModifySnapContextMenuItemString@AllUpViewController@@AEAAJPEAUIApplicationView@@PEAUHMENU__@@II.c)
 *     ?InitPlaceMode@CDragVisualAcc@@UEAAXPEAUIApplicationView@@PEAUIAppLayout@@@Z @ 0x180498B00 (-InitPlaceMode@CDragVisualAcc@@UEAAXPEAUIApplicationView@@PEAUIAppLayout@@@Z.c)
 * Callees:
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x180080B28 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short___::_InitializeHelper__lambda_ba3db7aa6f4c4ff7c0aefa43081dccfe___ @ 0x18008147C (Windows--Internal--NativeString_Windows--Internal--CoTaskMemPolicy_unsigned_short___--_Initializ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResFormat(
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *this,
        HMODULE hInstance,
        unsigned int uId,
        ...)
{
  wchar_t *pszStringData; // rdi
  int v5; // ebx
  unsigned __int16 v7; // [rsp+30h] [rbp-38h] BYREF
  wchar_t *plen[2]; // [rsp+38h] [rbp-30h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszFormat; // [rsp+48h] [rbp-20h] BYREF
  va_list pszFormat; // [rsp+A8h] [rbp+40h] BYREF

  va_start(pszFormat, uId);
  plen[1] = (wchar_t *)-2LL;
  pszStringData = 0LL;
  memset(&spszFormat, 0, sizeof(spszFormat));
  v5 = -2147467259;
  if ( Windows::Internal::ResourceString::FindAndSize(hInstance, uId, uId, (const wchar_t **)plen, &v7) )
  {
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           &spszFormat,
           plen[0],
           v7);
    pszStringData = spszFormat._pszStringData;
  }
  if ( v5 >= 0 )
    v5 = Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short___::_InitializeHelper__lambda_ba3db7aa6f4c4ff7c0aefa43081dccfe___(
           this,
           pszStringData,
           (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> >::InitializeFormat::__l2::<lambda_ba3db7aa6f4c4ff7c0aefa43081dccfe> *)pszFormat);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszFormat);
  return (unsigned int)v5;
}
