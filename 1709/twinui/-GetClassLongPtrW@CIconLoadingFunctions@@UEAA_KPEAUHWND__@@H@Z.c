/*
 * XREFs of ?GetClassLongPtrW@CIconLoadingFunctions@@UEAA_KPEAUHWND__@@H@Z @ 0x1800CE070
 * Callers:
 *     ?RuntimeClassInitialize@CWindowIconLoader@@QEAAJPEAUIWin32ApplicationView@@AEBUtagSIZE@@PEAUIApplicationViewIconLoaderNotifications@@PEAUIIconLoadingFunctions@@@Z @ 0x1800CDD5C (-RuntimeClassInitialize@CWindowIconLoader@@QEAAJPEAUIWin32ApplicationView@@AEBUtagSIZE@@PEAUIApp.c)
 * Callees:
 *     <none>
 */

ULONG_PTR __fastcall CIconLoadingFunctions::GetClassLongPtrW(CIconLoadingFunctions *this, HWND hWnd, int nIndex)
{
  return GetClassLongPtrW(hWnd, nIndex);
}
