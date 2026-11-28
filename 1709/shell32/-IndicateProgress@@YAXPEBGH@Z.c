/*
 * XREFs of ?IndicateProgress@@YAXPEBGH@Z @ 0x18023CA78
 * Callers:
 *     ?RunOneInstallStub@@YAHPEAUHKEY__@@0PEBG1H_N2@Z @ 0x180072DE4 (-RunOneInstallStub@@YAHPEAUHKEY__@@0PEBG1H_N2@Z.c)
 * Callees:
 *     ?SetProgressInfo@@YAXPEBGH@Z @ 0x18023CB70 (-SetProgressInfo@@YAXPEBGH@Z.c)
 *     SHFusionCreateDialogParam @ 0x1804B54E8 (SHFusionCreateDialogParam.c)
 */

void __fastcall IndicateProgress(const unsigned __int16 *a1, int a2)
{
  if ( g_hwndInstStubProgress
    || !g_fTriedInstStubProgressDialog
    && (g_hwndInstStubProgress = (HWND)SHFusionCreateDialogParam(a1, 13120LL, 0LL, ProgressDialogProc, 0LL)) != 0LL )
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
