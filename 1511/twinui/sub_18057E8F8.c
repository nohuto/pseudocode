/*
 * XREFs of sub_18057E8F8 @ 0x18057E8F8
 * Callers:
 *     sub_180563CE8 @ 0x180563CE8 (sub_180563CE8.c)
 * Callees:
 *     qsort @ 0x18014B8AE (qsort.c)
 *     sub_18057E7D4 @ 0x18057E7D4 (sub_18057E7D4.c)
 */

__int64 __fastcall sub_18057E8F8(
        __int64 a1,
        UINT32 *a2,
        DISPLAYCONFIG_PATH_INFO *a3,
        UINT32 *a4,
        DISPLAYCONFIG_MODE_INFO *a5)
{
  unsigned __int32 DisplayConfig; // ebx

  DisplayConfig = QueryDisplayConfig(0x11u, a2, a3, a4, a5, 0LL);
  if ( !DisplayConfig && (unsigned int)sub_18057E7D4() )
    qsort(a3, *a2, 0x48uLL, sub_18057E9C0);
  return DisplayConfig;
}
