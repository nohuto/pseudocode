/*
 * XREFs of ??I?$CMemString@UCMemString_PolicyCoTaskMem@@@@QEAAPEAPEAGXZ @ 0x18021F7E8
 * Callers:
 *     ?GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z @ 0x1800DF484 (-GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

LPVOID *__fastcall CMemString<CMemString_PolicyCoTaskMem>::operator&(LPVOID *a1)
{
  CoTaskMemFree(*a1);
  return a1;
}
