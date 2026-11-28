/*
 * XREFs of ?GetColorizationColorAtTime@CAnimationTimeline@@QEAAK_K@Z @ 0x1804CBEC8
 * Callers:
 *     ?v_WndProc@CAnimatedWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804CC690 (-v_WndProc@CAnimatedWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAnimationTimeline::GetColorizationColorAtTime(CAnimationTimeline *this, __int64 a2)
{
  unsigned __int64 v2; // r9
  int v5; // r8d
  int v6; // eax
  int v7; // edx
  int v8; // ecx
  unsigned int v9; // eax
  int v10; // ecx
  double v11; // xmm4_8
  __m128i v12; // xmm8
  unsigned int v13; // eax
  int v14; // ecx
  double v15; // xmm8_8
  __m128i v16; // xmm7
  unsigned int v17; // eax
  int v18; // ecx
  double v19; // xmm7_8
  __m128i v20; // xmm6
  double v21; // xmm7_8
  unsigned int v22; // eax
  int v23; // ecx
  double v24; // xmm6_8
  __m128i v25; // xmm5
  int v26; // eax
  int v27; // ecx
  double v28; // xmm5_8
  double v29; // xmm5_8

  v2 = a2 - *((_QWORD *)this + 1);
  if ( v2 <= 0x7FFFFFFF )
  {
    if ( (unsigned int)(v2 - *((_DWORD *)this + 13)) >= 0x32 || *((_DWORD *)this + 12) <= (int)v2 )
    {
      v5 = *((_DWORD *)this + 12);
      *((_DWORD *)this + 13) = v2;
      v6 = *((unsigned __int8 *)this + 24);
      v7 = v5 - v2;
      v8 = v5 - v2;
      if ( v5 - (int)v2 < 0 )
        v8 = 0;
      v9 = v8 * v6;
      v10 = v2;
      if ( v5 < (int)v2 )
        v10 = v5;
      v12 = _mm_cvtsi32_si128(v9);
      v13 = v10 * *((unsigned __int8 *)this + 28);
      v14 = v5 - v2;
      *(_QWORD *)&v15 = *(_OWORD *)&_mm_cvtepi32_pd(v12);
      if ( v7 < 0 )
        v14 = 0;
      v16 = _mm_cvtsi32_si128(v13);
      v17 = v14 * *((unsigned __int8 *)this + 25);
      v18 = v2;
      *(_QWORD *)&v19 = *(_OWORD *)&_mm_cvtepi32_pd(v16);
      if ( v5 < (int)v2 )
        v18 = v5;
      v20 = _mm_cvtsi32_si128(v17);
      v21 = v19 + v15;
      v22 = v18 * *((unsigned __int8 *)this + 29);
      v23 = v5 - v2;
      *(_QWORD *)&v24 = *(_OWORD *)&_mm_cvtepi32_pd(v20);
      if ( v7 < 0 )
        v23 = 0;
      v25 = _mm_cvtsi32_si128(v22);
      v26 = v23 * *((unsigned __int8 *)this + 26);
      v27 = v2;
      *(_QWORD *)&v28 = *(_OWORD *)&_mm_cvtepi32_pd(v25);
      if ( v5 < (int)v2 )
        v27 = v5;
      v29 = v28 + v24;
      if ( v7 < 0 )
        v7 = 0;
      if ( v5 < (int)v2 )
        LODWORD(v2) = v5;
      v11 = (double)v5;
      return (unsigned int)((unsigned __int8)(int)(v21 / v11) | (((unsigned __int8)(int)(v29 / v11) | (((unsigned __int8)(int)(((double)(v27 * *((unsigned __int8 *)this + 30)) + (double)v26) / v11) | ((unsigned __int8)(int)(((double)(int)(v2 * *((unsigned __int8 *)this + 31)) + (double)(v7 * *((unsigned __int8 *)this + 27))) / v11) << 8)) << 8)) << 8));
    }
    else
    {
      return 0;
    }
  }
  else
  {
    return (unsigned int)*((_DWORD *)this + 7);
  }
}
