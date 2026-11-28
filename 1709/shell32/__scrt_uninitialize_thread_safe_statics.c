/*
 * XREFs of __scrt_uninitialize_thread_safe_statics @ 0x180103EF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall _scrt_uninitialize_thread_safe_statics()
{
  DeleteCriticalSection(&stru_1805F0080);
  if ( hHandle )
    CloseHandle(hHandle);
}
