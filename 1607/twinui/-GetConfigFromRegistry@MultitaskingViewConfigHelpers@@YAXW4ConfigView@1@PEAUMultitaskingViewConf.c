/*
 * XREFs of ?GetConfigFromRegistry@MultitaskingViewConfigHelpers@@YAXW4ConfigView@1@PEAUMultitaskingViewConfig@@@Z @ 0x18013BA7C
 * Callers:
 *     ?Show@CSnapAssistViewHost@@UEAAJPEAUtagRECT@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z @ 0x180016FC0 (-Show@CSnapAssistViewHost@@UEAAJPEAUtagRECT@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z.c)
 *     ?RuntimeClassInitialize@CAllUpViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUITabletModeController@@PEAUITabletModeViewManager@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUIShellTargetingContractManager@@@Z @ 0x18001A728 (-RuntimeClassInitialize@CAllUpViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManager.c)
 *     ?RuntimeClassInitialize@CAltTabViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUIMultitaskingViewGestureState@@@Z @ 0x18013A8EC (-RuntimeClassInitialize@CAltTabViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManage.c)
 *     ?RuntimeClassInitialize@CPPIAllUpViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUITabletModeViewManager@@@Z @ 0x18042805C (-RuntimeClassInitialize@CPPIAllUpViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewMana.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800C4F60 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x1800CA8A4 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F2FD0 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDefaultConfig@MultitaskingViewConfigHelpers@@YAXW4ConfigView@1@PEAUMultitaskingViewConfig@@@Z @ 0x18013BC28 (-GetDefaultConfig@MultitaskingViewConfigHelpers@@YAXW4ConfigView@1@PEAUMultitaskingViewConfig@@@.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?_ReadFrameMetrics@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@AEAUFrameMetrics@@@Z @ 0x18042A220 (-_ReadFrameMetrics@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@AEAUFrameMetrics@@@Z.c)
 *     ?_ReadGridMetrics@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@AEAUGridMetrics@@@Z @ 0x18042A3CC (-_ReadGridMetrics@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@AEAUGridMetrics@@@Z.c)
 *     ?_ReadVirtualDesktopMetrics@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@AEAUVirtualDesktopMetrics@@@Z @ 0x18042A80C (-_ReadVirtualDesktopMetrics@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@AEAUVirtualDesktopMetr.c)
 */

void __fastcall MultitaskingViewConfigHelpers::GetConfigFromRegistry(__int64 a1, _OWORD *a2)
{
  int v3; // r10d
  int v4; // r10d
  const wchar_t *v5; // r8
  int v6; // eax
  struct GridMetrics *v7; // r8
  __int64 v8; // rcx
  _OWORD *v9; // rax
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm1
  int v18; // r10d
  int v19; // r10d
  struct VirtualDesktopMetrics *v20; // r8
  struct FrameMetrics *v21; // r8
  HKEY phkResult; // [rsp+30h] [rbp-D0h] BYREF
  LPCWSTR lpSubKey[3]; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v24[8]; // [rsp+50h] [rbp-B0h] BYREF
  HKEY__ v25; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v26; // [rsp+C8h] [rbp-38h]
  __int64 v27; // [rsp+D0h] [rbp-30h]
  __int64 v28; // [rsp+130h] [rbp+30h]
  __int64 v29; // [rsp+1D8h] [rbp+D8h]
  HKEY__ v30; // [rsp+258h] [rbp+158h] BYREF
  __int64 v31; // [rsp+278h] [rbp+178h]
  __int64 v32; // [rsp+2F0h] [rbp+1F0h]
  HKEY__ v33; // [rsp+300h] [rbp+200h] BYREF
  __int64 v34; // [rsp+3B8h] [rbp+2B8h]
  __int64 v35; // [rsp+470h] [rbp+370h]
  wil::details::in1diag3 *retaddr; // [rsp+508h] [rbp+408h]

  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  MultitaskingViewConfigHelpers::GetDefaultConfig(a1, v24);
  if ( !v3 )
    goto LABEL_13;
  v4 = v3 - 1;
  if ( !v4 )
  {
    v5 = L"AltTabViewHost";
    goto LABEL_4;
  }
  v18 = v4 - 1;
  if ( !v18 )
  {
    v5 = L"SnapAssistView";
    goto LABEL_4;
  }
  v19 = v18 - 1;
  if ( v19 )
  {
    if ( v19 == 1 )
    {
      v5 = L"TestHost";
      goto LABEL_4;
    }
LABEL_13:
    v5 = L"AllUpView";
    goto LABEL_4;
  }
  v5 = L"PPIAllUpView";
LABEL_4:
  memset(lpSubKey, 0, sizeof(lpSubKey));
  v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         (unsigned __int16 **)lpSubKey,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\MultitaskingView\\%s",
         v5);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x61,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\config.cpp",
      (const char *)(unsigned int)v6);
  }
  else
  {
    Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&phkResult);
    if ( !RegOpenKeyExW(HKEY_CURRENT_USER, lpSubKey[0], 0, 0x20019u, &phkResult) )
    {
      MultitaskingViewConfigHelpers::_ReadGridMetrics((MultitaskingViewConfigHelpers *)phkResult, &v25, v7);
      MultitaskingViewConfigHelpers::_ReadVirtualDesktopMetrics((MultitaskingViewConfigHelpers *)phkResult, &v33, v20);
      MultitaskingViewConfigHelpers::_ReadFrameMetrics((MultitaskingViewConfigHelpers *)phkResult, &v30, v21);
    }
    CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&phkResult);
  }
  v8 = 9LL;
  v9 = v24;
  do
  {
    v10 = v9[1];
    *a2 = *v9;
    v11 = v9[2];
    a2[1] = v10;
    v12 = v9[3];
    a2[2] = v11;
    v13 = v9[4];
    a2[3] = v12;
    v14 = v9[5];
    a2[4] = v13;
    v15 = v9[6];
    a2[5] = v14;
    v16 = v9[7];
    v9 += 8;
    a2[6] = v15;
    a2 += 8;
    *(a2 - 1) = v16;
    --v8;
  }
  while ( v8 );
  v17 = v9[1];
  *a2 = *v9;
  a2[1] = v17;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpSubKey);
}
