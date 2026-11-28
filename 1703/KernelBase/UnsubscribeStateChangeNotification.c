/*
 * XREFs of UnsubscribeStateChangeNotification @ 0x180006F80
 * Callers:
 *     <none>
 * Callees:
 *     ?Unsubscribe@StateChangeNotification@@QEAAJXZ @ 0x180006FBC (-Unsubscribe@StateChangeNotification@@QEAAJXZ.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180014E20 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 */

__int64 __fastcall UnsubscribeStateChangeNotification(StateChangeNotification *a1)
{
  unsigned int v1; // edi
  ULONG v2; // ebx

  v1 = 1;
  if ( !a1 )
  {
    v2 = 6;
    goto LABEL_5;
  }
  v2 = StateChangeNotification::Unsubscribe(a1);
  if ( v2 )
  {
LABEL_5:
    v1 = 0;
    Logging::LogApiSetError(L"UnsubscribeStateChangeNotification", v2);
  }
  RtlSetLastWin32Error(v2);
  return v1;
}
