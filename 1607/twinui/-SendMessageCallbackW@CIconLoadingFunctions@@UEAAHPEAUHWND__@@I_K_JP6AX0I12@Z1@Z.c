/*
 * XREFs of ?SendMessageCallbackW@CIconLoadingFunctions@@UEAAHPEAUHWND__@@I_K_JP6AX0I12@Z1@Z @ 0x1800C47E0
 * Callers:
 *     ?_LoadAsyncIcon@CWindowIconLoader@@IEAAXH@Z @ 0x1800C2374 (-_LoadAsyncIcon@CWindowIconLoader@@IEAAXH@Z.c)
 *     ?_SendMessageCallback@CWindowIconLoader@@IEAAXPEAUSendMessageCallbackInfo@1@PEAUHICON__@@@Z @ 0x1800C25BC (-_SendMessageCallback@CWindowIconLoader@@IEAAXPEAUSendMessageCallbackInfo@1@PEAUHICON__@@@Z.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall CIconLoadingFunctions::SendMessageCallbackW(
        CIconLoadingFunctions *this,
        HWND a2,
        UINT a3,
        WPARAM a4,
        LPARAM lParam,
        void (__cdecl *lpResultCallBack)(HWND, UINT, ULONG_PTR, LRESULT),
        ULONG_PTR dwData)
{
  return SendMessageCallbackW(a2, a3, a4, lParam, lpResultCallBack, dwData);
}
