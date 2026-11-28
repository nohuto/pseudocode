/*
 * XREFs of Template_zqqqq @ 0x1804E9D8C
 * Callers:
 *     ?FireAppLayoutItemETWEvents@AppLayoutETWHelpers@@YAXPEAUIAppLayout@@@Z @ 0x1804E9B2C (-FireAppLayoutItemETWEvents@AppLayoutETWHelpers@@YAXPEAUIAppLayout@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

ULONG __fastcall Template_zqqqq(
        unsigned __int64 _Arg0,
        const _EVENT_DESCRIPTOR *_Arg1,
        const wchar_t *_Arg2,
        unsigned int _Arg3,
        const unsigned int _Arg4,
        unsigned int RegHandle,
        const unsigned int Descriptor)
{
  __int64 v7; // rax
  unsigned int v8; // ecx
  _EVENT_DATA_DESCRIPTOR EventData[5]; // [rsp+20h] [rbp-31h] BYREF
  unsigned int v11; // [rsp+B8h] [rbp+67h] BYREF

  v11 = _Arg3;
  if ( _Arg2 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( _Arg2[v7] );
    v8 = 2 * v7 + 2;
  }
  else
  {
    v8 = 10;
  }
  EventData[0].Size = v8;
  if ( !_Arg2 )
    _Arg2 = L"NULL";
  EventData[0].Reserved = 0;
  EventData[0].Ptr = (unsigned __int64)_Arg2;
  EventData[1].Ptr = (unsigned __int64)&v11;
  *(_QWORD *)&EventData[1].Size = 4LL;
  EventData[2].Ptr = (unsigned __int64)&_Arg4;
  *(_QWORD *)&EventData[2].Size = 4LL;
  EventData[3].Ptr = (unsigned __int64)&RegHandle;
  *(_QWORD *)&EventData[3].Size = 4LL;
  EventData[4].Ptr = (unsigned __int64)&Descriptor;
  *(_QWORD *)&EventData[4].Size = 4LL;
  return EventWrite(Microsoft_Windows_Immersive_ShellHandle, &AppLayoutItem_Info, 5u, EventData);
}
