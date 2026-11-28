/*
 * XREFs of ?_get_ImageLocationInternal@CSplashScreen@@AEAA?AURect@Foundation@Windows@@XZ @ 0x1800B6644
 * Callers:
 *     ?OnSizeChanged@CSplashScreen@@QEAAXPEBUtagRECT@@@Z @ 0x1800B60E8 (-OnSizeChanged@CSplashScreen@@QEAAXPEBUtagRECT@@@Z.c)
 *     ?OnViewAdded@CSplashScreen@@QEAAXPEAUITaskWindow@@@Z @ 0x1800B6330 (-OnViewAdded@CSplashScreen@@QEAAXPEAUITaskWindow@@@Z.c)
 *     ?get_ImageLocation@CSplashScreen@@UEAAJPEAURect@Foundation@Windows@@@Z @ 0x1802AC670 (-get_ImageLocation@CSplashScreen@@UEAAJPEAURect@Foundation@Windows@@@Z.c)
 * Callees:
 *     ?GetNativeWindow@CTaskWindow@@UEBAPEAUHWND__@@XZ @ 0x18009AE70 (-GetNativeWindow@CTaskWindow@@UEBAPEAUHWND__@@XZ.c)
 *     ?GetPhysicalImageLocation@CBasicSplashScreenLayout@SplashScreen@@UEAA?AURect@Foundation@Windows@@XZ @ 0x1800B6AA0 (-GetPhysicalImageLocation@CBasicSplashScreenLayout@SplashScreen@@UEAA-AURect@Foundation@Windows@.c)
 *     ?_PhysicalRectToScaledRectWithRounding@CBasicSplashScreenLayout@SplashScreen@@KA?AURect@Foundation@Windows@@IAEBU345@@Z @ 0x1800B6BAC (-_PhysicalRectToScaledRectWithRounding@CBasicSplashScreenLayout@SplashScreen@@KA-AURect@Foundati.c)
 *     ?GetLegacyModernScaleFactor@@YA?AW4DEVICE_SCALE_FACTOR@@K@Z @ 0x1801921D4 (-GetLegacyModernScaleFactor@@YA-AW4DEVICE_SCALE_FACTOR@@K@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSplashScreen::_get_ImageLocationInternal(__int64 a1, __int64 a2)
{
  CTaskWindow *v4; // rcx
  __int64 (__fastcall *v5)(CTaskWindow *); // rax
  __int64 NativeWindow; // rax
  __int64 v7; // rdi
  const __m128i *v8; // rax
  int v9; // r8d
  enum DEVICE_SCALE_FACTOR LegacyModernScaleFactor; // ebx
  int v12; // eax
  int v13; // ecx
  int v14; // edx
  int v15; // eax
  int v16; // ecx
  int v17; // edx
  int v18; // eax
  int v19; // ecx
  int v20; // edx
  int v21; // eax
  int v22; // ecx
  int v23; // r8d
  int v24; // eax
  int v25; // ecx
  int v26; // r8d
  int v27; // eax
  int v28; // ecx
  int v29; // r8d
  int nNumerator; // [rsp+20h] [rbp-50h] BYREF
  int nDenominator; // [rsp+24h] [rbp-4Ch] BYREF
  _QWORD v32[3]; // [rsp+28h] [rbp-48h] BYREF
  unsigned int v33; // [rsp+40h] [rbp-30h]
  _BYTE v34[16]; // [rsp+48h] [rbp-28h] BYREF
  _QWORD v35[2]; // [rsp+58h] [rbp-18h] BYREF

  if ( !((__int64)(*(_QWORD *)(a1 + 96) - *(_QWORD *)(a1 + 88)) >> 3)
    || ((v4 = **(CTaskWindow ***)(a1 + 88),
         v5 = *(__int64 (__fastcall **)(CTaskWindow *))(*(_QWORD *)v4 + 32LL),
         v5 != CTaskWindow::GetNativeWindow)
      ? (NativeWindow = ((__int64 (*)(void))v5)())
      : (NativeWindow = CTaskWindow::GetNativeWindow(v4)),
        (v7 = NativeWindow) == 0) )
  {
    v7 = *(_QWORD *)(a1 + 136);
  }
  GetSystemScaleFactorForWindow(v7, &nNumerator);
  GetOverrideScaleFactorForWindow(v7, &nDenominator);
  v32[0] = &SplashScreen::CBasicSplashScreenLayout::`vftable';
  v35[0] = 0LL;
  v32[2] = 0LL;
  v32[1] = *(_QWORD *)(a1 + 124);
  v33 = nNumerator;
  SplashScreen::CBasicSplashScreenLayout::GetPhysicalImageLocation(v32, v35);
  v8 = (const __m128i *)SplashScreen::CBasicSplashScreenLayout::_PhysicalRectToScaledRectWithRounding(v34, v33, v35);
  v9 = nDenominator;
  *(__m128i *)a2 = _mm_loadu_si128(v8);
  if ( v9 != 100 )
  {
    v21 = MulDiv((int)*(float *)a2, 100, v9);
    v22 = (int)*(float *)(a2 + 4);
    v23 = nDenominator;
    *(float *)a2 = (float)v21;
    v24 = MulDiv(v22, 100, v23);
    v25 = (int)*(float *)(a2 + 8);
    v26 = nDenominator;
    *(float *)(a2 + 4) = (float)v24;
    v27 = MulDiv(v25, 100, v26);
    v28 = (int)*(float *)(a2 + 12);
    v29 = nDenominator;
    *(float *)(a2 + 8) = (float)v27;
    *(float *)(a2 + 12) = (float)MulDiv(v28, 100, v29);
  }
  if ( *(_BYTE *)(a1 + 160) )
  {
    LegacyModernScaleFactor = GetLegacyModernScaleFactor(nNumerator);
    v12 = MulDiv((int)*(float *)a2, nNumerator, LegacyModernScaleFactor);
    v13 = (int)*(float *)(a2 + 4);
    v14 = nNumerator;
    *(float *)a2 = (float)v12;
    v15 = MulDiv(v13, v14, LegacyModernScaleFactor);
    v16 = (int)*(float *)(a2 + 8);
    v17 = nNumerator;
    *(float *)(a2 + 4) = (float)v15;
    v18 = MulDiv(v16, v17, LegacyModernScaleFactor);
    v19 = (int)*(float *)(a2 + 12);
    v20 = nNumerator;
    *(float *)(a2 + 8) = (float)v18;
    *(float *)(a2 + 12) = (float)MulDiv(v19, v20, LegacyModernScaleFactor);
  }
  return a2;
}
