/*
 * XREFs of ?IndicateProgress@@YAXPEBGH@Z @ 0x180286348
 * Callers:
 *     ?RunOneInstallStub@@YAHPEAUHKEY__@@0PEBG1H_N2@Z @ 0x18008EDAC (-RunOneInstallStub@@YAHPEAUHKEY__@@0PEBG1H_N2@Z.c)
 * Callees:
 *     SHFusionCreateDialogParam @ 0x180032F3C (SHFusionCreateDialogParam.c)
 *     ?SetProgressInfo@@YAXPEBGH@Z @ 0x180286448 (-SetProgressInfo@@YAXPEBGH@Z.c)
 */

void __fastcall IndicateProgress(const unsigned __int16 *a1, int a2)
{
  if ( g_hwndInstStubProgress
    || !g_fTriedInstStubProgressDialog
    && (g_hwndInstStubProgress = SHFusionCreateDialogParam(
                                   (__int64)a1,
                                   (const WCHAR *)0x3340,
                                   0LL,
                                   (INT_PTR (__cdecl *)(HWND, UINT, WPARAM, LPARAM))ProgressDialogProc,
                                   0LL)) != 0LL )
  {
    SetProgressInfo(a1, a2);
    if ( !g_fTriedInstStubProgressDialog )
    {
      ShowWindow(g_hwndInstStubProgress, 9);
      SetForegroundWindow(g_hwndInstStubProgress);
    }
  }
  g_fTriedInstStubProgressDialog = 1;
}
