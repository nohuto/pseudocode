/*
 * XREFs of ?Init@CWaitForWindow@@QEAAJPEAUIShellWindows@@@Z @ 0x1803179C4
 * Callers:
 *     SHOpenOrGetWebBrowserApp @ 0x180317E90 (SHOpenOrGetWebBrowserApp.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 */

HRESULT __fastcall CWaitForWindow::Init(IUnknown *punk, IUnknown *punkTarget)
{
  struct IUnknownVtbl *EventW; // rax

  EventW = (struct IUnknownVtbl *)CreateEventW(0LL, 1, 0, 0LL);
  punk[3].lpVtbl = EventW;
  if ( EventW )
    return ConnectToConnectionPoint(
             punk,
             &DIID_DShellWindowsEvents,
             1,
             punkTarget,
             (DWORD *)&punk[1].lpVtbl + 1,
             (IConnectionPoint **)&punk[2]);
  else
    return ResultFromKnownLastError();
}
