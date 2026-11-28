/*
 * XREFs of ?AdjustCollidingIcons@WorkspaceData@@AEAAJMMPEAM0PEA_NW4SetIconFlags@@@Z @ 0x1804D7500
 * Callers:
 *     ?AddUnmappedIcon@WorkspaceData@@QEAAJPEBUIconGridItem@@W4SetIconFlags@@@Z @ 0x1804D73D4 (-AddUnmappedIcon@WorkspaceData@@QEAAJPEBUIconGridItem@@W4SetIconFlags@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CollidesWithAnyIcon@WorkspaceData@@AEBAJMMPEA_NW4SetIconFlags@@@Z @ 0x1804D77E4 (-CollidesWithAnyIcon@WorkspaceData@@AEBAJMMPEA_NW4SetIconFlags@@@Z.c)
 */

__int64 __fastcall WorkspaceData::AdjustCollidingIcons(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        float *a4,
        float *a5,
        _BYTE *a6,
        char a7)
{
  float v7; // xmm1_4
  float v8; // xmm2_4
  float v11; // xmm14_4
  __int64 v12; // rdx
  int v13; // edi
  __int64 v14; // r8
  __int64 v15; // rdx
  int v17; // r14d
  float v18; // xmm8_4
  float v19; // xmm2_4
  float v20; // xmm12_4
  float v21; // xmm7_4
  float v22; // xmm6_4
  float v23; // xmm10_4
  float v24; // xmm9_4
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // rdx
  __int64 v28; // r8
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v11 = v8;
  *a6 = 0;
  v13 = WorkspaceData::CollidesWithAnyIcon(a1, a2, a3, &a7);
  if ( v13 < 0 )
  {
    v15 = 468LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v15,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      (const char *)(unsigned int)v13);
    return (unsigned int)v13;
  }
  if ( !a7 )
    return 0LL;
  v17 = 1;
  v18 = fmaxf((float)*(int *)(a1 + 40) - 2.0, (float)*(int *)(a1 + 44) - 2.0);
  if ( v18 <= 1.0 )
    return 0LL;
  v19 = FLOAT_1_0;
  while ( 2 )
  {
    v20 = fmaxf(0.0, v7 - v19);
    v21 = v20;
    v22 = fmaxf(0.0, v11 - v19);
    v23 = fminf((float)*(int *)(a1 + 40) - 2.0, v19 + v7);
    v24 = fminf((float)*(int *)(a1 + 44) - 2.0, v19 + v11);
    if ( v23 <= v20 )
      goto LABEL_19;
    do
    {
      v13 = WorkspaceData::CollidesWithAnyIcon(a1, v12, v14, &a7);
      if ( v13 < 0 )
      {
        v15 = 484LL;
        goto LABEL_3;
      }
      if ( !a7 )
      {
        *a4 = v21;
LABEL_26:
        *a5 = v22;
        goto LABEL_23;
      }
      v13 = WorkspaceData::CollidesWithAnyIcon(a1, v25, v26, &a7);
      if ( v13 < 0 )
      {
        v15 = 492LL;
        goto LABEL_3;
      }
      if ( !a7 )
      {
        *a4 = v21;
        *a5 = v24;
LABEL_23:
        *a6 = 1;
        return 0LL;
      }
      v21 = v21 + 1.0;
    }
    while ( v23 > v21 );
LABEL_19:
    while ( v24 > v22 )
    {
      v13 = WorkspaceData::CollidesWithAnyIcon(a1, v12, v14, &a7);
      if ( v13 < 0 )
      {
        v15 = 505LL;
        goto LABEL_3;
      }
      if ( !a7 )
      {
        *a4 = v20;
        goto LABEL_26;
      }
      v13 = WorkspaceData::CollidesWithAnyIcon(a1, v27, v28, &a7);
      if ( v13 < 0 )
      {
        v15 = 513LL;
        goto LABEL_3;
      }
      if ( !a7 )
      {
        *a4 = v23;
        goto LABEL_26;
      }
      v22 = v22 + 1.0;
    }
    v19 = (float)++v17;
    if ( v18 > (float)v17 )
      continue;
    return 0LL;
  }
}
