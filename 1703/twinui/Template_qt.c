/*
 * XREFs of Template_qt @ 0x18029BCA8
 * Callers:
 *     ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ @ 0x180299634 (-_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

ULONG __fastcall Template_qt(
        unsigned __int64 _Arg0,
        const _EVENT_DESCRIPTOR *_Arg1,
        unsigned int RegHandle,
        int Descriptor)
{
  _EVENT_DATA_DESCRIPTOR EventData[2]; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v6; // [rsp+70h] [rbp+18h] BYREF
  int v7; // [rsp+78h] [rbp+20h] BYREF

  v7 = Descriptor;
  v6 = RegHandle;
  EventData[0].Ptr = (unsigned __int64)&v6;
  EventData[0].Reserved = 0;
  EventData[0].Size = 4;
  EventData[1].Ptr = (unsigned __int64)&v7;
  EventData[1].Reserved = 0;
  EventData[1].Size = 4;
  return EventWrite(Microsoft_Windows_Immersive_ShellHandle, &ImmersiveOpenWithUI_Mode, 2u, EventData);
}
