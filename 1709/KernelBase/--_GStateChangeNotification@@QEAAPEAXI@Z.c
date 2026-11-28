/*
 * XREFs of ??_GStateChangeNotification@@QEAAPEAXI@Z @ 0x180007894
 * Callers:
 *     CloseStateChangeNotification @ 0x1800077F0 (CloseStateChangeNotification.c)
 *     ?Create@StateChangeNotification@@SAJPEAVStateSpace@@PEAPEAV1@@Z @ 0x180021804 (-Create@StateChangeNotification@@SAJPEAVStateSpace@@PEAPEAV1@@Z.c)
 * Callees:
 *     ?Unsubscribe@StateChangeNotification@@QEAAJXZ @ 0x18000785C (-Unsubscribe@StateChangeNotification@@QEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800539B0 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 */

StateChangeNotification *__fastcall StateChangeNotification::`scalar deleting destructor'(StateChangeNotification *P)
{
  int v3; // eax
  int v4; // edi
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_QWORD *)P + 3) )
  {
    v3 = StateChangeNotification::Unsubscribe(P);
    v4 = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1C,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
        (const char *)(unsigned int)v3,
        v5);
      Logging::LogApiSetError(L"StateChangeNotification::~StateChangeNotification", v4);
    }
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return P;
}
