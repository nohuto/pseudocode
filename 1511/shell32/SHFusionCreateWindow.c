/*
 * XREFs of SHFusionCreateWindow @ 0x180019170
 * Callers:
 *     ?CreateHWND@CReadingPaneModuleHost@@MEAAPEAUHWND__@@PEAU2@@Z @ 0x18001F3C0 (-CreateHWND@CReadingPaneModuleHost@@MEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?CreateToolTipWindow@CInputLimiter@@IEAAXXZ @ 0x1802CA808 (-CreateToolTipWindow@CInputLimiter@@IEAAXXZ.c)
 *     SetDlgItemTextWithToolTip @ 0x180355248 (SetDlgItemTextWithToolTip.c)
 *     ?_ReplaceListViewWithString@CSummaryPage@@AEAAXH@Z @ 0x1803A7AF8 (-_ReplaceListViewWithString@CSummaryPage@@AEAAXH@Z.c)
 *     ?_CreateWebControl@CSharePointView@@AEAAJPEAUHWND__@@PEBUtagRECT@@@Z @ 0x180450FE4 (-_CreateWebControl@CSharePointView@@AEAAJPEAUHWND__@@PEBUtagRECT@@@Z.c)
 *     ?_CreateSite@CMenuSite@@IEAAXPEAUHWND__@@@Z @ 0x18053CCC0 (-_CreateSite@CMenuSite@@IEAAXPEAUHWND__@@@Z.c)
 *     ?CenterOnButton@CMenuBandState@@QEAAXPEAUHWND__@@HHPEBG1@Z @ 0x180543500 (-CenterOnButton@CMenuBandState@@QEAAXPEAUHWND__@@HHPEBG1@Z.c)
 *     ?InitAcc@CAccessible@@QEAAJXZ @ 0x18054D19C (-InitAcc@CAccessible@@QEAAJXZ.c)
 * Callees:
 *     DelayLoadCC @ 0x1800BC124 (DelayLoadCC.c)
 *     SHDeactivateContext @ 0x1800BC180 (SHDeactivateContext.c)
 *     SHActivateContext @ 0x1800BC1A0 (SHActivateContext.c)
 */

HWND __fastcall SHFusionCreateWindow(
        LPCWSTR lpClassName,
        LPCWSTR lpWindowName,
        DWORD dwStyle,
        int X,
        int Y,
        int nWidth,
        int nHeight,
        HWND hWndParent,
        HMENU hMenu,
        HINSTANCE hInstance,
        LPVOID lpParam)
{
  HWND Window; // rbx
  ULONG_PTR ulCookie[2]; // [rsp+60h] [rbp-18h] BYREF

  ulCookie[0] = 0LL;
  if ( !(unsigned int)SHActivateContext(ulCookie) )
    return 0LL;
  if ( g_hActCtx != (HANDLE)-3LL )
    DelayLoadCC();
  Window = CreateWindowExW(
             0,
             lpClassName,
             lpWindowName,
             dwStyle,
             X,
             Y,
             nWidth,
             nHeight,
             hWndParent,
             hMenu,
             hInstance,
             lpParam);
  SHDeactivateContext(ulCookie[0]);
  return Window;
}
