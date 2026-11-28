/*
 * XREFs of Template_qzzz @ 0x1802173A0
 * Callers:
 *     _lambda_f149574e8ea0e4b0968cbdc68bdb80c2_::operator() @ 0x18020DA38 (_lambda_f149574e8ea0e4b0968cbdc68bdb80c2_--operator().c)
 *     ?_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJXZ @ 0x18021FD14 (-_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

ULONG __fastcall Template_qzzz(
        unsigned __int64 Descriptor,
        const _EVENT_DESCRIPTOR *_Arg0,
        unsigned int _Arg1,
        const wchar_t *_Arg2,
        const wchar_t *_Arg3,
        const wchar_t *RegHandle)
{
  __int64 v6; // rax
  unsigned int v8; // r8d
  __int64 v9; // rcx
  unsigned int v10; // edx
  const wchar_t *v11; // rcx
  __int64 v12; // rdx
  unsigned int v13; // r9d
  const wchar_t *v14; // rcx
  bool v15; // zf
  _EVENT_DATA_DESCRIPTOR EventData[4]; // [rsp+20h] [rbp-60h] BYREF
  unsigned int v18; // [rsp+A0h] [rbp+20h] BYREF

  v18 = _Arg1;
  *(_QWORD *)&EventData[0].Size = 4LL;
  EventData[0].Ptr = (unsigned __int64)&v18;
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
  v11 = _Arg3;
  EventData[1].Size = v10;
  EventData[1].Reserved = 0;
  if ( !_Arg2 )
    _Arg2 = L"NULL";
  EventData[1].Ptr = (unsigned __int64)_Arg2;
  if ( _Arg3 )
  {
    v12 = -1LL;
    do
      ++v12;
    while ( _Arg3[v12] );
    v13 = 2 * v12 + 2;
  }
  else
  {
    v13 = 10;
  }
  EventData[2].Size = v13;
  EventData[2].Reserved = 0;
  if ( !_Arg3 )
    v11 = L"NULL";
  EventData[2].Ptr = (unsigned __int64)v11;
  v14 = RegHandle;
  v15 = RegHandle == 0LL;
  if ( RegHandle )
  {
    do
      ++v6;
    while ( RegHandle[v6] );
    v8 = 2 * v6 + 2;
    v15 = RegHandle == 0LL;
  }
  if ( v15 )
    v14 = L"NULL";
  EventData[3].Size = v8;
  EventData[3].Ptr = (unsigned __int64)v14;
  EventData[3].Reserved = 0;
  return EventWrite(Microsoft_Windows_Immersive_ShellHandle, _Arg0, 4u, EventData);
}
