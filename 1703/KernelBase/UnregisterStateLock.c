/*
 * XREFs of UnregisterStateLock @ 0x180006080
 * Callers:
 *     <none>
 * Callees:
 *     ?Unregister@StateLock@@SAJPEAXI@Z @ 0x1800060BC (-Unregister@StateLock@@SAJPEAXI@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180014E20 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 */

__int64 __fastcall UnregisterStateLock(void *a1, unsigned int a2)
{
  unsigned int v2; // edi
  int v3; // ebx

  v2 = 1;
  if ( !a1 )
  {
    v3 = 6;
    goto LABEL_5;
  }
  v3 = StateLock::Unregister(a1, a2);
  if ( v3 )
  {
LABEL_5:
    v2 = 0;
    Logging::LogApiSetError(L"UnregisterStateLock", v3);
  }
  RtlSetLastWin32Error(v3);
  return v2;
}
