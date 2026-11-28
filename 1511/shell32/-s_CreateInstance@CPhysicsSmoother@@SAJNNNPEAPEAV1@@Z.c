/*
 * XREFs of ?s_CreateInstance@CPhysicsSmoother@@SAJNNNPEAPEAV1@@Z @ 0x18047ACA0
 * Callers:
 *     ?_InitializeProgressSmoother@COperationStatusTile@@AEAAJXZ @ 0x180368198 (-_InitializeProgressSmoother@COperationStatusTile@@AEAAJXZ.c)
 *     ?_InitializeSmoothers@COperationStatusTileRateChart@@AEAAJXZ @ 0x1803683D0 (-_InitializeSmoothers@COperationStatusTileRateChart@@AEAAJXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall CPhysicsSmoother::s_CreateInstance(double a1, double a2, double a3, struct CPhysicsSmoother **a4)
{
  unsigned int v5; // ebx
  __m128d v6; // xmm6
  __m128d v7; // xmm7
  __m128d v8; // xmm8
  _QWORD *v9; // rax

  *a4 = 0LL;
  v5 = -2147024809;
  v6 = _mm_unpacklo_pd(*(__m128d *)&a3, *(__m128d *)&a3);
  v7 = _mm_unpacklo_pd(*(__m128d *)&a2, *(__m128d *)&a2);
  v8 = _mm_unpacklo_pd(*(__m128d *)&a1, *(__m128d *)&a1);
  if ( a1 > 0.0 && v7.m128d_f64[0] > 0.0 && a3 > 0.0 )
  {
    v9 = operator new((DirectUI *)0x68, (const struct std::nothrow_t *)&std::nothrow);
    if ( v9 )
    {
      v9[7] = 0LL;
      v9[8] = 0LL;
      *((_DWORD *)v9 + 18) = 0;
      *((_DWORD *)v9 + 19) = 0;
      v9[10] = 0LL;
      v9[11] = 0LL;
      v9[6] = 0x3FF0000000000000LL;
      *(__m128d *)v9 = v8;
      *((_BYTE *)v9 + 96) = 1;
      *((__m128d *)v9 + 1) = v7;
      *((__m128d *)v9 + 2) = v6;
      v5 = 0;
      *a4 = (struct CPhysicsSmoother *)v9;
    }
    else
    {
      v5 = -2147024882;
      CZeroInitNew::operator delete(0LL);
    }
  }
  return v5;
}
