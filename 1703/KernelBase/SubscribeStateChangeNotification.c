/*
 * XREFs of SubscribeStateChangeNotification @ 0x180073DC0
 * Callers:
 *     <none>
 * Callees:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180014E20 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?Subscribe@StateChangeNotification@@QEAAJP6AXPEAX@Z0@Z @ 0x180073E08 (-Subscribe@StateChangeNotification@@QEAAJP6AXPEAX@Z0@Z.c)
 */

__int64 __fastcall SubscribeStateChangeNotification(StateChangeNotification *a1, void (*a2)(void *), void *a3)
{
  unsigned int v3; // edi
  ULONG v4; // ebx

  v3 = 1;
  if ( !a1 )
  {
    v4 = 6;
    goto LABEL_7;
  }
  if ( !a2 )
  {
    v4 = 87;
    goto LABEL_7;
  }
  v4 = StateChangeNotification::Subscribe(a1, a2, a3);
  if ( v4 )
  {
LABEL_7:
    v3 = 0;
    Logging::LogApiSetError(L"SubscribeStateChangeNotification", v4);
  }
  RtlSetLastWin32Error(v4);
  return v3;
}
