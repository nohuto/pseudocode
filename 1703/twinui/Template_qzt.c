/*
 * XREFs of Template_qzt @ 0x180216F10
 * Callers:
 *     _lambda_692f8b66749d46832e71c274674bb50b_::operator() @ 0x18020C6BC (_lambda_692f8b66749d46832e71c274674bb50b_--operator().c)
 *     _lambda_cda9fed58fda65ef32ce572ecbd4cdc1_::operator() @ 0x18020CEF4 (_lambda_cda9fed58fda65ef32ce572ecbd4cdc1_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

ULONG __fastcall Template_qzt(
        unsigned __int64 Descriptor,
        const _EVENT_DESCRIPTOR *_Arg0,
        unsigned int _Arg1,
        const wchar_t *_Arg2,
        const int RegHandle)
{
  __int64 v5; // rax
  unsigned int v6; // ecx
  _EVENT_DATA_DESCRIPTOR EventData[3]; // [rsp+20h] [rbp-40h] BYREF
  unsigned int v9; // [rsp+80h] [rbp+20h] BYREF

  v9 = _Arg1;
  *(_QWORD *)&EventData[0].Size = 4LL;
  EventData[0].Ptr = (unsigned __int64)&v9;
  if ( _Arg2 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( _Arg2[v5] );
    v6 = 2 * v5 + 2;
  }
  else
  {
    v6 = 10;
  }
  EventData[1].Size = v6;
  if ( !_Arg2 )
    _Arg2 = L"NULL";
  EventData[1].Reserved = 0;
  EventData[1].Ptr = (unsigned __int64)_Arg2;
  EventData[2].Ptr = (unsigned __int64)&RegHandle;
  *(_QWORD *)&EventData[2].Size = 4LL;
  return EventWrite(Microsoft_Windows_Immersive_ShellHandle, _Arg0, 3u, EventData);
}
