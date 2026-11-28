/*
 * XREFs of Template_qzzq @ 0x180217088
 * Callers:
 *     _lambda_aa1db72f2bd7e2f73c6eed8a33a31ac1_::operator() @ 0x18020CA0C (_lambda_aa1db72f2bd7e2f73c6eed8a33a31ac1_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

ULONG __fastcall Template_qzzq(
        unsigned __int64 _Arg0,
        const _EVENT_DESCRIPTOR *_Arg1,
        unsigned int _Arg2,
        const wchar_t *_Arg3,
        const wchar_t *RegHandle,
        const unsigned int Descriptor)
{
  __int64 v6; // rax
  unsigned int v7; // r8d
  __int64 v8; // rcx
  unsigned int v9; // edx
  const wchar_t *v10; // rcx
  bool v11; // zf
  _EVENT_DATA_DESCRIPTOR EventData[4]; // [rsp+20h] [rbp-60h] BYREF
  unsigned int v14; // [rsp+A0h] [rbp+20h] BYREF

  v14 = _Arg2;
  *(_QWORD *)&EventData[0].Size = 4LL;
  EventData[0].Ptr = (unsigned __int64)&v14;
  v6 = -1LL;
  v7 = 10;
  if ( _Arg3 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( _Arg3[v8] );
    v9 = 2 * v8 + 2;
  }
  else
  {
    v9 = 10;
  }
  v10 = RegHandle;
  EventData[1].Size = v9;
  EventData[1].Reserved = 0;
  if ( !_Arg3 )
    _Arg3 = L"NULL";
  EventData[1].Ptr = (unsigned __int64)_Arg3;
  v11 = RegHandle == 0LL;
  if ( RegHandle )
  {
    do
      ++v6;
    while ( RegHandle[v6] );
    v7 = 2 * v6 + 2;
    v11 = RegHandle == 0LL;
  }
  if ( v11 )
    v10 = L"NULL";
  EventData[2].Size = v7;
  EventData[2].Ptr = (unsigned __int64)v10;
  EventData[2].Reserved = 0;
  EventData[3].Ptr = (unsigned __int64)&Descriptor;
  *(_QWORD *)&EventData[3].Size = 4LL;
  return EventWrite(
           Microsoft_Windows_Immersive_ShellHandle,
           &ConnectedSearch_LogDetailArrowClickEventProcessingComplete,
           4u,
           EventData);
}
