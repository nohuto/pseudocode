/*
 * XREFs of sub_1800B8D00 @ 0x1800B8D00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_1800B8D00(
        __int64 a1,
        HWND a2,
        UINT a3,
        WPARAM a4,
        LPARAM lParam,
        void (__cdecl *lpResultCallBack)(HWND, UINT, ULONG_PTR, LRESULT),
        ULONG_PTR dwData)
{
  return SendMessageCallbackW(a2, a3, a4, lParam, lpResultCallBack, dwData);
}
