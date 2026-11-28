/*
 * XREFs of ?GetPhysicalImageLocation@CBasicSplashScreenLayout@SplashScreen@@UEAA?AURect@Foundation@Windows@@XZ @ 0x1800B6AA0
 * Callers:
 *     ?_SelfLayoutDoLayout@CSplashScreenElement@@UEAAXHH@Z @ 0x18002C340 (-_SelfLayoutDoLayout@CSplashScreenElement@@UEAAXHH@Z.c)
 *     ?_get_ImageLocationInternal@CSplashScreen@@AEAA?AURect@Foundation@Windows@@XZ @ 0x1800B6644 (-_get_ImageLocationInternal@CSplashScreen@@AEAA-AURect@Foundation@Windows@@XZ.c)
 *     ?LoadSplashScreenImageWithWindow@@YAJPEAUHWND__@@PEBGW4SPLASHSCREEN_IMAGE_TYPE@@PEAPEAUHBITMAP__@@@Z @ 0x18019F9F0 (-LoadSplashScreenImageWithWindow@@YAJPEAUHWND__@@PEBGW4SPLASHSCREEN_IMAGE_TYPE@@PEAPEAUHBITMAP__.c)
 * Callees:
 *     ?_CenterImageWithRounding@CBasicSplashScreenLayout@SplashScreen@@KA?AURect@Foundation@Windows@@AEBUSize@45@AEBU345@@Z @ 0x1800AF208 (-_CenterImageWithRounding@CBasicSplashScreenLayout@SplashScreen@@KA-AURect@Foundation@Windows@@A.c)
 *     ?GetImageType@CBasicSplashScreenLayout@SplashScreen@@UEAA?AW4SPLASHSCREEN_IMAGE_TYPE@@XZ @ 0x1800B6A50 (-GetImageType@CBasicSplashScreenLayout@SplashScreen@@UEAA-AW4SPLASHSCREEN_IMAGE_TYPE@@XZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__m128i *__fastcall SplashScreen::CBasicSplashScreenLayout::GetPhysicalImageLocation(__int64 a1, __m128i *a2)
{
  __int64 (*v4)(void); // rax
  int ImageType; // eax
  int v6; // edx
  int v7; // edi
  int v8; // eax
  int v9; // edx
  float v10; // xmm6_4
  float v11; // xmm1_4
  __m128i v12; // xmm0
  __m128i *result; // rax
  float v14; // xmm6_4
  float v15; // xmm1_4
  _BYTE v16[16]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v17; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int64 v18; // [rsp+38h] [rbp-30h]

  v4 = *(__int64 (**)(void))(*(_QWORD *)a1 + 48LL);
  if ( (char *)v4 == (char *)SplashScreen::CBasicSplashScreenLayout::GetImageType )
    ImageType = SplashScreen::CBasicSplashScreenLayout::GetImageType(a1);
  else
    ImageType = v4();
  v6 = *(_DWORD *)(a1 + 24);
  v7 = ImageType;
  v17 = 0LL;
  v18 = 0LL;
  v8 = MulDiv(300, v6, 100);
  v9 = *(_DWORD *)(a1 + 24);
  v10 = (float)v8;
  *((float *)&v18 + 1) = (float)v8;
  v11 = (float)MulDiv(620, v9, 100);
  *(float *)&v18 = v11;
  if ( v7 == 1 )
  {
    v14 = v10 * 0.75;
    v15 = v11 * 0.75;
    goto LABEL_7;
  }
  if ( !v7 )
  {
    v14 = v10 * 0.5;
    v15 = v11 * 0.5;
LABEL_7:
    v18 = __PAIR64__(LODWORD(v14), LODWORD(v15));
  }
  v12 = _mm_loadu_si128((const __m128i *)SplashScreen::CBasicSplashScreenLayout::_CenterImageWithRounding(
                                           (__int64)v16,
                                           (float *)(a1 + 8),
                                           (__int64)&v17));
  result = a2;
  *a2 = v12;
  return result;
}
