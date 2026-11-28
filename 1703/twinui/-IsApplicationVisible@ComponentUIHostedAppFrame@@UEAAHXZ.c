/*
 * XREFs of ?IsApplicationVisible@ComponentUIHostedAppFrame@@UEAAHXZ @ 0x1800CE300
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ComponentUIHostedAppFrame::IsApplicationVisible(ComponentUIHostedAppFrame *this)
{
  return LOBYTE(this->m_appWindowHandle);
}
