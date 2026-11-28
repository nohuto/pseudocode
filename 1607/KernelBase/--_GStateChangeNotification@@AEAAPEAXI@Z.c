/*
 * XREFs of ??_GStateChangeNotification@@AEAAPEAXI@Z @ 0x180008BEC
 * Callers:
 *     CloseStateChangeNotification @ 0x180008B20 (CloseStateChangeNotification.c)
 *     ?Create@StateChangeNotification@@SAJPEAVStateSpace@@PEAPEAV1@@Z @ 0x180009B10 (-Create@StateChangeNotification@@SAJPEAVStateSpace@@PEAPEAV1@@Z.c)
 * Callees:
 *     ?Unsubscribe@StateChangeNotification@@QEAAJXZ @ 0x180008BA4 (-Unsubscribe@StateChangeNotification@@QEAAJXZ.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18005EFE0 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 */

StateChangeNotification *__fastcall StateChangeNotification::`scalar deleting destructor'(StateChangeNotification *P)
{
  int v3; // eax

  if ( *((_QWORD *)P + 3) )
  {
    v3 = StateChangeNotification::Unsubscribe(P);
    if ( v3 < 0 )
      Logging::LogEvent(&APPMODELSTATE_APISETERROR_EVENT, L"StateChangeNotification::~StateChangeNotification", v3);
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return P;
}
