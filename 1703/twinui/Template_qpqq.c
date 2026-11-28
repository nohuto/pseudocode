/*
 * XREFs of Template_qpqq @ 0x1800CD5D0
 * Callers:
 *     ?CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z @ 0x180084010 (-CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z.c)
 *     ?DestroyPerMonitorComponents@CImmersiveMonitor@@EEAAJXZ @ 0x18030FBB0 (-DestroyPerMonitorComponents@CImmersiveMonitor@@EEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

ULONG __fastcall Template_qpqq(
        unsigned __int64 Descriptor,
        const _EVENT_DESCRIPTOR *_Arg0,
        unsigned int _Arg1,
        const void *_Arg2,
        const unsigned int _Arg3,
        const unsigned int RegHandle)
{
  _EVENT_DATA_DESCRIPTOR EventData[4]; // [rsp+20h] [rbp-60h] BYREF
  unsigned int v8; // [rsp+A0h] [rbp+20h] BYREF
  const void *v9; // [rsp+A8h] [rbp+28h] BYREF

  v9 = _Arg2;
  v8 = _Arg1;
  EventData[0].Ptr = (unsigned __int64)&v8;
  *(_QWORD *)&EventData[1].Size = 8LL;
  *(_QWORD *)&EventData[0].Size = 4LL;
  EventData[1].Ptr = (unsigned __int64)&v9;
  EventData[2].Ptr = (unsigned __int64)&_Arg3;
  EventData[3].Ptr = (unsigned __int64)&RegHandle;
  *(_QWORD *)&EventData[2].Size = 4LL;
  *(_QWORD *)&EventData[3].Size = 4LL;
  return EventWrite(Microsoft_Windows_Immersive_ShellHandle, _Arg0, 4u, EventData);
}
