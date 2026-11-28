/*
 * XREFs of ?_GetRect@DisplayMonitor@DataModel@SystemSettings@@AEAAXPEAURect@Foundation@Windows@@@Z @ 0x1800D29A4
 * Callers:
 *     ?GetValue@DisplayMonitor@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800D1DB0 (-GetValue@DisplayMonitor@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::DisplayMonitor::_GetRect(
        SystemSettings::DataModel::DisplayMonitor *this,
        struct Windows::Foundation::Rect *a2)
{
  unsigned int v3; // eax
  float v4; // xmm1_4
  __m128i v5; // xmm0
  int v6; // eax
  int v7; // [rsp+20h] [rbp-38h] BYREF
  int v8; // [rsp+24h] [rbp-34h]
  int v9; // [rsp+28h] [rbp-30h]
  int v10; // [rsp+2Ch] [rbp-2Ch]

  (*(void (__fastcall **)(_QWORD, _QWORD, int *, _QWORD))(**((_QWORD **)this + 24) + 136LL))(
    *((_QWORD *)this + 24),
    *((unsigned int *)this + 46),
    &v7,
    0LL);
  v3 = v9 - v7;
  v4 = (float)v8;
  *(float *)a2 = (float)v7;
  v5 = _mm_cvtsi32_si128(v3);
  v6 = v10 - v8;
  *((float *)a2 + 1) = v4;
  *((_DWORD *)a2 + 2) = _mm_cvtepi32_ps(v5).m128_u32[0];
  *((float *)a2 + 3) = (float)v6;
}
