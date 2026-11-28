/*
 * XREFs of Template_jqq @ 0x1802FDF8C
 * Callers:
 *     ?EndCall@CLockScreenCallBroker@@UEAAJAEBU_GUID@@U_FILETIME@@@Z @ 0x1802FD480 (-EndCall@CLockScreenCallBroker@@UEAAJAEBU_GUID@@U_FILETIME@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

ULONG __fastcall Template_jqq(
        unsigned __int64 Descriptor,
        const _EVENT_DESCRIPTOR *_Arg0,
        const _GUID *_Arg1,
        unsigned int _Arg2,
        const unsigned int RegHandle)
{
  _EVENT_DATA_DESCRIPTOR EventData[3]; // [rsp+20h] [rbp-40h] BYREF
  unsigned int v7; // [rsp+88h] [rbp+28h] BYREF

  v7 = _Arg2;
  EventData[1].Ptr = (unsigned __int64)&v7;
  EventData[0].Ptr = (unsigned __int64)_Arg1;
  EventData[2].Ptr = (unsigned __int64)&RegHandle;
  *(_QWORD *)&EventData[0].Size = 16LL;
  *(_QWORD *)&EventData[1].Size = 4LL;
  *(_QWORD *)&EventData[2].Size = 4LL;
  return EventWrite(Microsoft_Windows_Immersive_ShellHandle, _Arg0, 3u, EventData);
}
