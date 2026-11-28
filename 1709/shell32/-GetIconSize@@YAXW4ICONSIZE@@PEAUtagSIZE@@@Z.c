/*
 * XREFs of ?GetIconSize@@YAXW4ICONSIZE@@PEAUtagSIZE@@@Z @ 0x180093860
 * Callers:
 *     ?_GetLargeIconSizeCB@@YAXPEAUtagSIZE@@@Z @ 0x1800937B0 (-_GetLargeIconSizeCB@@YAXPEAUtagSIZE@@@Z.c)
 *     ?_GetSmallIconSizeCB@@YAXPEAUtagSIZE@@@Z @ 0x1800937F0 (-_GetSmallIconSizeCB@@YAXPEAUtagSIZE@@@Z.c)
 *     ?_GetXLIconSizeCB@@YAXPEAUtagSIZE@@@Z @ 0x180093830 (-_GetXLIconSizeCB@@YAXPEAUtagSIZE@@@Z.c)
 *     ?_GetJumboIconSizeCB@@YAXPEAUtagSIZE@@@Z @ 0x180093840 (-_GetJumboIconSizeCB@@YAXPEAUtagSIZE@@@Z.c)
 *     ?GetExtraSmallIconSize@@YAXPEAUtagSIZE@@@Z @ 0x180093850 (-GetExtraSmallIconSize@@YAXPEAUtagSIZE@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall GetIconSize(int a1, int *a2)
{
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v6; // eax
  int v7; // edi
  int v8; // ecx
  int SystemMetrics; // eax

  if ( !a1 )
  {
    SystemMetrics = GetSystemMetrics(11) / 2;
    goto LABEL_10;
  }
  v3 = a1 - 1;
  if ( !v3 )
  {
    SystemMetrics = GetSystemMetrics(11);
LABEL_10:
    *a2 = SystemMetrics;
    goto LABEL_8;
  }
  v4 = v3 - 1;
  if ( !v4 )
  {
    v6 = GetSystemMetrics(11);
    v7 = 2;
    v8 = 12;
LABEL_7:
    *a2 = 3 * v6 / v7;
    SystemMetrics = 3 * GetSystemMetrics(v8) / v7;
LABEL_8:
    a2[1] = SystemMetrics;
    return;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    *a2 = 256;
    a2[1] = 256;
    return;
  }
  if ( v5 == 1 )
  {
    v6 = GetSystemMetrics(11);
    v7 = 8;
    v8 = 11;
    goto LABEL_7;
  }
  a2[1] = 0;
  *a2 = 0;
}
