/*
 * XREFs of ??_GStateChangeNotification@@AEAAPEAXI@Z @ 0x180006FFC
 * Callers:
 *     CloseStateChangeNotification @ 0x180006F40 (CloseStateChangeNotification.c)
 *     ?Create@StateChangeNotification@@SAJPEAVStateSpace@@PEAPEAV1@@Z @ 0x1800084DC (-Create@StateChangeNotification@@SAJPEAVStateSpace@@PEAPEAV1@@Z.c)
 * Callees:
 *     ?Unsubscribe@StateChangeNotification@@QEAAJXZ @ 0x180006FBC (-Unsubscribe@StateChangeNotification@@QEAAJXZ.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180014E20 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 */

StateChangeNotification *__fastcall StateChangeNotification::`scalar deleting destructor'(StateChangeNotification *P)
{
  int v3; // eax

  if ( *((_QWORD *)P + 3) )
  {
    v3 = StateChangeNotification::Unsubscribe(P);
    if ( v3 < 0 )
      Logging::LogApiSetError(L"StateChangeNotification::~StateChangeNotification", v3);
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return P;
}
