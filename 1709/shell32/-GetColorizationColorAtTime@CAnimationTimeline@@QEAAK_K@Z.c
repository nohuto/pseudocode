/*
 * XREFs of ?GetColorizationColorAtTime@CAnimationTimeline@@QEAAK_K@Z @ 0x18044EBB4
 * Callers:
 *     ?v_WndProc@CAnimatedWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18044F670 (-v_WndProc@CAnimatedWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAnimationTimeline::GetColorizationColorAtTime(CAnimationTimeline *this, __int64 a2)
{
  unsigned __int64 v2; // rdx
  int v4; // r9d
  int v6; // edx
  int v7; // r10d
  int v8; // eax
  int v9; // ecx
  unsigned int v10; // eax
  double v11; // xmm4_8
  __m128i v12; // xmm8
  int v13; // eax
  int v14; // ecx
  double v15; // xmm8_8
  double v16; // xmm7_8
  int v17; // eax
  int v18; // ecx
  double v19; // xmm7_8

  v2 = a2 - *((_QWORD *)this + 1);
  if ( v2 > 0x7FFFFFFF )
  {
    return (unsigned int)*((_DWORD *)this + 7);
  }
  else
  {
    v4 = v2;
    if ( (unsigned int)(v2 - *((_DWORD *)this + 13)) >= 0x32 || *((_DWORD *)this + 12) <= (int)v2 )
    {
      v6 = *((_DWORD *)this + 12);
      v7 = 0;
      *((_DWORD *)this + 13) = v4;
      if ( v6 - v4 >= 0 )
        v7 = v6 - v4;
      v8 = *((unsigned __int8 *)this + 24);
      v9 = v4;
      v10 = v7 * v8;
      v11 = (double)v6;
      if ( v6 < v4 )
        v9 = v6;
      v12 = _mm_cvtsi32_si128(v10);
      v13 = v9 * *((unsigned __int8 *)this + 28);
      v14 = v4;
      *(_QWORD *)&v15 = *(_OWORD *)&_mm_cvtepi32_pd(v12);
      v16 = (double)v13;
      if ( v6 < v4 )
        v14 = v6;
      v17 = v14 * *((unsigned __int8 *)this + 29);
      v18 = v4;
      v19 = (v16 + v15) / v11;
      if ( v6 < v4 )
      {
        v18 = v6;
        v4 = v6;
      }
      return (unsigned int)((unsigned __int8)(int)v19 | (((unsigned __int8)(int)(((double)v17
                                                                                + (double)(v7
                                                                                         * *((unsigned __int8 *)this + 25)))
                                                                               / v11) | (((unsigned __int8)(int)(((double)(v18 * *((unsigned __int8 *)this + 30)) + (double)(v7 * *((unsigned __int8 *)this + 26))) / v11) | ((unsigned __int8)(int)(((double)(v4 * *((unsigned __int8 *)this + 31)) + (double)(v7 * *((unsigned __int8 *)this + 27))) / v11) << 8)) << 8)) << 8));
    }
    else
    {
      return 0;
    }
  }
}
