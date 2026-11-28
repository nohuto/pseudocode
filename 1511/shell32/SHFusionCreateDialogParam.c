/*
 * XREFs of SHFusionCreateDialogParam @ 0x180032F3C
 * Callers:
 *     ?_SyncThreadProc@CProgressDialog@@AEAAKXZ @ 0x1800306E4 (-_SyncThreadProc@CProgressDialog@@AEAAKXZ.c)
 *     ?IndicateProgress@@YAXPEBGH@Z @ 0x180286348 (-IndicateProgress@@YAXPEBGH@Z.c)
 * Callees:
 *     DelayLoadCC @ 0x1800BC124 (DelayLoadCC.c)
 *     SHDeactivateContext @ 0x1800BC180 (SHDeactivateContext.c)
 *     SHActivateContext @ 0x1800BC1A0 (SHActivateContext.c)
 */

HWND __fastcall SHFusionCreateDialogParam(
        __int64 a1,
        const WCHAR *a2,
        HWND a3,
        INT_PTR (__cdecl *a4)(HWND, UINT, WPARAM, LPARAM),
        LPARAM dwInitParam)
{
  HINSTANCE v5; // rbp
  HWND DialogParamW; // rbx
  ULONG_PTR ulCookie; // [rsp+40h] [rbp+8h] BYREF

  v5 = g_hinst;
  ulCookie = 0LL;
  if ( !(unsigned int)SHActivateContext(&ulCookie) )
    return 0LL;
  if ( g_hActCtx != (HANDLE)-3LL )
    DelayLoadCC();
  DialogParamW = CreateDialogParamW(v5, a2, a3, a4, dwInitParam);
  SHDeactivateContext(ulCookie);
  return DialogParamW;
}
