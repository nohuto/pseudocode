/*
 * XREFs of sub_1803262DC @ 0x1803262DC
 * Callers:
 *     sub_18030CF10 @ 0x18030CF10 (sub_18030CF10.c)
 *     sub_18031C854 @ 0x18031C854 (sub_18031C854.c)
 *     sub_18031E5F0 @ 0x18031E5F0 (sub_18031E5F0.c)
 * Callees:
 *     sub_18057CD58 @ 0x18057CD58 (sub_18057CD58.c)
 *     sub_18057D0C4 @ 0x18057D0C4 (sub_18057D0C4.c)
 */

float *__fastcall sub_1803262DC(__int64 a1, DirectUI::Element *a2, unsigned __int64 *a3, _DWORD *a4, float *a5)
{
  unsigned __int64 v5; // rbx
  unsigned int v9; // eax
  DirectUI::TouchScrollViewer *v10; // rcx
  unsigned int v11; // eax
  __m128i v12; // xmm0
  float *result; // rax
  float v14; // xmm1_4
  int v15; // [rsp+50h] [rbp+20h] BYREF
  int v16; // [rsp+54h] [rbp+24h]
  unsigned __int64 v17; // [rsp+60h] [rbp+30h] BYREF

  v5 = *a3;
  v15 = 0;
  v16 = 0;
  v17 = v5;
  if ( DirectUI::Element::IsRTL(a2) )
  {
    v9 = sub_18057CD58(a2) - v5 - 1;
    LODWORD(v17) = v9;
    HIDWORD(v5) = HIDWORD(v17);
  }
  else
  {
    v9 = v17;
  }
  v10 = *(DirectUI::TouchScrollViewer **)(a1 + 104);
  v17 = __PAIR64__(HIDWORD(v5), v9);
  if ( !DirectUI::TouchScrollViewer::IsManualVisualSwapInProgress(v10) || (*(_BYTE *)(a1 + 212) & 2) != 0 )
  {
    sub_18057D0C4((_DWORD)a2, *(_QWORD *)(a1 + 136), 0, (unsigned int)&v17, (__int64)&v15);
    v11 = v15;
  }
  else
  {
    sub_18057D0C4((_DWORD)a2, *(_QWORD *)(a1 + 152), 0, (unsigned int)&v17, (__int64)&v15);
    v11 = (int)(float)((float)v15 + *(float *)(a1 + 20));
  }
  v12 = _mm_cvtsi32_si128(v11);
  result = a5;
  v14 = (float)v16;
  *a4 = _mm_cvtepi32_ps(v12).m128_u32[0];
  *result = v14;
  return result;
}
