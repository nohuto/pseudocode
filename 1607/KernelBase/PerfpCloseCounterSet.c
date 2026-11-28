/*
 * XREFs of PerfpCloseCounterSet @ 0x180075EF8
 * Callers:
 *     PerfpCloseProvider @ 0x180069FF0 (PerfpCloseProvider.c)
 * Callees:
 *     PerfpCloseInstance @ 0x180075DA4 (PerfpCloseInstance.c)
 *     PcwDisconnectCounterSet @ 0x180075FC0 (PcwDisconnectCounterSet.c)
 *     PerfpFreeQuery @ 0x1800773E8 (PerfpFreeQuery.c)
 */

_QWORD *__fastcall PerfpCloseCounterSet(__int64 a1)
{
  int v2; // eax
  char v3; // dl
  _QWORD *result; // rax
  __int64 **v5; // rdi
  __int64 v6; // rax
  char OutputBuffer; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_QWORD *)(a1 + 168) )
  {
    v2 = PcwDisconnectCounterSet(&OutputBuffer);
    v3 = OutputBuffer;
    if ( v2 < 0 )
      v3 = 0;
    OutputBuffer = v3;
    if ( !RtlDllShutdownInProgress() )
    {
      if ( !OutputBuffer )
        TpCancelAsyncIoOperation(*(PTP_IO *)(a1 + 160));
      TpWaitForIoCompletion(*(PTP_IO *)(a1 + 160), 0);
      TpReleaseIoCompletion(*(PTP_IO *)(a1 + 160));
    }
    NtClose(*(HANDLE *)(a1 + 168));
  }
  while ( 1 )
  {
    result = RtlEnumerateGenericTableAvl((PRTL_AVL_TABLE)(a1 + 24), 1u);
    if ( !result )
      break;
    PerfpCloseInstance(*result + 56LL);
  }
  v5 = (__int64 **)(a1 + 136);
  while ( *v5 != (__int64 *)v5 )
  {
    v6 = **v5;
    if ( (__int64 **)(*v5)[1] != v5 || *(__int64 **)(v6 + 8) != *v5 )
      __fastfail(3u);
    *v5 = (__int64 *)v6;
    *(_QWORD *)(v6 + 8) = v5;
    result = (_QWORD *)PerfpFreeQuery(*(_QWORD *)(a1 + 176));
  }
  return result;
}
