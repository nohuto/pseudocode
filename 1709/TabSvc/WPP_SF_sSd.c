/*
 * XREFs of WPP_SF_sSd @ 0x180023554
 * Callers:
 *     ?CreateEventInSession@@YAPEAXKPEAGKHHPEAX@Z @ 0x18000A8C0 (-CreateEventInSession@@YAPEAXKPEAGKHHPEAX@Z.c)
 *     ?OpenEventInSession@@YAPEAXKPEAGK@Z @ 0x1800230EC (-OpenEventInSession@@YAPEAXKPEAGK@Z.c)
 *     ?OpenMutexInSession@@YAPEAXKPEAGK@Z @ 0x180023254 (-OpenMutexInSession@@YAPEAXKPEAGK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_sSd(__int64 a1, unsigned __int16 a2, __int64 a3, const char *a4, const wchar_t *a5)
{
  const wchar_t *v5; // r10
  __int64 v6; // r8
  __int64 v7; // rax
  __int64 v8; // r8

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
  return EtwTraceMessage(a1, 43LL, &WPP_8666d7eeef8030d2a70e7a7d35979458_Traceguids, a2, a4, v8, v5);
}
