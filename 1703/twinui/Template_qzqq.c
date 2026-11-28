/*
 * XREFs of Template_qzqq @ 0x180216978
 * Callers:
 *     _lambda_dd80bfde7e2ba0b7fda37b4119540d59_::operator() @ 0x18020CFFC (_lambda_dd80bfde7e2ba0b7fda37b4119540d59_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

ULONG __fastcall Template_qzqq(
        unsigned __int64 _Arg0,
        const _EVENT_DESCRIPTOR *_Arg1,
        unsigned int _Arg2,
        const wchar_t *_Arg3,
        unsigned int RegHandle,
        const unsigned int Descriptor)
{
  __int64 v6; // rax
  unsigned int v7; // ecx
  _EVENT_DATA_DESCRIPTOR EventData[4]; // [rsp+20h] [rbp-60h] BYREF
  unsigned int v10; // [rsp+A0h] [rbp+20h] BYREF

  v10 = _Arg2;
  EventData[0].Ptr = (unsigned __int64)&v10;
  *(_QWORD *)&EventData[0].Size = 4LL;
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
  if ( !_Arg3 )
    _Arg3 = L"NULL";
  EventData[1].Reserved = 0;
  EventData[1].Ptr = (unsigned __int64)_Arg3;
  EventData[2].Ptr = (unsigned __int64)&RegHandle;
  *(_QWORD *)&EventData[2].Size = 4LL;
  EventData[3].Ptr = (unsigned __int64)&Descriptor;
  *(_QWORD *)&EventData[3].Size = 4LL;
  return EventWrite(
           Microsoft_Windows_Immersive_ShellHandle,
           &ConnectedSearch_LogLocalLayoutEventProcessingComplete,
           4u,
           EventData);
}
