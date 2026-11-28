/*
 * XREFs of Template_qzqqzzq @ 0x180216B28
 * Callers:
 *     _lambda_6c1060f5527daf5235c8718ca463348a_::operator() @ 0x18020C7CC (_lambda_6c1060f5527daf5235c8718ca463348a_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

ULONG __fastcall Template_qzqqzzq(
        unsigned __int64 _Arg0,
        const _EVENT_DESCRIPTOR *_Arg1,
        unsigned int _Arg2,
        const wchar_t *_Arg3,
        unsigned int RegHandle,
        unsigned int Descriptor)
{
  __int64 v6; // rax
  unsigned int v7; // ecx
  unsigned int _Arg6; // [rsp+20h] [rbp-71h] BYREF
  _EVENT_DATA_DESCRIPTOR EventData[7]; // [rsp+30h] [rbp-61h] BYREF
  unsigned int v11; // [rsp+E0h] [rbp+4Fh] BYREF

  v11 = _Arg2;
  *(_QWORD *)&EventData[0].Size = 4LL;
  _Arg6 = 0;
  EventData[0].Ptr = (unsigned __int64)&v11;
  if ( _Arg3 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( _Arg3[v6] );
    v7 = 2 * v6 + 2;
  }
  else
  {
    v7 = 10;
  }
  EventData[1].Size = v7;
  EventData[1].Reserved = 0;
  EventData[4].Ptr = (unsigned __int64)pszStatus;
  if ( !_Arg3 )
    _Arg3 = L"NULL";
  EventData[5].Ptr = (unsigned __int64)pszStatus;
  EventData[2].Ptr = (unsigned __int64)&RegHandle;
  EventData[1].Ptr = (unsigned __int64)_Arg3;
  EventData[3].Ptr = (unsigned __int64)&Descriptor;
  *(_QWORD *)&EventData[2].Size = 4LL;
  EventData[6].Ptr = (unsigned __int64)&_Arg6;
  *(_QWORD *)&EventData[3].Size = 4LL;
  *(_QWORD *)&EventData[4].Size = 2LL;
  *(_QWORD *)&EventData[5].Size = 2LL;
  *(_QWORD *)&EventData[6].Size = 4LL;
  return EventWrite(
           Microsoft_Windows_Immersive_ShellHandle,
           &ConnectedSearch_LogScrollEventProcessingComplete,
           7u,
           EventData);
}
