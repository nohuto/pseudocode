/*
 * XREFs of sub_180008B44 @ 0x180008B44
 * Callers:
 *     sub_180008A34 @ 0x180008A34 (sub_180008A34.c)
 * Callees:
 *     sub_180008A04 @ 0x180008A04 (sub_180008A04.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180008B44(int a1, __int64 a2, __int64 *a3, __int64 a4)
{
  __int64 v8; // rax
  int v9; // eax
  unsigned int v10; // r11d
  unsigned int v11; // ebx
  float v12; // xmm6_4
  float v13; // xmm5_4
  float v14; // xmm10_4
  float v15; // xmm7_4
  float v16; // xmm4_4
  float v17; // xmm3_4
  float v18; // xmm8_4
  float v19; // xmm9_4
  float v20; // xmm4_4
  float v21; // xmm0_4
  float v23; // xmm1_4
  int v24; // r8d
  __m128i v25; // xmm8
  float v26; // xmm0_4
  float v27; // xmm0_4
  __int128 v28; // [rsp+28h] [rbp-39h] BYREF
  void *retaddr; // [rsp+C0h] [rbp+5Fh]

  sub_180008A04(a4);
  v8 = *a3;
  v28 = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64 *, __int128 *))(v8 + 88))(a3, &v28);
  v10 = 0;
  v11 = v9;
  if ( v9 >= 0 )
  {
    v12 = (float)(int)v28;
    v13 = (float)SDWORD1(v28);
    v14 = (float)(int)v28;
    v15 = (float)SDWORD1(v28);
    v16 = (float)SDWORD2(v28);
    v17 = (float)SHIDWORD(v28);
    v18 = (float)SDWORD2(v28);
    v19 = (float)SHIDWORD(v28);
    switch ( a1 )
    {
      case 0:
        return (unsigned int)-2147467259;
      case 1:
        v24 = DWORD2(v28) - v28;
        v25 = _mm_cvtsi32_si128((int)v28 + *(_DWORD *)a2);
        v19 = (float)(DWORD1(v28) + *(_DWORD *)(a2 + 4));
        v17 = (float)((float)(HIDWORD(v28) - DWORD1(v28)) * *(float *)(a2 + 12)) + v13;
LABEL_23:
        LODWORD(v18) = _mm_cvtepi32_ps(v25).m128_u32[0];
        v16 = (float)((float)v24 * *(float *)(a2 + 8)) + v12;
        goto LABEL_12;
      case 2:
        v26 = (float)*(int *)(a2 + 32);
        v14 = v12 + v26;
        v18 = v16 - v26;
        v19 = (float)(DWORD1(v28) + *(_DWORD *)(a2 + 36));
        v17 = (float)((float)(HIDWORD(v28) - DWORD1(v28)) * *(float *)(a2 + 44)) + v13;
        break;
      default:
        switch ( a1 )
        {
          case 3:
            v12 = v16 - (float)((float)(DWORD2(v28) - v28) * *(float *)(a2 + 8));
            v14 = (float)(DWORD2(v28) - *(_DWORD *)a2);
            v17 = (float)((float)(HIDWORD(v28) - DWORD1(v28)) * *(float *)(a2 + 12)) + v13;
            v19 = (float)(DWORD1(v28) + *(_DWORD *)(a2 + 4));
            goto LABEL_12;
          case 4:
            v18 = v16 + 0.0;
            v15 = v13 + (float)*(int *)(a2 + 16);
            v19 = v17 - (float)*(int *)(a2 + 16);
            v16 = v16 + 0.0;
            v23 = (float)(HIDWORD(v28) - DWORD1(v28)) * *(float *)(a2 + 24);
            v14 = (float)(DWORD2(v28) - *(_DWORD *)(a2 + 20)) + 0.0;
            v13 = v13 + v23;
            v17 = v17 - v23;
            v12 = (float)((float)SDWORD2(v28) - (float)((float)(DWORD2(v28) - v28) * *(float *)(a2 + 28))) + 0.0;
LABEL_12:
            *(_DWORD *)a4 = a1;
            LODWORD(v28) = (int)v14;
            DWORD1(v28) = (int)v15;
            DWORD2(v28) = (int)v18;
            HIDWORD(v28) = (int)v19;
            *(_OWORD *)(a4 + 20) = v28;
            LODWORD(v28) = (int)v12;
            DWORD1(v28) = (int)v13;
            DWORD2(v28) = (int)v16;
            HIDWORD(v28) = (int)v17;
            *(_OWORD *)(a4 + 4) = v28;
            return v10;
          case 5:
            v14 = (float)(DWORD2(v28) - *(_DWORD *)a2);
            v12 = v16 - (float)((float)(DWORD2(v28) - v28) * *(float *)(a2 + 8));
            v15 = (float)(HIDWORD(v28) - *(_DWORD *)(a2 + 4));
            v13 = v17 - (float)((float)(HIDWORD(v28) - DWORD1(v28)) * *(float *)(a2 + 12));
            goto LABEL_12;
        }
        if ( a1 != 6 )
        {
          if ( a1 != 7 )
          {
            if ( a1 == 8 )
            {
              v14 = v12 + 0.0;
              v15 = v13 + (float)*(int *)(a2 + 16);
              v19 = v17 - (float)*(int *)(a2 + 16);
              v20 = (float)((float)(DWORD2(v28) - v28) * *(float *)(a2 + 28)) + v12;
              v21 = (float)(HIDWORD(v28) - DWORD1(v28)) * *(float *)(a2 + 24);
              v12 = v12 + 0.0;
              v16 = v20 + 0.0;
              v18 = (float)(v28 + *(_DWORD *)(a2 + 20)) + 0.0;
              v13 = v13 + v21;
              v17 = v17 - v21;
            }
            goto LABEL_12;
          }
          v24 = DWORD2(v28) - v28;
          v25 = _mm_cvtsi32_si128((int)v28 + *(_DWORD *)a2);
          v15 = (float)(HIDWORD(v28) - *(_DWORD *)(a2 + 4));
          v13 = v17 - (float)((float)(HIDWORD(v28) - DWORD1(v28)) * *(float *)(a2 + 12));
          goto LABEL_23;
        }
        v14 = v12 + (float)*(int *)(a2 + 32);
        v18 = v16 - (float)*(int *)(a2 + 32);
        v15 = (float)(HIDWORD(v28) - *(_DWORD *)(a2 + 36));
        v13 = v17 - (float)((float)(HIDWORD(v28) - DWORD1(v28)) * *(float *)(a2 + 44));
        break;
    }
    v19 = v19 + 0.0;
    v15 = v15 + 0.0;
    v13 = v13 + 0.0;
    v17 = v17 + 0.0;
    v27 = (float)(DWORD2(v28) - v28) * *(float *)(a2 + 40);
    v12 = v12 + v27;
    v16 = v16 - v27;
    goto LABEL_12;
  }
  sub_1800E45D0(retaddr, 826LL, "shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp", (unsigned int)v9);
  return v11;
}
