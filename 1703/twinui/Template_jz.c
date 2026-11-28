/*
 * XREFs of Template_jz @ 0x1802FDFFC
 * Callers:
 *     ?SetCallTitle@CLockScreenCallBroker@@UEAAJAEBU_GUID@@PEBG@Z @ 0x1802FD790 (-SetCallTitle@CLockScreenCallBroker@@UEAAJAEBU_GUID@@PEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

ULONG __fastcall Template_jz(
        unsigned __int64 _Arg0,
        const _EVENT_DESCRIPTOR *_Arg1,
        const _GUID *RegHandle,
        const wchar_t *Descriptor)
{
  __int64 v4; // rax
  unsigned int v5; // ecx
  _EVENT_DATA_DESCRIPTOR EventData[2]; // [rsp+20h] [rbp-38h] BYREF

  EventData[0].Ptr = (unsigned __int64)RegHandle;
  *(_QWORD *)&EventData[0].Size = 16LL;
  if ( Descriptor )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( Descriptor[v4] );
    v5 = 2 * v4 + 2;
  }
  else
  {
    v5 = 10;
  }
  EventData[1].Size = v5;
  if ( !Descriptor )
    Descriptor = L"NULL";
  EventData[1].Reserved = 0;
  EventData[1].Ptr = (unsigned __int64)Descriptor;
  return EventWrite(Microsoft_Windows_Immersive_ShellHandle, &LockScreenCallBroker_CallTitleChanged, 2u, EventData);
}
