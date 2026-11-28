/*
 * XREFs of ?InitializeResFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1800F29D0
 * Callers:
 *     ?_SetTitle@VirtualDesktopItemCollection@@AEAAXPEAUIVirtualDesktopItem@@@Z @ 0x18014AD40 (-_SetTitle@VirtualDesktopItemCollection@@AEAAXPEAUIVirtualDesktopItem@@@Z.c)
 *     ?GetFormattedEnterpriseId@BadgeWindowUtils@@YAJPEBGPEAPEAG@Z @ 0x1803583F0 (-GetFormattedEnterpriseId@BadgeWindowUtils@@YAJPEBGPEAPEAG@Z.c)
 *     ?SetEnterpriseId@BadgeWindowAccessibility@@UEAAJPEBG@Z @ 0x18035AEB0 (-SetEnterpriseId@BadgeWindowAccessibility@@UEAAJPEBG@Z.c)
 *     ?UpdateDrag@JointResizeAcc@@UEAAXPEAUIApplicationView@@0@Z @ 0x1803DC660 (-UpdateDrag@JointResizeAcc@@UEAAXPEAUIApplicationView@@0@Z.c)
 *     ?_SetDialogTitle@CLockScreenConsentDialog@@AEAAJXZ @ 0x18040A0CC (-_SetDialogTitle@CLockScreenConsentDialog@@AEAAJXZ.c)
 *     ?ModifySnapContextMenuItemString@AllUpViewController@@AEAAJPEAUIApplicationView@@PEAUHMENU__@@II@Z @ 0x18042BCA8 (-ModifySnapContextMenuItemString@AllUpViewController@@AEAAJPEAUIApplicationView@@PEAUHMENU__@@II.c)
 *     ?InitPlaceMode@CDragVisualAcc@@UEAAXPEAUIApplicationView@@PEAUIAppLayout@@@Z @ 0x180564970 (-InitPlaceMode@CDragVisualAcc@@UEAAXPEAUIApplicationView@@PEAUIAppLayout@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$_InitializeHelper@V_lambda_ba3db7aa6f4c4ff7c0aefa43081dccfe_@@@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_ba3db7aa6f4c4ff7c0aefa43081dccfe_@@@Z @ 0x1800F2DB0 (--$_InitializeHelper@V_lambda_ba3db7aa6f4c4ff7c0aefa43081dccfe_@@@-$NativeString@V-$CoTaskMemPol.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1801902C0 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResFormat(
        __int64 a1,
        HINSTANCE a2,
        unsigned int a3,
        ...)
{
  __int64 v4; // rdi
  int v5; // ebx
  __int64 v6; // r9
  unsigned __int16 v8; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int16 *v9[2]; // [rsp+38h] [rbp-30h] BYREF
  _QWORD v10[4]; // [rsp+48h] [rbp-20h] BYREF
  __int64 v11; // [rsp+A8h] [rbp+40h] BYREF
  va_list va; // [rsp+A8h] [rbp+40h]
  va_list va1; // [rsp+B0h] [rbp+48h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v11 = va_arg(va1, _QWORD);
  v9[1] = (unsigned __int16 *)-2LL;
  v4 = 0LL;
  memset(v10, 0, 24);
  v5 = -2147467259;
  if ( Windows::Internal::ResourceString::FindAndSize(a2, a3, a3, (const unsigned __int16 **)v9, &v8) )
  {
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v10,
           (__int64)v9[0],
           v8,
           v6);
    v4 = v10[0];
  }
  if ( v5 >= 0 )
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_InitializeHelper<_lambda_ba3db7aa6f4c4ff7c0aefa43081dccfe_>(
           a1,
           v4,
           (__int64 *)va);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v10);
  return (unsigned int)v5;
}
