/*
 * XREFs of RssResetInitialStateUnderLock @ 0x1C022FA20
 * Callers:
 *     RssWorkQueueRoutine @ 0x1C022D0E0 (RssWorkQueueRoutine.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     Template_qq @ 0x1C01225A0 (Template_qq.c)
 *     RssNotifyPrimaryAdapterChange @ 0x1C019DE84 (RssNotifyPrimaryAdapterChange.c)
 *     RssResetInitialStateHelper @ 0x1C022F394 (RssResetInitialStateHelper.c)
 */

_BYTE *RssResetInitialStateUnderLock()
{
  __int64 *v0; // rdx
  __int64 *v1; // r8
  int v2; // ebx
  int v3; // eax
  _BYTE *result; // rax
  unsigned int v5; // edx
  unsigned int v6; // edi
  char v7; // cl
  unsigned __int64 v8; // rbx
  __int64 v9; // rsi
  __int64 v10; // [rsp+20h] [rbp-38h]
  _PROCESSOR_NUMBER ProcNumber; // [rsp+30h] [rbp-28h] BYREF
  GUID v12; // [rsp+38h] [rbp-20h] BYREF

  v0 = (__int64 *)RssAdapterList;
  RssEpoch = RssEpoch == 0;
  while ( v0 != &RssAdapterList )
  {
    v1 = v0;
    v0 = (__int64 *)*v0;
    if ( ((*((_DWORD *)v1 + 38) - 2) & 0xFFFFFFFD) != 0 )
    {
      v1[13] = 0LL;
      *((_BYTE *)v1 + 160) = 0;
    }
  }
  v2 = RssProcessorCountActive;
  v3 = RssResetInitialStateHelper(2, RssProcessorCountActive);
  result = (_BYTE *)RssResetInitialStateHelper(1, v2 - v3);
  v5 = RssProcessorCountMax;
  v6 = 0;
  if ( RssProcessorCountMax )
  {
    v7 = RssEpoch;
    result = RssProcessors;
    do
    {
      v8 = (unsigned __int64)v6 << 6;
      if ( result[v8 + 39] != v7 )
      {
        v9 = *(_QWORD *)&result[v8 + 24];
        if ( v9 )
        {
          ProcNumber.Group = *(_WORD *)(v9 + 158);
          ProcNumber.Reserved = 0;
          ProcNumber.Number = v6 - LOBYTE(RssGroupStartingIndex[ProcNumber.Group]);
          if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x200000) != 0 )
          {
            *(_QWORD *)v12.Data4 = 0LL;
            *(_QWORD *)&v12.Data1 = &unk_1C01E0664;
            *(_DWORD *)v12.Data4 = *(_DWORD *)(v9 + 124);
            LODWORD(v10) = KeGetProcessorIndexFromNumber(&ProcNumber);
            Template_qq(Microsoft_Windows_TCPIPHandle, &RSS_PROCESSOR_UNASSIGNMENT, &v12, *(_DWORD *)(v9 + 124), v10);
          }
          RssNotifyPrimaryAdapterChange((__int64)&ProcNumber, 0);
          result = RssProcessors;
          v7 = RssEpoch;
          v5 = RssProcessorCountMax;
          *(_QWORD *)((char *)RssProcessors + v8 + 24) = 0LL;
          *(_QWORD *)&result[v8] = 0LL;
          *(_QWORD *)&result[v8 + 8] = 0LL;
          result[v8 + 38] = 0;
          result[v8 + 40] = 0;
        }
        result[v8 + 39] = v7;
      }
      ++v6;
    }
    while ( v6 < v5 );
  }
  return result;
}
