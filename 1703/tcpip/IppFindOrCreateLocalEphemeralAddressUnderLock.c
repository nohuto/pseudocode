/*
 * XREFs of IppFindOrCreateLocalEphemeralAddressUnderLock @ 0x1C01699C8
 * Callers:
 *     IppFindNextHopAtDpc @ 0x1C0033F00 (IppFindNextHopAtDpc.c)
 *     IppFindOrCreateLocalEphemeralAddress @ 0x1C0169954 (IppFindOrCreateLocalEphemeralAddress.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C0076B64 (CarAcquireCacheAwareReference.c)
 *     IppInsertAdaptiveTableEntry @ 0x1C00886D4 (IppInsertAdaptiveTableEntry.c)
 *     IppCreateLocalAddress @ 0x1C0088744 (IppCreateLocalAddress.c)
 *     IppFindAdaptiveTableEntry @ 0x1C0089258 (IppFindAdaptiveTableEntry.c)
 *     IppEphemeralLoopbackAddressSetStartOrContinueTimer @ 0x1C00AE594 (IppEphemeralLoopbackAddressSetStartOrContinueTimer.c)
 */

__int64 __fastcall IppFindOrCreateLocalEphemeralAddressUnderLock(char *a1, __int64 *a2, char **a3)
{
  __int64 v3; // r9
  __int64 v7; // rbp
  _DWORD *v8; // rdi
  unsigned int v9; // r12d
  int v10; // eax
  PRTL_AVL_TABLE AdaptiveTableEntry; // rax
  char *p_OrderedPointer; // rsi
  char *LocalAddress; // rax
  __int64 result; // rax
  unsigned __int64 v15; // rcx
  unsigned int v16; // [rsp+98h] [rbp+10h] BYREF
  __int64 v17; // [rsp+A0h] [rbp+18h] BYREF

  v3 = *a2;
  *a3 = 0LL;
  v7 = *(_QWORD *)(v3 + 40);
  v8 = (_DWORD *)(v3 + 1664);
  v9 = *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL);
  if ( (int *)v7 != &Ipv4Global )
    return 3221225659LL;
  if ( *a1 != 127 )
    return 3221225659LL;
  v10 = *(_DWORD *)a1;
  if ( *(_DWORD *)a1 == in4addr_loopback
    || v10 == `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast1
    || v10 == `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast2 )
  {
    return 3221225659LL;
  }
  AdaptiveTableEntry = IppFindAdaptiveTableEntry(v3 + 1680, a1, 128, v9, (PVOID *)&v17, (TABLE_SEARCH_RESULT *)&v16);
  if ( AdaptiveTableEntry )
  {
    p_OrderedPointer = (char *)&AdaptiveTableEntry[-1].OrderedPointer;
  }
  else
  {
    LocalAddress = IppCreateLocalAddress(
                     v7,
                     a1,
                     1,
                     a2,
                     33,
                     -1,
                     -1,
                     8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL),
                     0LL,
                     0,
                     0);
    p_OrderedPointer = LocalAddress;
    if ( !LocalAddress )
      return 3221225626LL;
    *((_DWORD *)LocalAddress + 26) = 4;
    IppInsertAdaptiveTableEntry((__int64)(v8 + 4), (_QWORD *)LocalAddress + 9, 128, v9, v17, v16);
    v15 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( v8[11] == (_DWORD)v15 )
    {
      ++v8[12];
    }
    else
    {
      v8[12] = 1;
      v8[11] = v15;
    }
    IppEphemeralLoopbackAddressSetStartOrContinueTimer(v8, v15);
  }
  CarAcquireCacheAwareReference(*((_QWORD *)p_OrderedPointer + 4), 1);
  result = 0LL;
  *a3 = p_OrderedPointer;
  return result;
}
