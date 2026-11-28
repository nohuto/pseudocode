/*
 * XREFs of sub_18043CAA4 @ 0x18043CAA4
 * Callers:
 *     sub_18043C600 @ 0x18043C600 (sub_18043C600.c)
 *     sub_18043C9A0 @ 0x18043C9A0 (sub_18043C9A0.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1804398F0 @ 0x1804398F0 (sub_1804398F0.c)
 */

__int64 __fastcall sub_18043CAA4(__int64 a1, _DWORD *a2)
{
  unsigned int v2; // eax
  __m128i v3; // xmm0
  int v4; // eax
  int v5; // eax
  unsigned int v6; // ebx
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  unsigned __int32 v10; // [rsp+40h] [rbp+8h] BYREF
  float v11; // [rsp+44h] [rbp+Ch]

  v2 = a2[2] - *a2;
  v8[0] = a1;
  v3 = _mm_cvtsi32_si128(v2);
  v4 = a2[3] - a2[1];
  v10 = _mm_cvtepi32_ps(v3).m128_u32[0];
  v8[1] = &v10;
  v11 = (float)v4;
  v5 = sub_1804398F0((__int64)v8);
  v6 = v5;
  if ( v5 >= 0 )
    return 0LL;
  sub_1800E45D0((int)retaddr, 657, (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp", v5);
  return v6;
}
