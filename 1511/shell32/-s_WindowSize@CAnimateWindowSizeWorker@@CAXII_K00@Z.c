/*
 * XREFs of ?s_WindowSize@CAnimateWindowSizeWorker@@CAXII_K00@Z @ 0x1803827C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_WindowSize@CAnimateWindowSizeWorker@@AEAAXI@Z @ 0x1803826F8 (-_WindowSize@CAnimateWindowSizeWorker@@AEAAXI@Z.c)
 */

void __fastcall CAnimateWindowSizeWorker::s_WindowSize(
        UINT uTimerID,
        UINT uMsg,
        CAnimateWindowSizeWorker *dwUser,
        DWORD_PTR dw1)
{
  if ( dwUser )
    CAnimateWindowSizeWorker::_WindowSize(dwUser, uTimerID);
}
