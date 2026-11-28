/*
 * XREFs of ?GetImmersiveColorAtTime@CAnimationTimeline@@QEAA?AUIMMERSIVE_COLOR_PREFERENCE@@_K@Z @ 0x1804C8194
 * Callers:
 *     ?v_WndProc@CAnimatedWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804C88C0 (-v_WndProc@CAnimatedWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?ApplyLuminanceCap@StartMenuColor@@YAKK@Z @ 0x18058C44C (-ApplyLuminanceCap@StartMenuColor@@YAKK@Z.c)
 */

__int64 __fastcall CAnimationTimeline::GetImmersiveColorAtTime(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // r9
  int v6; // r8d
  int v7; // eax
  signed int v8; // edx
  int v9; // ecx
  unsigned int v10; // eax
  int v11; // ecx
  __m128i v12; // xmm6
  unsigned int v13; // eax
  int v14; // ecx
  double v15; // xmm6_8
  __m128i v16; // xmm5
  int v17; // eax
  int v18; // ecx
  double v19; // xmm5_8
  double v20; // xmm5_8
  unsigned int v21; // ebx

  *(_QWORD *)a2 = 0LL;
  v3 = a3 - *(_QWORD *)(a1 + 8);
  if ( v3 <= 0x7FFFFFFF )
  {
    if ( (unsigned int)(v3 - *(_DWORD *)(a1 + 52)) >= 0x19 || *(_DWORD *)(a1 + 48) <= (int)v3 )
    {
      v6 = *(_DWORD *)(a1 + 48);
      v7 = *(unsigned __int8 *)(a1 + 44);
      v8 = v6 - v3;
      *(_DWORD *)(a1 + 52) = v3;
      v9 = v6 - v3;
      if ( v6 - (int)v3 < 0 )
        v9 = 0;
      v10 = v9 * v7;
      v11 = v3;
      if ( v6 < (int)v3 )
        v11 = v6;
      v12 = _mm_cvtsi32_si128(v10);
      v13 = v11 * *(unsigned __int8 *)(a1 + 36);
      v14 = v6 - v3;
      *(_QWORD *)&v15 = *(_OWORD *)&_mm_cvtepi32_pd(v12);
      if ( v8 < 0 )
        v14 = 0;
      v16 = _mm_cvtsi32_si128(v13);
      v17 = v14 * *(unsigned __int8 *)(a1 + 45);
      v18 = v3;
      *(_QWORD *)&v19 = *(_OWORD *)&_mm_cvtepi32_pd(v16);
      if ( v6 < (int)v3 )
        v18 = v6;
      v20 = v19 + v15;
      if ( v8 < 0 )
        v8 = 0;
      if ( v6 < (int)v3 )
        LODWORD(v3) = v6;
      v21 = (unsigned __int8)(int)(v20 / (double)v6) | ((unsigned __int8)(int)(((double)(v18
                                                                                       * *(unsigned __int8 *)(a1 + 37))
                                                                              + (double)v17)
                                                                             / (double)v6) << 8) | ((unsigned __int8)(int)(((double)(int)(v3 * *(unsigned __int8 *)(a1 + 38)) + (double)(v8 * *(unsigned __int8 *)(a1 + 46))) / (double)v6) << 16);
      *(_DWORD *)(a2 + 4) = StartMenuColor::ApplyLuminanceCap((StartMenuColor *)v21, v8);
      *(_DWORD *)a2 = v21;
    }
  }
  else
  {
    *(_QWORD *)a2 = *(_QWORD *)(a1 + 32);
  }
  return a2;
}
