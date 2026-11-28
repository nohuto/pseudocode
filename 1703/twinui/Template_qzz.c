/*
 * XREFs of Template_qzz @ 0x180216FB4
 * Callers:
 *     _lambda_21ff8654dfbfb7e06935abe2c85732a8_::operator() @ 0x18020BCDC (_lambda_21ff8654dfbfb7e06935abe2c85732a8_--operator().c)
 *     _lambda_3beacfcb5c5431f7a373adc9563bfe9a_::operator() @ 0x18020C0D0 (_lambda_3beacfcb5c5431f7a373adc9563bfe9a_--operator().c)
 *     _lambda_b40119ffc6b379251e86d39be31dfe72_::operator() @ 0x18020CBB4 (_lambda_b40119ffc6b379251e86d39be31dfe72_--operator().c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x1802204E8 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

ULONG __fastcall Template_qzz(
        unsigned __int64 Descriptor,
        const _EVENT_DESCRIPTOR *_Arg0,
        unsigned int _Arg1,
        const wchar_t *_Arg2,
        const wchar_t *RegHandle)
{
  __int64 v5; // rax
  unsigned int v7; // r8d
  __int64 v8; // rcx
  unsigned int v9; // edx
  const wchar_t *v10; // rcx
  bool v11; // zf
  _EVENT_DATA_DESCRIPTOR EventData[3]; // [rsp+20h] [rbp-40h] BYREF
  unsigned int v14; // [rsp+80h] [rbp+20h] BYREF

  v14 = _Arg1;
  *(_QWORD *)&EventData[0].Size = 4LL;
  EventData[0].Ptr = (unsigned __int64)&v14;
  v5 = -1LL;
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
  v10 = RegHandle;
  EventData[1].Size = v9;
  EventData[1].Reserved = 0;
  if ( !_Arg2 )
    _Arg2 = L"NULL";
  EventData[1].Ptr = (unsigned __int64)_Arg2;
  v11 = RegHandle == 0LL;
  if ( RegHandle )
  {
    do
      ++v5;
    while ( RegHandle[v5] );
    v7 = 2 * v5 + 2;
    v11 = RegHandle == 0LL;
  }
  if ( v11 )
    v10 = L"NULL";
  EventData[2].Size = v7;
  EventData[2].Ptr = (unsigned __int64)v10;
  EventData[2].Reserved = 0;
  return EventWrite(Microsoft_Windows_Immersive_ShellHandle, _Arg0, 3u, EventData);
}
