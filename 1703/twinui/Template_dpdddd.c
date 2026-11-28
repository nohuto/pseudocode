/*
 * XREFs of Template_dpdddd @ 0x1802D3D78
 * Callers:
 *     ?_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x1802D377C (-_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

ULONG __fastcall Template_dpdddd(
        unsigned __int64 Descriptor,
        const _EVENT_DESCRIPTOR *_Arg0,
        int _Arg1,
        const void *_Arg2,
        const int _Arg3,
        const int _Arg4,
        const int _Arg5,
        const int RegHandle)
{
  _EVENT_DATA_DESCRIPTOR EventData[6]; // [rsp+20h] [rbp-49h] BYREF
  int v10; // [rsp+C0h] [rbp+57h] BYREF
  const void *v11; // [rsp+C8h] [rbp+5Fh] BYREF

  v11 = _Arg2;
  v10 = _Arg1;
  EventData[0].Ptr = (unsigned __int64)&v10;
  *(_QWORD *)&EventData[0].Size = 4LL;
  EventData[1].Ptr = (unsigned __int64)&v11;
  *(_QWORD *)&EventData[1].Size = 8LL;
  EventData[2].Ptr = (unsigned __int64)&_Arg3;
  EventData[3].Ptr = (unsigned __int64)&_Arg4;
  EventData[4].Ptr = (unsigned __int64)&_Arg5;
  EventData[5].Ptr = (unsigned __int64)&RegHandle;
  *(_QWORD *)&EventData[2].Size = 4LL;
  *(_QWORD *)&EventData[3].Size = 4LL;
  *(_QWORD *)&EventData[4].Size = 4LL;
  *(_QWORD *)&EventData[5].Size = 4LL;
  return EventWrite(Microsoft_Windows_Immersive_ShellHandle, _Arg0, 6u, EventData);
}
