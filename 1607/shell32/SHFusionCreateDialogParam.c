/*
 * XREFs of SHFusionCreateDialogParam @ 0x180014F08
 * Callers:
 *     ?_SyncThreadProc@CProgressDialog@@AEAAKXZ @ 0x1800226E0 (-_SyncThreadProc@CProgressDialog@@AEAAKXZ.c)
 *     ?IndicateProgress@@YAXPEBGH@Z @ 0x1802E9338 (-IndicateProgress@@YAXPEBGH@Z.c)
 * Callees:
 *     DelayLoadCC @ 0x180057DB0 (DelayLoadCC.c)
 *     SHDeactivateContext @ 0x180057DF4 (SHDeactivateContext.c)
 *     SHActivateContext @ 0x180057E14 (SHActivateContext.c)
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
