/*
 * XREFs of ??_GStateChangeNotification@@AEAAPEAXI@Z @ 0x1800B6D98
 * Callers:
 *     ?Create@StateChangeNotification@@SAJPEAVStateSpace@@PEAPEAV1@@Z @ 0x180043600 (-Create@StateChangeNotification@@SAJPEAVStateSpace@@PEAPEAV1@@Z.c)
 *     CloseStateChangeNotification @ 0x1800B6E60 (CloseStateChangeNotification.c)
 * Callees:
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x180059F04 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 *     ?Unsubscribe@StateChangeNotification@@QEAAJXZ @ 0x1800B74EC (-Unsubscribe@StateChangeNotification@@QEAAJXZ.c)
 */

StateChangeNotification *__fastcall StateChangeNotification::`scalar deleting destructor'(StateChangeNotification *P)
{
  int v2; // eax

  if ( *((_QWORD *)P + 3) )
  {
    v2 = StateChangeNotification::Unsubscribe(P);
    if ( v2 < 0 )
      Logging::LogEvent(&APPMODELSTATE_APISETERROR_EVENT, L"StateChangeNotification::~StateChangeNotification", v2);
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return P;
}
