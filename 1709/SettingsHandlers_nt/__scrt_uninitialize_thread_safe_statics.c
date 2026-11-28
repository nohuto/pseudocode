/*
 * XREFs of __scrt_uninitialize_thread_safe_statics @ 0x180015FE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall _scrt_uninitialize_thread_safe_statics()
{
  DeleteCriticalSection(&stru_1803B6030);
  if ( hHandle )
    CloseHandle(hHandle);
}
