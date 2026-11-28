/*
 * XREFs of _GetProcFromComCtl32 @ 0x1801A0050
 * Callers:
 *     ?ConvertIconToBitmap@CIconLoadingFunctions@@UEAAJPEAUHICON__@@AEBUtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x1800C4710 (-ConvertIconToBitmap@CIconLoadingFunctions@@UEAAJPEAUHICON__@@AEBUtagSIZE@@PEAPEAUHBITMAP__@@@Z.c)
 *     HIMAGELIST_QueryInterface @ 0x180278FC8 (HIMAGELIST_QueryInterface.c)
 *     ImageList_Create @ 0x180279030 (ImageList_Create.c)
 *     ImageList_Destroy @ 0x180279094 (ImageList_Destroy.c)
 *     ImageList_ReplaceIcon @ 0x1802790E4 (ImageList_ReplaceIcon.c)
 *     LoadIconWithScaleDown @ 0x180279148 (LoadIconWithScaleDown.c)
 *     PremultiplyAlphaChannel @ 0x1802791D0 (PremultiplyAlphaChannel.c)
 *     ?CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z @ 0x180575B30 (-CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z.c)
 * Callees:
 *     DelayLoadCC @ 0x1801A00A0 (DelayLoadCC.c)
 */

FARPROC __fastcall GetProcFromComCtl32(FARPROC *a1, const CHAR *a2)
{
  HMODULE v4; // rcx
  FARPROC result; // rax

  v4 = g_hinstCC;
  if ( g_hinstCC || (result = (FARPROC)DelayLoadCC(), (v4 = g_hinstCC) != 0LL) )
  {
    result = GetProcAddress(v4, a2);
    *a1 = result;
  }
  else
  {
    *a1 = 0LL;
  }
  return result;
}
