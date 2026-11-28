/*
 * XREFs of ?GetRelativeImageLocation@CBasicSplashScreenLayout@SplashScreen@@UEAA?AURect@Foundation@Windows@@XZ @ 0x1804D3B60
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_PhysicalRectToScaledRectWithRounding@CBasicSplashScreenLayout@SplashScreen@@KA?AURect@Foundation@Windows@@IAEBU345@@Z @ 0x1804D3C74 (-_PhysicalRectToScaledRectWithRounding@CBasicSplashScreenLayout@SplashScreen@@KA-AURect@Foundati.c)
 */

Windows::Foundation::Rect *__fastcall SplashScreen::CBasicSplashScreenLayout::GetRelativeImageLocation(
        SplashScreen::CBasicSplashScreenLayout *this,
        Windows::Foundation::Rect *result)
{
  Windows::Foundation::Rect v4; // xmm0
  Windows::Foundation::Rect *v5; // rax
  Windows::Foundation::Rect resulta; // [rsp+20h] [rbp-38h] BYREF
  Windows::Foundation::Rect physicalRect; // [rsp+30h] [rbp-28h] BYREF

  this->GetPhysicalImageLocation(this, &physicalRect);
  v4 = (Windows::Foundation::Rect)_mm_loadu_si128((const __m128i *)SplashScreen::CBasicSplashScreenLayout::_PhysicalRectToScaledRectWithRounding(
                                                                     &resulta,
                                                                     this->_scaleFactor,
                                                                     &physicalRect));
  v5 = result;
  *result = v4;
  return v5;
}
