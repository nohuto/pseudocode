/*
 * XREFs of ?GetRelativeImageLocation@CBasicSplashScreenLayout@SplashScreen@@UEAA?AURect@Foundation@Windows@@XZ @ 0x180273F80
 * Callers:
 *     <none>
 * Callees:
 *     ?_PhysicalRectToScaledRectWithRounding@CBasicSplashScreenLayout@SplashScreen@@KA?AURect@Foundation@Windows@@IAEBU345@@Z @ 0x1800B6BAC (-_PhysicalRectToScaledRectWithRounding@CBasicSplashScreenLayout@SplashScreen@@KA-AURect@Foundati.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__m128i *__fastcall SplashScreen::CBasicSplashScreenLayout::GetRelativeImageLocation(int *a1, __m128i *a2)
{
  __m128i v4; // xmm0
  __m128i *result; // rax
  _BYTE v6[16]; // [rsp+20h] [rbp-38h] BYREF
  float v7[4]; // [rsp+30h] [rbp-28h] BYREF

  (*(void (__fastcall **)(int *, float *))(*(_QWORD *)a1 + 32LL))(a1, v7);
  v4 = _mm_loadu_si128((const __m128i *)SplashScreen::CBasicSplashScreenLayout::_PhysicalRectToScaledRectWithRounding(
                                          (__int64)v6,
                                          a1[6],
                                          v7));
  result = a2;
  *a2 = v4;
  return result;
}
