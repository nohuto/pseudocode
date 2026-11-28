/*
 * XREFs of ?IsApplicationTerminated@ComponentUIHostedAppFrame@@UEAAHXZ @ 0x18039BF00
 * Callers:
 *     ?RepositionComponentWindows@ComponentUIHostedAppFrame@@UEAAJPEBUtagRECT@@@Z @ 0x18039C490 (-RepositionComponentWindows@ComponentUIHostedAppFrame@@UEAAJPEBUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall ComponentUIHostedAppFrame::IsApplicationTerminated(ComponentUIHostedAppFrame *this)
{
  return WaitForSingleObject(*(HANDLE *)&this->m_taskCompletionCategory, 0) == 0;
}
