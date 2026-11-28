/*
 * XREFs of __scrt_uninitialize_thread_safe_statics @ 0x180007600
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall _scrt_uninitialize_thread_safe_statics()
{
  DeleteCriticalSection(&stru_18026DCF8);
  if ( hHandle )
    CloseHandle(hHandle);
}
