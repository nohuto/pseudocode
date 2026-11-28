/*
 * XREFs of ?GetPhysicalImageLocation@CBasicSplashScreenLayout@SplashScreen@@UEAA?AURect@Foundation@Windows@@XZ @ 0x1804D3A60
 * Callers:
 *     ?LoadSplashScreenImageWithWindow@@YAJPEAUHWND__@@PEBGW4SPLASHSCREEN_IMAGE_TYPE@@PEAPEAUHBITMAP__@@@Z @ 0x180448988 (-LoadSplashScreenImageWithWindow@@YAJPEAUHWND__@@PEBGW4SPLASHSCREEN_IMAGE_TYPE@@PEAPEAUHBITMAP__.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_CenterImageWithRounding@CBasicSplashScreenLayout@SplashScreen@@KA?AURect@Foundation@Windows@@AEBUSize@45@AEBU345@@Z @ 0x1804D3BCC (-_CenterImageWithRounding@CBasicSplashScreenLayout@SplashScreen@@KA-AURect@Foundation@Windows@@A.c)
 */

Windows::Foundation::Rect *__fastcall SplashScreen::CBasicSplashScreenLayout::GetPhysicalImageLocation(
        SplashScreen::CBasicSplashScreenLayout *this,
        Windows::Foundation::Rect *result)
{
  SPLASHSCREEN_IMAGE_TYPE v4; // eax
  unsigned int scaleFactor; // edx
  SPLASHSCREEN_IMAGE_TYPE v6; // esi
  int v7; // eax
  unsigned int v8; // edx
  float v9; // xmm6_4
  float v10; // xmm1_4
  float v11; // xmm6_4
  float v12; // xmm1_4
  Windows::Foundation::Rect v13; // xmm0
  Windows::Foundation::Rect *v14; // rax
  Windows::Foundation::Rect resulta; // [rsp+20h] [rbp-48h] BYREF
  Windows::Foundation::Rect imageRect; // [rsp+30h] [rbp-38h] BYREF

  v4 = this->GetImageType(this);
  scaleFactor = this->_scaleFactor;
  v6 = v4;
  *(_QWORD *)&imageRect.X = 0LL;
  *(_QWORD *)&imageRect.Width = 0LL;
  v7 = MulDiv(300, scaleFactor, 100);
  v8 = this->_scaleFactor;
  v9 = (float)v7;
  imageRect.Height = (float)v7;
  v10 = (float)MulDiv(620, v8, 100);
  imageRect.Width = v10;
  if ( v6 == SSIT_MEDIUM )
  {
    v11 = v9 * 0.75;
    v12 = v10 * 0.75;
LABEL_5:
    imageRect.Width = v12;
    imageRect.Height = v11;
    goto LABEL_6;
  }
  if ( v6 == SSIT_SMALL )
  {
    v11 = v9 * 0.5;
    v12 = v10 * 0.5;
    goto LABEL_5;
  }
LABEL_6:
  v13 = (Windows::Foundation::Rect)_mm_loadu_si128((const __m128i *)SplashScreen::CBasicSplashScreenLayout::_CenterImageWithRounding(
                                                                      &resulta,
                                                                      &this->_size,
                                                                      &imageRect));
  v14 = result;
  *result = v13;
  return v14;
}
