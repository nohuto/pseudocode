/*
 * XREFs of DSA_GetItem @ 0x180193BC0
 * Callers:
 *     ?GetAt@CBandIDArray@@UEAAJHPEAW4ZBID@@@Z @ 0x1800E1370 (-GetAt@CBandIDArray@@UEAAJHPEAW4ZBID@@@Z.c)
 * Callees:
 *     memcpy_0 @ 0x1801CDF00 (memcpy_0.c)
 */

BOOL __stdcall DSA_GetItem(HDSA hdsa, int i, void *pitem)
{
  BOOL result; // eax

  result = 0;
  if ( hdsa && i >= 0 && i < *(_DWORD *)hdsa )
  {
    memcpy_0(
      pitem,
      (const void *)(*((_QWORD *)hdsa + 1) + (unsigned int)(*((_DWORD *)hdsa + 5) * i)),
      *((unsigned int *)hdsa + 5));
    return 1;
  }
  return result;
}
