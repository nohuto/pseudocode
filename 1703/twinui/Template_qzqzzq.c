/*
 * XREFs of Template_qzqzzq @ 0x180216E30
 * Callers:
 *     _lambda_02a2a7689e50bd55096354443ee4f765_::operator() @ 0x18020BA14 (_lambda_02a2a7689e50bd55096354443ee4f765_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

ULONG __fastcall Template_qzqzzq(
        unsigned __int64 _Arg0,
        const _EVENT_DESCRIPTOR *_Arg1,
        unsigned int _Arg2,
        const wchar_t *RegHandle,
        unsigned int Descriptor)
{
  __int64 v5; // rax
  unsigned int v6; // ecx
  unsigned int _Arg5; // [rsp+20h] [rbp-59h] BYREF
  _EVENT_DATA_DESCRIPTOR EventData[6]; // [rsp+30h] [rbp-49h] BYREF
  unsigned int v10; // [rsp+D0h] [rbp+57h] BYREF

  v10 = _Arg2;
  *(_QWORD *)&EventData[0].Size = 4LL;
  _Arg5 = 0;
  EventData[0].Ptr = (unsigned __int64)&v10;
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
  EventData[1].Reserved = 0;
  EventData[3].Ptr = (unsigned __int64)pszStatus;
  if ( !RegHandle )
    RegHandle = L"NULL";
  EventData[4].Ptr = (unsigned __int64)pszStatus;
  EventData[2].Ptr = (unsigned __int64)&Descriptor;
  EventData[1].Ptr = (unsigned __int64)RegHandle;
  EventData[5].Ptr = (unsigned __int64)&_Arg5;
  *(_QWORD *)&EventData[2].Size = 4LL;
  *(_QWORD *)&EventData[3].Size = 2LL;
  *(_QWORD *)&EventData[4].Size = 2LL;
  *(_QWORD *)&EventData[5].Size = 4LL;
  return EventWrite(
           Microsoft_Windows_Immersive_ShellHandle,
           &ConnectedSearch_LogAppResizeEventProcessingComplete,
           6u,
           EventData);
}
