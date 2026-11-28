/*
 * XREFs of ?HelpHyperlinkCallback@@YAJPEAUHWND__@@I_K_J2@Z @ 0x18024A810
 * Callers:
 *     <none>
 * Callees:
 *     LaunchMSHelpTopic @ 0x180505D10 (LaunchMSHelpTopic.c)
 */

__int64 __fastcall HelpHyperlinkCallback(HWND a1, int a2, __int64 a3, OLECHAR *a4)
{
  __int64 result; // rax

  result = 0LL;
  if ( a2 == 3 )
    return LaunchMSHelpTopic(a4);
  return result;
}
