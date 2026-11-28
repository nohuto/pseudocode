/*
 * XREFs of Template_qzqqz @ 0x180216A28
 * Callers:
 *     _lambda_e5896bf91e23663033835a459129a2ad_::operator() @ 0x18020D180 (_lambda_e5896bf91e23663033835a459129a2ad_--operator().c)
 *     ?GetInstrumentationForDirectQuery@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@W4SEARCH_INVOKE_METHOD@@PEBGII2PEAPEAG@Z @ 0x18020F100 (-GetInstrumentationForDirectQuery@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@W4SEARCH_IN.c)
 *     ?LogSuggestionClick@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@PEBGPEAUIObjectArray@@II1PEAPEAG@Z @ 0x1802126A0 (-LogSuggestionClick@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@PEBGPEAUIObjectArray@@II1.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

ULONG __fastcall Template_qzqqz(
        unsigned __int64 Descriptor,
        const _EVENT_DESCRIPTOR *_Arg0,
        unsigned int _Arg1,
        const wchar_t *_Arg2,
        const unsigned int _Arg3,
        const unsigned int _Arg4,
        const wchar_t *RegHandle)
{
  __int64 v7; // rax
  unsigned int v9; // r8d
  __int64 v10; // rcx
  unsigned int v11; // edx
  const wchar_t *v12; // rcx
  bool v13; // zf
  _EVENT_DATA_DESCRIPTOR EventData[5]; // [rsp+20h] [rbp-31h] BYREF
  unsigned int v16; // [rsp+B0h] [rbp+5Fh] BYREF

  v16 = _Arg1;
  *(_QWORD *)&EventData[0].Size = 4LL;
  EventData[0].Ptr = (unsigned __int64)&v16;
  v7 = -1LL;
  v9 = 10;
  if ( _Arg2 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( _Arg2[v10] );
    v11 = 2 * v10 + 2;
  }
  else
  {
    v11 = 10;
  }
  EventData[1].Size = v11;
  EventData[2].Ptr = (unsigned __int64)&_Arg3;
  EventData[1].Reserved = 0;
  EventData[3].Ptr = (unsigned __int64)&_Arg4;
  v12 = RegHandle;
  if ( !_Arg2 )
    _Arg2 = L"NULL";
  *(_QWORD *)&EventData[2].Size = 4LL;
  EventData[1].Ptr = (unsigned __int64)_Arg2;
  *(_QWORD *)&EventData[3].Size = 4LL;
  v13 = RegHandle == 0LL;
  if ( RegHandle )
  {
    do
      ++v7;
    while ( RegHandle[v7] );
    v9 = 2 * v7 + 2;
    v13 = RegHandle == 0LL;
  }
  if ( v13 )
    v12 = L"NULL";
  EventData[4].Size = v9;
  EventData[4].Ptr = (unsigned __int64)v12;
  EventData[4].Reserved = 0;
  return EventWrite(Microsoft_Windows_Immersive_ShellHandle, _Arg0, 5u, EventData);
}
