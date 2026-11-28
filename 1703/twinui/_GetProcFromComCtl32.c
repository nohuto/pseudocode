/*
 * XREFs of _GetProcFromComCtl32 @ 0x1800FC290
 * Callers:
 *     ?ConvertIconToBitmap@CIconLoadingFunctions@@UEAAJPEAUHICON__@@AEBUtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x1800EFA70 (-ConvertIconToBitmap@CIconLoadingFunctions@@UEAAJPEAUHICON__@@AEBUtagSIZE@@PEAPEAUHBITMAP__@@@Z.c)
 *     HIMAGELIST_QueryInterface @ 0x18018C460 (HIMAGELIST_QueryInterface.c)
 *     ImageList_Create @ 0x18018C4C4 (ImageList_Create.c)
 *     ImageList_Destroy @ 0x18018C524 (ImageList_Destroy.c)
 *     ImageList_ReplaceIcon @ 0x18018C570 (ImageList_ReplaceIcon.c)
 *     LoadIconWithScaleDown @ 0x18018C5CC (LoadIconWithScaleDown.c)
 *     PremultiplyAlphaChannel @ 0x18018C650 (PremultiplyAlphaChannel.c)
 *     ?CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z @ 0x1804AA458 (-CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z.c)
 * Callees:
 *     DelayLoadCC @ 0x1800FC2DC (DelayLoadCC.c)
 */

void __fastcall GetProcFromComCtl32(FARPROC *ppfn, const char *pszProc)
{
  HMODULE v4; // rcx

  v4 = g_hinstCC;
  if ( g_hinstCC || (DelayLoadCC(), (v4 = g_hinstCC) != 0LL) )
    *ppfn = GetProcAddress(v4, pszProc);
  else
    *ppfn = 0LL;
}
