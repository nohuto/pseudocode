/*
 * XREFs of ?SendMessageCallbackW@CIconLoadingFunctions@@UEAAHPEAUHWND__@@I_K_JP6AX0I12@Z1@Z @ 0x1800EFB20
 * Callers:
 *     ?_SendMessageCallback@CWindowIconLoader@@IEAAXPEAUSendMessageCallbackInfo@1@PEAUHICON__@@@Z @ 0x1800EF6BC (-_SendMessageCallback@CWindowIconLoader@@IEAAXPEAUSendMessageCallbackInfo@1@PEAUHICON__@@@Z.c)
 *     ?RuntimeClassInitialize@CWindowIconLoader@@QEAAJPEAUIWin32ApplicationView@@AEBUtagSIZE@@PEAUIApplicationViewIconLoaderNotifications@@PEAUIIconLoadingFunctions@@@Z @ 0x1800EF824 (-RuntimeClassInitialize@CWindowIconLoader@@QEAAJPEAUIWin32ApplicationView@@AEBUtagSIZE@@PEAUIApp.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall CIconLoadingFunctions::SendMessageCallbackW(
        CIconLoadingFunctions *this,
        HWND hWnd,
        UINT Msg,
        WPARAM wParam,
        LPARAM lParam,
        void (__fastcall *lpResultCallBack)(HWND__ *, unsigned int, unsigned __int64, __int64),
        ULONG_PTR dwData)
{
  return SendMessageCallbackW(hWnd, Msg, wParam, lParam, lpResultCallBack, dwData);
}
