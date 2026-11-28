/*
 * XREFs of WPP_SF_sS @ 0x180018970
 * Callers:
 *     ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z @ 0x180001E20 (-EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z.c)
 *     ?_OpenSessionDirectory@@YAPEAXK@Z @ 0x180002B70 (-_OpenSessionDirectory@@YAPEAXK@Z.c)
 *     ?_GetPath@CTabTipProcessInfo@@MEBAHPEAGK@Z @ 0x180004650 (-_GetPath@CTabTipProcessInfo@@MEBAHPEAGK@Z.c)
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x1800048C0 (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
 *     ?Init@CServiceModule@@QEAAHPEAUHINSTANCE__@@KPEAPEAG@Z @ 0x180005CA0 (-Init@CServiceModule@@QEAAHPEAUHINSTANCE__@@KPEAPEAG@Z.c)
 *     ?CreateEventInSession@@YAPEAXKPEAGKHHPEAX@Z @ 0x1800075D0 (-CreateEventInSession@@YAPEAXKPEAGKHHPEAX@Z.c)
 *     ?Relinquish@CPenProcess@@QEAAHXZ @ 0x180019460 (-Relinquish@CPenProcess@@QEAAHXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_sS(__int64 a1, unsigned __int16 a2, __int64 a3, const char *a4, const wchar_t *a5)
{
  const wchar_t *v5; // r11
  __int64 v6; // r10
  __int64 v7; // rax
  __int64 v8; // r10

  v5 = a5;
  v6 = -1LL;
  if ( a5 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( a5[v7] );
  }
  if ( !a5 )
    v5 = L"NULL";
  if ( a4 )
  {
    do
      ++v6;
    while ( a4[v6] );
    v8 = v6 + 1;
  }
  else
  {
    v8 = 5LL;
  }
  if ( !a4 )
    a4 = "NULL";
  return EtwTraceMessage(a1, 43LL, a3, a2, a4, v8, v5);
}
