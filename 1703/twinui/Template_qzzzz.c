/*
 * XREFs of Template_qzzzz @ 0x1801E4D68
 * Callers:
 *     ?_ReportArrivalToResponseTime@CAutoplayDialog@@AEAAXXZ @ 0x1801E362C (-_ReportArrivalToResponseTime@CAutoplayDialog@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

ULONG __fastcall Template_qzzzz(
        unsigned __int64 Descriptor,
        const _EVENT_DESCRIPTOR *_Arg0,
        unsigned int _Arg1,
        const wchar_t *_Arg2,
        const wchar_t *_Arg3,
        const wchar_t *_Arg4,
        const wchar_t *RegHandle)
{
  __int64 v7; // rax
  unsigned int v9; // r8d
  __int64 v10; // rcx
  unsigned int v11; // edx
  const wchar_t *v12; // rcx
  __int64 v13; // rdx
  unsigned int v14; // r9d
  const wchar_t *v15; // rcx
  __int64 v16; // rdx
  unsigned int v17; // r9d
  const wchar_t *v18; // rcx
  bool v19; // zf
  _EVENT_DATA_DESCRIPTOR EventData[5]; // [rsp+20h] [rbp-31h] BYREF
  unsigned int v22; // [rsp+B0h] [rbp+5Fh] BYREF

  v22 = _Arg1;
  *(_QWORD *)&EventData[0].Size = 4LL;
  EventData[0].Ptr = (unsigned __int64)&v22;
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
  v12 = _Arg3;
  EventData[1].Size = v11;
  EventData[1].Reserved = 0;
  if ( !_Arg2 )
    _Arg2 = L"NULL";
  EventData[1].Ptr = (unsigned __int64)_Arg2;
  if ( _Arg3 )
  {
    v13 = -1LL;
    do
      ++v13;
    while ( _Arg3[v13] );
    v14 = 2 * v13 + 2;
  }
  else
  {
    v14 = 10;
  }
  EventData[2].Size = v14;
  EventData[2].Reserved = 0;
  if ( !_Arg3 )
    v12 = L"NULL";
  EventData[2].Ptr = (unsigned __int64)v12;
  v15 = _Arg4;
  if ( _Arg4 )
  {
    v16 = -1LL;
    do
      ++v16;
    while ( _Arg4[v16] );
    v17 = 2 * v16 + 2;
  }
  else
  {
    v17 = 10;
  }
  EventData[3].Size = v17;
  EventData[3].Reserved = 0;
  if ( !_Arg4 )
    v15 = L"NULL";
  EventData[3].Ptr = (unsigned __int64)v15;
  v18 = RegHandle;
  v19 = RegHandle == 0LL;
  if ( RegHandle )
  {
    do
      ++v7;
    while ( RegHandle[v7] );
    v9 = 2 * v7 + 2;
    v19 = RegHandle == 0LL;
  }
  if ( v19 )
    v18 = L"NULL";
  EventData[4].Size = v9;
  EventData[4].Ptr = (unsigned __int64)v18;
  EventData[4].Reserved = 0;
  return EventWrite(Microsoft_Windows_Immersive_ShellHandle, _Arg0, 5u, EventData);
}
