/*
 * XREFs of ?_ShowUnindexableHelpCallback@@YAJPEAUHWND__@@I_K_J2@Z @ 0x1804DEC20
 * Callers:
 *     <none>
 * Callees:
 *     LaunchMSHelpTopic @ 0x180505D10 (LaunchMSHelpTopic.c)
 */

__int64 __fastcall _ShowUnindexableHelpCallback(HWND a1, int a2, __int64 a3, __int64 a4, OLECHAR *psz)
{
  if ( a2 == 3 )
    LaunchMSHelpTopic(psz);
  return 0LL;
}
