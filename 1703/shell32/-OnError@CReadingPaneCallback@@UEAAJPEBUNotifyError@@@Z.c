/*
 * XREFs of ?OnError@CReadingPaneCallback@@UEAAJPEBUNotifyError@@@Z @ 0x1803987C0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnUnload@CReadingPaneCallback@@UEAAJJ@Z @ 0x180398C80 (-OnUnload@CReadingPaneCallback@@UEAAJJ@Z.c)
 */

__int64 __fastcall CReadingPaneCallback::OnError(HWND *this, const struct NotifyError *a2)
{
  CReadingPaneCallback::OnUnload((CReadingPaneCallback *)this, *(_DWORD *)a2);
  SendMessageW(this[4], 0x4C8u, (WPARAM)a2, 0LL);
  return 0LL;
}
