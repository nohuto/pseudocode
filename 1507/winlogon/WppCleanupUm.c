/*
 * XREFs of WppCleanupUm @ 0x14001026C
 * Callers:
 *     WinMain @ 0x140012970 (WinMain.c)
 * Callees:
 *     <none>
 */

__int64 WppCleanupUm()
{
  CMachine *v0; // rbx
  __int64 result; // rax

  v0 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control )
  {
    while ( v0 )
    {
      if ( *((_QWORD *)v0 + 1) )
      {
        result = EtwUnregisterTraceGuids();
        *((_QWORD *)v0 + 1) = 0LL;
      }
      v0 = *(CMachine **)v0;
    }
    WPP_GLOBAL_Control = (CMachine *)&WPP_GLOBAL_Control;
  }
  return result;
}
