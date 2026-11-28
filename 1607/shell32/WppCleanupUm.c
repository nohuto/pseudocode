/*
 * XREFs of WppCleanupUm @ 0x180072B38
 * Callers:
 *     DllMain @ 0x1802C9D90 (DllMain.c)
 * Callees:
 *     <none>
 */

__int64 WppCleanupUm()
{
  CDefView *v0; // rbx
  __int64 result; // rax

  v0 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control )
  {
    while ( v0 )
    {
      if ( *((_QWORD *)v0 + 1) )
      {
        result = EtwUnregisterTraceGuids();
        *((_QWORD *)v0 + 1) = 0LL;
      }
      v0 = *(CDefView **)v0;
    }
    WPP_GLOBAL_Control = (CDefView *)&WPP_GLOBAL_Control;
  }
  return result;
}
