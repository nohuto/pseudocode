/*
 * XREFs of Template_zzzq @ 0x180043AD8
 * Callers:
 *     ?SwitchToAppByIdWithArguments@CSwitchController@@UEAAJPEBG00PEBUSWITCH_TO_APP_OPTIONS@@@Z @ 0x18008A5A0 (-SwitchToAppByIdWithArguments@CSwitchController@@UEAAJPEBG00PEBUSWITCH_TO_APP_OPTIONS@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

ULONG __fastcall Template_zzzq(
        unsigned __int64 _Arg0,
        const _EVENT_DESCRIPTOR *_Arg1,
        const wchar_t *_Arg2,
        const wchar_t *_Arg3,
        const wchar_t *RegHandle,
        const unsigned int Descriptor)
{
  __int64 v6; // rax
  unsigned int v7; // edx
  __int64 v8; // rcx
  unsigned int v9; // r10d
  __int64 v10; // rcx
  unsigned int v11; // r8d
  const wchar_t *v12; // rcx
  bool v13; // zf
  _EVENT_DATA_DESCRIPTOR EventData[4]; // [rsp+20h] [rbp-60h] BYREF

  v6 = -1LL;
  v7 = 10;
  if ( _Arg2 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( _Arg2[v8] );
    v9 = 2 * v8 + 2;
  }
  else
  {
    v9 = 10;
  }
  EventData[0].Size = v9;
  EventData[0].Reserved = 0;
  if ( !_Arg2 )
    _Arg2 = L"NULL";
  EventData[0].Ptr = (unsigned __int64)_Arg2;
  if ( _Arg3 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( _Arg3[v10] );
    v11 = 2 * v10 + 2;
  }
  else
  {
    v11 = 10;
  }
  v12 = RegHandle;
  EventData[1].Size = v11;
  if ( !_Arg3 )
    _Arg3 = L"NULL";
  EventData[1].Reserved = 0;
  EventData[1].Ptr = (unsigned __int64)_Arg3;
  v13 = RegHandle == 0LL;
  if ( RegHandle )
  {
    do
      ++v6;
    while ( RegHandle[v6] );
    v7 = 2 * v6 + 2;
    v13 = RegHandle == 0LL;
  }
  if ( v13 )
    v12 = L"NULL";
  EventData[2].Size = v7;
  EventData[2].Ptr = (unsigned __int64)v12;
  EventData[2].Reserved = 0;
  EventData[3].Ptr = (unsigned __int64)&Descriptor;
  *(_QWORD *)&EventData[3].Size = 4LL;
  return EventWrite(Microsoft_Windows_Immersive_ShellHandle, &SwitchToAppByIdWithArguments_Stop, 4u, EventData);
}
