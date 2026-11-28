/*
 * XREFs of sub_1805A5C80 @ 0x1805A5C80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805A5C80(__int64 a1, __int64 a2, __int64 a3)
{
  bool v5; // cl
  bool v6; // cl
  bool v7; // cl
  __m128i v8; // xmm1
  char v10; // [rsp+40h] [rbp+18h] BYREF

  if ( *(_QWORD *)(a3 + 8) == *(_QWORD *)DirectUI::PVLAnimation::CustomReflowHint(&v10) && !*(_DWORD *)(a3 + 20) )
  {
    v5 = *(_DWORD *)(a1 + 24) != *(_DWORD *)(a1 + 56);
    *(_BYTE *)(a3 + 56) = v5;
    if ( v5 )
    {
      *(_DWORD *)(a3 + 64) = 1;
      *(_DWORD *)(a3 + 72) = *(_DWORD *)(a1 + 24);
      *(_DWORD *)(a3 + 76) = *(_DWORD *)(a1 + 56);
    }
    v6 = *(_DWORD *)(a1 + 28) != *(_DWORD *)(a1 + 60);
    *(_BYTE *)(a3 + 57) = v6;
    if ( v6 )
    {
      *(_DWORD *)(a3 + 88) = 1;
      *(_DWORD *)(a3 + 96) = *(_DWORD *)(a1 + 28);
      *(_DWORD *)(a3 + 100) = *(_DWORD *)(a1 + 60);
    }
    v7 = *(_QWORD *)(a1 + 32) != *(_QWORD *)(a1 + 64);
    *(_BYTE *)(a3 + 58) = v7;
    if ( v7 )
    {
      *(_DWORD *)(a3 + 112) = 2;
      *(_QWORD *)(a3 + 120) = *(_QWORD *)(a1 + 32);
      *(_QWORD *)(a3 + 128) = *(_QWORD *)(a1 + 64);
    }
    *(_DWORD *)(a3 + 164) = *(_DWORD *)(a1 + 96);
    *(_BYTE *)(a3 + 59) = 1;
    *(_QWORD *)(a3 + 40) = *(_QWORD *)(a1 + 40);
    *(_QWORD *)(a3 + 48) = *(_QWORD *)(a1 + 72);
    *(_BYTE *)(a3 + 60) = *(_BYTE *)(a1 + 100);
    *(_BYTE *)(a3 + 62) = *(_BYTE *)(a1 + 101);
    *(_DWORD *)(a3 + 152) = *(_DWORD *)(a1 + 88);
    *(_DWORD *)(a3 + 148) = *(_DWORD *)(a1 + 92);
    *(_BYTE *)(a3 + 136) = 1;
    *(_QWORD *)(a3 + 140) = *(_QWORD *)(a1 + 80);
    v8 = _mm_cvtsi32_si128(*(_DWORD *)(a1 + 88));
    *(_DWORD *)(a3 + 156) = 0;
    *(_BYTE *)(a3 + 16) = 1;
    *(_DWORD *)(a3 + 160) = (int)(float)(_mm_cvtepi32_ps(v8).m128_f32[0] * 0.034999996);
  }
  return 0LL;
}
