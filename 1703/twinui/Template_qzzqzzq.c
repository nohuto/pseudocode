/*
 * XREFs of Template_qzzqzzq @ 0x18021716C
 * Callers:
 *     _lambda_3800f917df4408ed59427c6f73458714_::operator() @ 0x18020BF28 (_lambda_3800f917df4408ed59427c6f73458714_--operator().c)
 *     _lambda_3e276f4b48547f9d9f37b7ef7560e574_::operator() @ 0x18020C1BC (_lambda_3e276f4b48547f9d9f37b7ef7560e574_--operator().c)
 *     _lambda_c18381b8f2f999f41a7fdac1b40275d9_::operator() @ 0x18020CD4C (_lambda_c18381b8f2f999f41a7fdac1b40275d9_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

ULONG __fastcall Template_qzzqzzq(
        unsigned __int64 _Arg0,
        const _EVENT_DESCRIPTOR *_Arg1,
        unsigned int _Arg2,
        const wchar_t *_Arg3,
        const wchar_t *RegHandle,
        unsigned int Descriptor)
{
  __int64 v6; // rax
  unsigned int v7; // r8d
  __int64 v8; // rcx
  unsigned int v9; // edx
  const wchar_t *v10; // rcx
  bool v11; // zf
  unsigned int _Arg6; // [rsp+20h] [rbp-71h] BYREF
  _EVENT_DATA_DESCRIPTOR EventData[7]; // [rsp+30h] [rbp-61h] BYREF
  unsigned int v15; // [rsp+E0h] [rbp+4Fh] BYREF

  v15 = _Arg2;
  *(_QWORD *)&EventData[0].Size = 4LL;
  _Arg6 = 0;
  EventData[0].Ptr = (unsigned __int64)&v15;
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
  EventData[3].Ptr = (unsigned __int64)&Descriptor;
  EventData[4].Ptr = (unsigned __int64)pszStatus;
  EventData[5].Ptr = (unsigned __int64)pszStatus;
  EventData[2].Reserved = 0;
  *(_QWORD *)&EventData[3].Size = 4LL;
  *(_QWORD *)&EventData[4].Size = 2LL;
  *(_QWORD *)&EventData[5].Size = 2LL;
  EventData[6].Ptr = (unsigned __int64)&_Arg6;
  *(_QWORD *)&EventData[6].Size = 4LL;
  return EventWrite(
           Microsoft_Windows_Immersive_ShellHandle,
           &ConnectedSearch_LogClickEventProcessingComplete,
           7u,
           EventData);
}
