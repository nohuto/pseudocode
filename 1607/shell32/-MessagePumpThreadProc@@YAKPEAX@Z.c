/*
 * XREFs of ?MessagePumpThreadProc@@YAKPEAX@Z @ 0x1803DB170
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall MessagePumpThreadProc(__int64 a1)
{
  __int64 v1; // rcx
  MSG Msg; // [rsp+20h] [rbp-48h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(a1, &ShellTask_ItemHandlerCache_MessagePumpThread_Start);
  while ( GetMessageW(&Msg, 0LL, 0, 0) )
  {
    TranslateMessage(&Msg);
    DispatchMessageW(&Msg);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v1, &ShellTask_ItemHandlerCache_MessagePumpThread_Stop);
  return 0LL;
}
