/*
 * XREFs of ?_DPAProfilePathsEnumCB@@YAHPEAU_tagDPAProfilePaths@@PEAX@Z @ 0x180015BC0
 * Callers:
 *     DPA_EnumCallback @ 0x18011D760 (DPA_EnumCallback.c)
 * Callees:
 *     PathIsEqualOrSubFolder @ 0x18007A390 (PathIsEqualOrSubFolder.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall _DPAProfilePathsEnumCB(const unsigned __int16 *p, unsigned __int16 *pData)
{
  unsigned int v4; // ebx

  v4 = 1;
  if ( (unsigned int)PathIsEqualOrSubFolder(p + 70, pData + 70) )
  {
    StringCchCopyW(pData, 0x46uLL, p);
    return 0;
  }
  return v4;
}
