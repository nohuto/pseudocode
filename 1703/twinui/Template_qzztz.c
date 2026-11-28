/*
 * XREFs of Template_qzztz @ 0x180217284
 * Callers:
 *     _lambda_e63a2128ba2c2bf256b1682d6a85849e_::operator() @ 0x18020D5DC (_lambda_e63a2128ba2c2bf256b1682d6a85849e_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

ULONG __fastcall Template_qzztz(
        unsigned __int64 _Arg0,
        const _EVENT_DESCRIPTOR *_Arg1,
        unsigned int _Arg2,
        const wchar_t *_Arg3,
        const wchar_t *_Arg4,
        int RegHandle,
        const wchar_t *Descriptor)
{
  __int64 v7; // rax
  unsigned int v8; // r8d
  __int64 v9; // rcx
  unsigned int v10; // edx
  const wchar_t *v11; // rdx
  __int64 v12; // rcx
  unsigned int v13; // r9d
  const wchar_t *v14; // rcx
  bool v15; // zf
  _EVENT_DATA_DESCRIPTOR EventData[5]; // [rsp+20h] [rbp-31h] BYREF
  unsigned int v18; // [rsp+B0h] [rbp+5Fh] BYREF

  v18 = _Arg2;
  *(_QWORD *)&EventData[0].Size = 4LL;
  EventData[0].Ptr = (unsigned __int64)&v18;
  v7 = -1LL;
  v8 = 10;
  if ( _Arg3 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( _Arg3[v9] );
    v10 = 2 * v9 + 2;
  }
  else
  {
    v10 = 10;
  }
  EventData[1].Size = v10;
  v11 = _Arg4;
  if ( !_Arg3 )
    _Arg3 = L"NULL";
  EventData[1].Reserved = 0;
  EventData[1].Ptr = (unsigned __int64)_Arg3;
  if ( _Arg4 )
  {
    v12 = -1LL;
    do
      ++v12;
    while ( _Arg4[v12] );
    v13 = 2 * v12 + 2;
  }
  else
  {
    v13 = 10;
  }
  EventData[2].Size = v13;
  EventData[3].Ptr = (unsigned __int64)&RegHandle;
  v14 = Descriptor;
  if ( !_Arg4 )
    v11 = L"NULL";
  EventData[2].Reserved = 0;
  EventData[2].Ptr = (unsigned __int64)v11;
  *(_QWORD *)&EventData[3].Size = 4LL;
  v15 = Descriptor == 0LL;
  if ( Descriptor )
  {
    do
      ++v7;
    while ( Descriptor[v7] );
    v8 = 2 * v7 + 2;
    v15 = Descriptor == 0LL;
  }
  if ( v15 )
    v14 = L"NULL";
  EventData[4].Size = v8;
  EventData[4].Ptr = (unsigned __int64)v14;
  EventData[4].Reserved = 0;
  return EventWrite(
           Microsoft_Windows_Immersive_ShellHandle,
           &ConnectedSearch_LogPerfPingEventProcessingComplete,
           5u,
           EventData);
}
