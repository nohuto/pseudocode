/*
 * XREFs of Template_t @ 0x180389554
 * Callers:
 *     ?OnClosing@CAppInstanceView@@UEAAJHPEAPEAUIWaitHandle@@@Z @ 0x180383080 (-OnClosing@CAppInstanceView@@UEAAJHPEAPEAUIWaitHandle@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

ULONG __fastcall Template_t(unsigned __int64 _Arg0, const _EVENT_DESCRIPTOR *RegHandle, int Descriptor)
{
  _EVENT_DATA_DESCRIPTOR EventData[1]; // [rsp+20h] [rbp-28h] BYREF
  int v5; // [rsp+60h] [rbp+18h] BYREF

  v5 = Descriptor;
  EventData[0].Ptr = (unsigned __int64)&v5;
  EventData[0].Reserved = 0;
  EventData[0].Size = 4;
  return EventWrite(Microsoft_Windows_Immersive_ShellHandle, &Picker_AppInstanceView_Closing_Info, 1u, EventData);
}
