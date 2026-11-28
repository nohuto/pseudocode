/*
 * XREFs of ?ResolveOffScreenIcons@WorkspaceData@@AEAAJPEA_NW4SetIconFlags@@@Z @ 0x180082C80
 * Callers:
 *     ?AddIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z @ 0x180082BD4 (-AddIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z.c)
 * Callees:
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z @ 0x18007E410 (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z.c)
 *     ?IconIsOnScreen@WorkspaceData@@QEBA_NUIconGridPosition@@W4SetIconFlags@@@Z @ 0x180082B24 (-IconIsOnScreen@WorkspaceData@@QEBA_NUIconGridPosition@@W4SetIconFlags@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CollidesWithAnyIcon@WorkspaceData@@AEBAJMMPEA_NW4SetIconFlags@@@Z @ 0x1804D77E4 (-CollidesWithAnyIcon@WorkspaceData@@AEBAJMMPEA_NW4SetIconFlags@@@Z.c)
 */

__int64 __fastcall WorkspaceData::ResolveOffScreenIcons(__int64 a1, _BYTE *a2, int a3)
{
  int v3; // r15d
  unsigned __int64 v4; // r14
  __m128i v7; // xmm9
  float v8; // xmm10_4
  float v9; // xmm14_4
  float v10; // xmm10_4
  float v11; // xmm9_4
  int PtrAt; // ebx
  __int64 v13; // rsi
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // r8
  float v18; // xmm1_4
  char v19; // al
  float v20; // xmm0_4
  char v21; // bp
  float v22; // xmm2_4
  float v23; // xmm3_4
  float v24; // xmm15_4
  __m128 v25; // xmm12
  __m128 v26; // xmm13
  float v27; // xmm0_4
  float v28; // xmm7_4
  float v29; // xmm8_4
  __int64 v30; // rdx
  int v31; // [rsp+20h] [rbp-118h]
  float v32; // [rsp+30h] [rbp-108h]
  __int64 v33; // [rsp+38h] [rbp-100h] BYREF
  __int64 v34; // [rsp+40h] [rbp-F8h] BYREF
  int v35; // [rsp+48h] [rbp-F0h]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]
  float v37; // [rsp+140h] [rbp+8h]
  float v38; // [rsp+148h] [rbp+10h]
  int v39; // [rsp+150h] [rbp+18h] BYREF
  float v40; // [rsp+158h] [rbp+20h]

  v39 = a3;
  v3 = 0;
  v4 = 0LL;
  v7 = _mm_cvtsi32_si128(*(_DWORD *)(a1 + 44));
  v8 = (float)*(int *)(a1 + 40);
  *a2 = 0;
  v9 = 0.0;
  v10 = (float)(v8 + *(float *)(a1 + 48)) - 1.0;
  v32 = 0.0;
  v11 = (float)(_mm_cvtepi32_ps(v7).m128_f32[0] + *(float *)(a1 + 52)) - 1.0;
  if ( !*(_QWORD *)(a1 + 80) )
    return 0LL;
  while ( 1 )
  {
    PtrAt = SimpleList<IconGridItemWorker>::GetPtrAt((_QWORD *)(a1 + 72), v4, &v33);
    if ( PtrAt < 0 )
    {
      v30 = 295LL;
      goto LABEL_57;
    }
    v13 = v33;
    v14 = *(_DWORD *)(v33 + 24);
    v34 = *(_QWORD *)(v33 + 16);
    v35 = v14;
    if ( WorkspaceData::IconIsOnScreen(a1, (float *)&v34) )
      goto LABEL_4;
    v18 = *(float *)(v13 + 16);
    v19 = 0;
    v20 = *(float *)(v13 + 20);
    v21 = 0;
    v22 = v10;
    v37 = v20;
    v23 = v11;
    v38 = v10;
    v40 = v11;
    v24 = v18;
    v25 = (__m128)LODWORD(FLOAT_1_0);
    v26 = (__m128)LODWORD(FLOAT_1_0);
    if ( v18 <= v10 )
    {
      if ( v18 >= 0.0 )
        goto LABEL_11;
      v24 = 0.0;
      v25 = (__m128)LODWORD(FLOAT_1_0);
    }
    else
    {
      v25 = (__m128)LODWORD(FLOAT_N1_0);
      v24 = v10;
    }
    v19 = 1;
LABEL_11:
    if ( v20 <= v11 )
    {
      if ( v20 >= 0.0 )
        goto LABEL_16;
      v37 = 0.0;
      v26 = (__m128)LODWORD(FLOAT_1_0);
    }
    else
    {
      v26 = (__m128)LODWORD(FLOAT_N1_0);
      v37 = v11;
    }
    v22 = v10;
    v21 = 1;
LABEL_16:
    if ( !v19 )
    {
      if ( v21 )
      {
        if ( v18 >= 0.0 )
        {
          v27 = v37;
          if ( v18 <= v10 )
          {
            v22 = (float)(v10 - v18) + 1.0;
            v38 = v22;
          }
          else
          {
            v25 = (__m128)LODWORD(FLOAT_N1_0);
            v24 = v10;
          }
          goto LABEL_23;
        }
        v24 = 0.0;
      }
      goto LABEL_22;
    }
    if ( v20 >= 0.0 )
    {
      if ( v20 > v11 )
      {
        v26 = (__m128)LODWORD(FLOAT_N1_0);
        v27 = v11;
        v37 = v11;
        goto LABEL_23;
      }
      v23 = (float)(v11 - v20) + 1.0;
      v40 = v23;
LABEL_22:
      v27 = v37;
      goto LABEL_23;
    }
    v37 = 0.0;
    v27 = 0.0;
LABEL_23:
    LOBYTE(v15) = 1;
    LOBYTE(v39) = 1;
LABEL_24:
    v28 = v24;
    v29 = v27;
    if ( v3 == 1 )
    {
      if ( v21 )
      {
        v25 = _mm_xor_ps(v25, (__m128)_xmm);
        v38 = v10 - v22;
      }
      else
      {
        v26 = _mm_xor_ps(v26, (__m128)_xmm);
        v40 = v11 - v23;
      }
    }
    else if ( v3 == 2 )
    {
      *(float *)(v13 + 16) = v9;
      *(float *)(v13 + 20) = v32;
      v32 = v32 + 1.0;
      if ( v32 >= (float)((float)*(int *)(a1 + 44) + *(float *)(a1 + 52)) )
      {
        v9 = v9 + 1.0;
        v32 = 0.0;
        if ( v9 >= (float)((float)*(int *)(a1 + 40) + *(float *)(a1 + 48)) )
          v9 = 0.0;
      }
LABEL_54:
      *a2 = 1;
      goto LABEL_4;
    }
    if ( (_BYTE)v15 )
      break;
LABEL_4:
    if ( ++v4 >= *(_QWORD *)(a1 + 80) )
      return 0LL;
  }
  while ( 1 )
  {
    PtrAt = WorkspaceData::CollidesWithAnyIcon(a1, v15, v16, &v39);
    if ( PtrAt < 0 )
      break;
    LOBYTE(v15) = v39;
    if ( !(_BYTE)v39 )
    {
      *(float *)(v13 + 16) = v28;
      *(float *)(v13 + 20) = v29;
      goto LABEL_54;
    }
    if ( v21 )
    {
      v28 = v28 + v25.m128_f32[0];
      if ( v28 < 0.0 || v28 > v10 )
      {
        v29 = v29 + v26.m128_f32[0];
        v28 = v24;
        if ( v29 < 0.0 || v29 > v11 )
        {
          v27 = v37;
LABEL_47:
          v22 = v38;
          ++v3;
          v23 = v40;
          goto LABEL_24;
        }
      }
    }
    else
    {
      v29 = v29 + v26.m128_f32[0];
      if ( v29 < 0.0 || v29 > v11 )
      {
        v27 = v37;
        v28 = v28 + v25.m128_f32[0];
        v29 = v37;
        if ( v28 < 0.0 || v28 > v10 )
          goto LABEL_47;
      }
    }
  }
  v30 = 417LL;
LABEL_57:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v30,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
    (const char *)(unsigned int)PtrAt,
    v31);
  return (unsigned int)PtrAt;
}
