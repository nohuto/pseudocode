/*
 * XREFs of ?_ShowUnindexableHelpCallback@@YAJPEAUHWND__@@I_K_J2@Z @ 0x1804E1C60
 * Callers:
 *     <none>
 * Callees:
 *     ?LaunchMSHelpTopic@@YAJPEBG@Z @ 0x180282E94 (-LaunchMSHelpTopic@@YAJPEBG@Z.c)
 */

__int64 __fastcall _ShowUnindexableHelpCallback(HWND a1, int a2, __int64 a3, __int64 a4, OLECHAR *psz)
{
  if ( a2 == 3 )
    LaunchMSHelpTopic(psz);
  return 0LL;
}
