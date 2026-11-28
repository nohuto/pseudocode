/*
 * XREFs of Template_qzqz @ 0x180216C18
 * Callers:
 *     _lambda_4c72cb873d82442d24e5b1f45ec1d32c_::operator() @ 0x18020C4C0 (_lambda_4c72cb873d82442d24e5b1f45ec1d32c_--operator().c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_50d64a6c4ecf73cc94abd8982cc3e6c6___::Run @ 0x180214200 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_50d64a6c4ecf73cc94abd8982cc3e6c6___--Run.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

ULONG __fastcall Template_qzqz(
        unsigned __int64 Descriptor,
        const _EVENT_DESCRIPTOR *_Arg0,
        unsigned int _Arg1,
        const wchar_t *_Arg2,
        const unsigned int _Arg3,
        const wchar_t *RegHandle)
{
  __int64 v6; // rax
  unsigned int v8; // r8d
  __int64 v9; // rcx
  unsigned int v10; // edx
  const wchar_t *v11; // rcx
  bool v12; // zf
  _EVENT_DATA_DESCRIPTOR EventData[4]; // [rsp+20h] [rbp-60h] BYREF
  unsigned int v15; // [rsp+A0h] [rbp+20h] BYREF

  v15 = _Arg1;
  *(_QWORD *)&EventData[0].Size = 4LL;
  EventData[0].Ptr = (unsigned __int64)&v15;
  v6 = -1LL;
  v8 = 10;
  if ( _Arg2 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( _Arg2[v9] );
    v10 = 2 * v9 + 2;
  }
  else
  {
    v10 = 10;
  }
  EventData[1].Size = v10;
  EventData[2].Ptr = (unsigned __int64)&_Arg3;
  v11 = RegHandle;
  if ( !_Arg2 )
    _Arg2 = L"NULL";
  EventData[1].Reserved = 0;
  EventData[1].Ptr = (unsigned __int64)_Arg2;
  *(_QWORD *)&EventData[2].Size = 4LL;
  v12 = RegHandle == 0LL;
  if ( RegHandle )
  {
    do
      ++v6;
    while ( RegHandle[v6] );
    v8 = 2 * v6 + 2;
    v12 = RegHandle == 0LL;
  }
  if ( v12 )
    v11 = L"NULL";
  EventData[3].Size = v8;
  EventData[3].Ptr = (unsigned __int64)v11;
  EventData[3].Reserved = 0;
  return EventWrite(Microsoft_Windows_Immersive_ShellHandle, _Arg0, 4u, EventData);
}
