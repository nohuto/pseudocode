/*
 * XREFs of UnregisterStateChangeNotification @ 0x180006B80
 * Callers:
 *     <none>
 * Callees:
 *     ?Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z @ 0x180006BBC (-Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180014E20 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 */

__int64 __fastcall UnregisterStateChangeNotification(struct StateSpace *a1)
{
  unsigned int v1; // edi
  ULONG v2; // ebx

  v1 = 1;
  if ( !a1 )
  {
    v2 = 6;
    goto LABEL_5;
  }
  v2 = StateChangeNotification::Unregister(a1);
  if ( v2 )
  {
LABEL_5:
    v1 = 0;
    Logging::LogApiSetError(L"UnregisterStateChangeNotification", v2);
  }
  RtlSetLastWin32Error(v2);
  return v1;
}
