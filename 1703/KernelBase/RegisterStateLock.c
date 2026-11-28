/*
 * XREFs of RegisterStateLock @ 0x1800064F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@StateLock@@SAJPEAX@Z @ 0x18000652C (-Register@StateLock@@SAJPEAX@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180014E20 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 */

__int64 __fastcall RegisterStateLock(void *a1)
{
  unsigned int v1; // edi
  ULONG v2; // ebx

  v1 = 1;
  if ( !a1 )
  {
    v2 = 6;
    goto LABEL_5;
  }
  v2 = StateLock::Register(a1);
  if ( v2 )
  {
LABEL_5:
    v1 = 0;
    Logging::LogApiSetError(L"RegisterStateLock", v2);
  }
  RtlSetLastWin32Error(v2);
  return v1;
}
