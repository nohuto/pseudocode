/*
 * XREFs of ?IsPPIEdition@@YAHXZ @ 0x18004581C
 * Callers:
 *     ?IsAdmin@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180045900 (-IsAdmin@Environment@SystemSettings@@YAJPEA_N@Z.c)
 *     ?IsSurfaceHub@Environment@SystemSettings@@YAJPEA_N@Z @ 0x1800459E0 (-IsSurfaceHub@Environment@SystemSettings@@YAJPEA_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 IsPPIEdition(void)
{
  DWORD v0; // eax
  unsigned int v1; // ebx

  v0 = g_dwProductType;
  v1 = 0;
  if ( !g_dwProductType )
  {
    GetProductInfo(0xAu, 0, 0, 0, &g_dwProductType);
    v0 = g_dwProductType;
  }
  if ( v0 == 119 )
    return 1;
  return v1;
}
