/*
 * XREFs of ?MapExpandedRectToCollapsedRect@BadgeWindowUtils@@YA?AUCRect@Geometry@@I_NW4BadgeExpansionType@@AEBUBadgeWindowMetrics@@AEBU23@@Z @ 0x1803585B0
 * Callers:
 *     ?ComputeBadgeOffsetForView@BadgeWindowUtils@@YAJPEAUIApplicationView@@AEBUBadgeWindowMetrics@@AEBUCRect@Geometry@@W4BadgeState@@W4BadgeExpansionType@@PEAI@Z @ 0x1803582BC (-ComputeBadgeOffsetForView@BadgeWindowUtils@@YAJPEAUIApplicationView@@AEBUBadgeWindowMetrics@@AE.c)
 * Callees:
 *     ?ConvertToPhysicalMetrics@BadgeWindowMetrics@@QEAAXI@Z @ 0x1803533CC (-ConvertToPhysicalMetrics@BadgeWindowMetrics@@QEAAXI@Z.c)
 */

int *__fastcall BadgeWindowUtils::MapExpandedRectToCollapsedRect(int *a1, int a2, char a3, int a4, __int64 a5, int *a6)
{
  __int128 v9; // xmm1
  int v10; // edx
  int v11; // r10d
  int v12; // r9d
  int v13; // r11d
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // eax
  int v18; // ecx
  int v19; // eax
  _OWORD v21[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v22; // [rsp+40h] [rbp-18h]

  v9 = *(_OWORD *)(a5 + 16);
  v21[0] = *(_OWORD *)a5;
  v22 = *(_QWORD *)(a5 + 32);
  v21[1] = v9;
  BadgeWindowMetrics::ConvertToPhysicalMetrics((BadgeWindowMetrics *)v21, a2);
  v10 = *a6;
  v11 = *a6 + *(_DWORD *)a5;
  v12 = a6[1];
  v13 = v12 + *(_DWORD *)(a5 + 4);
  *a1 = *a6;
  a1[1] = v12;
  a1[2] = v11;
  a1[3] = v13;
  if ( a4 == 2 )
  {
    v14 = a6[2] - v10;
    a1[3] = v13;
    v15 = v14 - LODWORD(v21[0]);
    a1[1] = v12;
    *a1 = v15 + v10;
    a1[2] = v11 + v15;
  }
  if ( a3 )
  {
    v16 = a1[2];
    v17 = a6[2] - v16;
    v18 = v16 - *a1;
    v19 = v10 + v17;
    *a1 = v19;
    a1[2] = v19 + v18;
  }
  return a1;
}
