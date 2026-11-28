/*
 * XREFs of ?UpdateDesiredSize@ColumnBalancingLayout@@UEAA?AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z @ 0x1800E5470
 * Callers:
 *     <none>
 * Callees:
 *     ?_CalculateDesiredSizeMetrics@ColumnBalancingLayout@@IEAAXPEAVElement@DirectUI@@HHPEAVSurface@3@PEAH2@Z @ 0x180412D14 (-_CalculateDesiredSizeMetrics@ColumnBalancingLayout@@IEAAXPEAVElement@DirectUI@@HHPEAVSurface@3@.c)
 */

struct tagSIZE __fastcall ColumnBalancingLayout::UpdateDesiredSize(
        ColumnBalancingLayout *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3,
        int a4,
        struct DirectUI::Surface *a5,
        struct DirectUI::Surface *a6)
{
  struct DirectUI::Element *v6; // rbx
  unsigned int LayoutChildCount; // r13d
  int v12; // r9d
  __int64 v13; // rbx
  int v14; // r15d
  int v15; // ecx
  int v16; // r14d
  int v17; // r8d
  int v18; // r12d
  int v19; // eax
  int v20; // edx
  unsigned int v21; // r10d
  int v22; // eax
  __int64 v23; // r11
  int v24; // ebp
  __int64 v25; // r8
  __int64 v26; // r11
  int v27; // edx
  int v28; // ebp
  int v29; // eax
  bool v30; // zf
  int v31; // eax
  int v32; // ecx
  unsigned int v33; // eax
  int v34; // edi
  int v35; // [rsp+40h] [rbp-58h] BYREF
  int v36[20]; // [rsp+48h] [rbp-50h] BYREF

  *(_DWORD *)a2 = 0;
  *((_DWORD *)a2 + 1) = 0;
  v6 = a2;
  LayoutChildCount = DirectUI::Layout::GetLayoutChildCount(this, a3);
  if ( !LayoutChildCount )
    goto LABEL_2;
  v35 = 0;
  v36[0] = 0;
  ColumnBalancingLayout::_CalculateDesiredSizeMetrics(this, a3, a4, (int)a5, a6, &v35, v36);
  v12 = *((_DWORD *)this + 10);
  if ( v12 <= 0 )
    goto LABEL_2;
  LODWORD(v13) = 1;
  v14 = a4 / v12;
  if ( a4 / v12 < 1 )
    v14 = 1;
  v15 = v36[0] / v14;
  if ( v36[0] / v14 <= v35 )
    v15 = v35;
  do
  {
    v16 = v15;
    v17 = 0x7FFFFFFF;
    v18 = 1;
    if ( (int)a5 < v15 )
      v16 = (int)a5;
    v19 = 0;
    v35 = 0x7FFFFFFF;
    if ( (int)a5 >= v15 )
      v19 = v13;
    v20 = 0;
    v13 = v19;
    v21 = 0;
    v22 = 0;
    v36[0] = 0;
    v23 = v13;
    do
    {
      v24 = v20;
      if ( v22 >= v14 )
        break;
      if ( !v20 && *(_DWORD *)(28LL * v21 + *((_QWORD *)this + 4) + 24) )
        goto LABEL_32;
      v25 = *((_QWORD *)this + 4);
      v26 = 28LL * v21;
      v27 = *(_DWORD *)(v26 + v25 + 4) + v20;
      if ( !v24 )
        v27 += *(_DWORD *)(v26 + v25 + 12);
      v28 = v27;
      if ( v21 == LayoutChildCount - 1 )
        v29 = 0;
      else
        v29 = *(_DWORD *)(28LL * (v21 + 1) + v25 + 12);
      if ( *(_DWORD *)(v26 + v25 + 20) > v29 )
        v29 = *(_DWORD *)(v26 + v25 + 20);
      v20 = v29 + v27;
      if ( v20 <= v16 )
      {
        v23 = v13;
        goto LABEL_31;
      }
      v30 = *(_DWORD *)(v26 + v25 + 24) == 0;
      v23 = v13;
      if ( !v30 )
      {
        v20 = v28;
LABEL_31:
        v17 = v35;
LABEL_32:
        v32 = 1;
        goto LABEL_33;
      }
      ++v36[0];
      v31 = v20 - v16;
      v32 = 0;
      v20 = 0;
      if ( v35 < v31 )
        v31 = v35;
      v17 = v31;
      v35 = v31;
LABEL_33:
      v33 = v21 + 1;
      if ( !v32 )
        v33 = v21;
      v21 = v33;
      v22 = v36[0];
      if ( v36[0] >= v14 && v23 )
      {
        v18 = 0;
        break;
      }
    }
    while ( v21 < LayoutChildCount );
    v15 = v17 + v16;
  }
  while ( !v18 );
  v6 = a2;
  v34 = a4;
  if ( *((_DWORD *)a2 + 1) < a4 )
    v34 = *((_DWORD *)a2 + 1);
  *(_DWORD *)a2 = v34;
  *((_DWORD *)a2 + 1) = v16;
LABEL_2:
  DirectUI::Layout::ClearCacheDirty(this);
  return (struct tagSIZE)v6;
}
