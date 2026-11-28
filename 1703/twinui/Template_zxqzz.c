/*
 * XREFs of Template_zxqzz @ 0x1802298B8
 * Callers:
 *     ?EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x180227C8C (-EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArra.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

ULONG __fastcall Template_zxqzz(
        unsigned __int64 Descriptor,
        const _EVENT_DESCRIPTOR *_Arg0,
        const wchar_t *_Arg1,
        unsigned __int64 _Arg2,
        const unsigned int _Arg3,
        const wchar_t *_Arg4,
        const wchar_t *RegHandle)
{
  __int64 v7; // rax
  unsigned int v9; // r9d
  __int64 v10; // rcx
  unsigned int v11; // edx
  const wchar_t *v12; // rcx
  __int64 v13; // rdx
  unsigned int v14; // r8d
  const wchar_t *v15; // rcx
  bool v16; // zf
  _EVENT_DATA_DESCRIPTOR EventData[5]; // [rsp+20h] [rbp-31h] BYREF
  unsigned __int64 v19; // [rsp+B8h] [rbp+67h] BYREF

  v19 = _Arg2;
  v7 = -1LL;
  v9 = 10;
  if ( _Arg1 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( _Arg1[v10] );
    v11 = 2 * v10 + 2;
  }
  else
  {
    v11 = 10;
  }
  EventData[0].Size = v11;
  EventData[1].Ptr = (unsigned __int64)&v19;
  EventData[0].Reserved = 0;
  EventData[2].Ptr = (unsigned __int64)&_Arg3;
  v12 = _Arg4;
  if ( !_Arg1 )
    _Arg1 = L"NULL";
  *(_QWORD *)&EventData[1].Size = 8LL;
  EventData[0].Ptr = (unsigned __int64)_Arg1;
  *(_QWORD *)&EventData[2].Size = 4LL;
  if ( _Arg4 )
  {
    v13 = -1LL;
    do
      ++v13;
    while ( _Arg4[v13] );
    v14 = 2 * v13 + 2;
  }
  else
  {
    v14 = 10;
  }
  EventData[3].Size = v14;
  EventData[3].Reserved = 0;
  if ( !_Arg4 )
    v12 = L"NULL";
  EventData[3].Ptr = (unsigned __int64)v12;
  v15 = RegHandle;
  v16 = RegHandle == 0LL;
  if ( RegHandle )
  {
    do
      ++v7;
    while ( RegHandle[v7] );
    v9 = 2 * v7 + 2;
    v16 = RegHandle == 0LL;
  }
  if ( v16 )
    v15 = L"NULL";
  EventData[4].Size = v9;
  EventData[4].Ptr = (unsigned __int64)v15;
  EventData[4].Reserved = 0;
  return EventWrite(Microsoft_Windows_Immersive_ShellHandle, _Arg0, 5u, EventData);
}
