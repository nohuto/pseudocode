/*
 * XREFs of Template_qzq @ 0x1802168D0
 * Callers:
 *     _lambda_e02388237b8bc6bb99c7d93b292e474e_::operator() @ 0x18020D098 (_lambda_e02388237b8bc6bb99c7d93b292e474e_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

ULONG __fastcall Template_qzq(
        unsigned __int64 _Arg0,
        const _EVENT_DESCRIPTOR *_Arg1,
        unsigned int _Arg2,
        const wchar_t *RegHandle,
        const unsigned int Descriptor)
{
  __int64 v5; // rax
  unsigned int v6; // ecx
  _EVENT_DATA_DESCRIPTOR EventData[3]; // [rsp+20h] [rbp-40h] BYREF
  unsigned int v9; // [rsp+80h] [rbp+20h] BYREF

  v9 = _Arg2;
  *(_QWORD *)&EventData[0].Size = 4LL;
  EventData[0].Ptr = (unsigned __int64)&v9;
  if ( RegHandle )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( RegHandle[v5] );
    v6 = 2 * v5 + 2;
  }
  else
  {
    v6 = 10;
  }
  EventData[1].Size = v6;
  if ( !RegHandle )
    RegHandle = L"NULL";
  EventData[1].Reserved = 0;
  EventData[1].Ptr = (unsigned __int64)RegHandle;
  EventData[2].Ptr = (unsigned __int64)&Descriptor;
  *(_QWORD *)&EventData[2].Size = 4LL;
  return EventWrite(
           Microsoft_Windows_Immersive_ShellHandle,
           &ConnectedSearch_LogAppVisibilityEventProcessingComplete,
           3u,
           EventData);
}
