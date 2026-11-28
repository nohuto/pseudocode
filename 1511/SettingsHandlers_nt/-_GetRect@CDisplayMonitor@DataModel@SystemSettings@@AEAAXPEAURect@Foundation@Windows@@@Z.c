/*
 * XREFs of ?_GetRect@CDisplayMonitor@DataModel@SystemSettings@@AEAAXPEAURect@Foundation@Windows@@@Z @ 0x1800C9EB4
 * Callers:
 *     ?GetValue@CDisplayMonitor@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800C0EE0 (-GetValue@CDisplayMonitor@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?GetViewRect@CDisplayDataSingleton@@UEAAXHPEAUtagRECT@@H@Z @ 0x1800C2160 (-GetViewRect@CDisplayDataSingleton@@UEAAXHPEAUtagRECT@@H@Z.c)
 */

void __fastcall SystemSettings::DataModel::CDisplayMonitor::_GetRect(
        SystemSettings::DataModel::CDisplayMonitor *this,
        struct Windows::Foundation::Rect *a2)
{
  unsigned int v3; // eax
  float top; // xmm1_4
  __m128i v5; // xmm0
  LONG v6; // eax
  struct tagRECT v7; // [rsp+20h] [rbp-28h] BYREF

  CDisplayDataSingleton::GetViewRect((CDisplayDataSingleton *)&g_DisplayDataSingleton, *((_DWORD *)this + 60), &v7, 0);
  v3 = v7.right - v7.left;
  top = (float)v7.top;
  *(float *)a2 = (float)v7.left;
  v5 = _mm_cvtsi32_si128(v3);
  v6 = v7.bottom - v7.top;
  *((float *)a2 + 1) = top;
  *((_DWORD *)a2 + 2) = _mm_cvtepi32_ps(v5).m128_u32[0];
  *((float *)a2 + 3) = (float)v6;
}
