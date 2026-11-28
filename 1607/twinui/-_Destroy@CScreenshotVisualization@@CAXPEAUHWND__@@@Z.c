/*
 * XREFs of ?_Destroy@CScreenshotVisualization@@CAXPEAUHWND__@@@Z @ 0x1805AD3F4
 * Callers:
 *     ?s_OverlayProc@CScreenshotVisualization@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1805ADFF0 (-s_OverlayProc@CScreenshotVisualization@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CScreenshotVisualization::_Destroy(HWND a1)
{
  if ( a1 )
    DestroyWindow(a1);
  PostQuitMessage(0);
}
