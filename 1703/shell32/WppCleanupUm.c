/*
 * XREFs of WppCleanupUm @ 0x1800A9958
 * Callers:
 *     DllMain @ 0x180110218 (DllMain.c)
 * Callees:
 *     <none>
 */

__int64 WppCleanupUm()
{
  CPublishedItemsService *v0; // rbx
  __int64 result; // rax

  v0 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control )
  {
    while ( v0 )
    {
      if ( *((_QWORD *)v0 + 1) )
      {
        result = EtwUnregisterTraceGuids();
        *((_QWORD *)v0 + 1) = 0LL;
      }
      v0 = *(CPublishedItemsService **)v0;
    }
    WPP_GLOBAL_Control = (CPublishedItemsService *)&WPP_GLOBAL_Control;
  }
  return result;
}
