/*
 * XREFs of CheckIfStateChangeNotificationExists @ 0x1800814F0
 * Callers:
 *     <none>
 * Callees:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180014E20 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?CheckIfExists@StateChangeNotification@@SAJPEAVStateSpace@@PEAH@Z @ 0x180081538 (-CheckIfExists@StateChangeNotification@@SAJPEAVStateSpace@@PEAH@Z.c)
 */

__int64 __fastcall CheckIfStateChangeNotificationExists(struct StateSpace *a1, int *a2)
{
  unsigned int v2; // edi
  ULONG v3; // ebx

  v2 = 1;
  if ( !a1 )
  {
    v3 = 6;
    goto LABEL_7;
  }
  if ( !a2 )
  {
    v3 = 87;
    goto LABEL_7;
  }
  v3 = StateChangeNotification::CheckIfExists(a1, a2);
  if ( v3 )
  {
LABEL_7:
    v2 = 0;
    Logging::LogApiSetError(L"CheckIfStateChangeNotificationExists", v3);
  }
  RtlSetLastWin32Error(v3);
  return v2;
}
