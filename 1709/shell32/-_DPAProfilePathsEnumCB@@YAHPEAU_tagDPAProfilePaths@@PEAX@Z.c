/*
 * XREFs of ?_DPAProfilePathsEnumCB@@YAHPEAU_tagDPAProfilePaths@@PEAX@Z @ 0x180018BF0
 * Callers:
 *     DPA_EnumCallback @ 0x1800B3E50 (DPA_EnumCallback.c)
 * Callees:
 *     PathComparePaths @ 0x1800421E0 (PathComparePaths.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall _DPAProfilePathsEnumCB(const unsigned __int16 *p, void *pData)
{
  unsigned int v4; // ebx

  v4 = 1;
  if ( (PathComparePaths(p + 70, (LPCWCH)pData + 70) & 0xA) != 0 )
  {
    StringCchCopyW((unsigned __int16 *)pData, 0x46uLL, p);
    return 0;
  }
  return v4;
}
