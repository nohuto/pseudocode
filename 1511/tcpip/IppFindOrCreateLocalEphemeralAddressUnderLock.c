/*
 * XREFs of IppFindOrCreateLocalEphemeralAddressUnderLock @ 0x1C01596D4
 * Callers:
 *     IppFindOrCreateLocalEphemeralAddress @ 0x1C015961C (IppFindOrCreateLocalEphemeralAddress.c)
 *     IppFindOrCreateLocalEphemeralAddressAtDpc @ 0x1C0159678 (IppFindOrCreateLocalEphemeralAddressAtDpc.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C007A8BC (CarAcquireCacheAwareReference.c)
 *     IppFindAdaptiveTableEntry @ 0x1C007BACC (IppFindAdaptiveTableEntry.c)
 *     IppInsertAdaptiveTableEntry @ 0x1C0087F70 (IppInsertAdaptiveTableEntry.c)
 *     IppCreateLocalAddress @ 0x1C00883F8 (IppCreateLocalAddress.c)
 *     IppEphemeralLoopbackAddressSetStartOrContinueTimer @ 0x1C00AD2C8 (IppEphemeralLoopbackAddressSetStartOrContinueTimer.c)
 */

__int64 __fastcall IppFindOrCreateLocalEphemeralAddressUnderLock(_BYTE *a1, __int64 *a2, __int64 *a3)
{
  __int64 v3; // r9
  __int64 v7; // rbp
  _DWORD *v8; // rdi
  unsigned int v9; // r12d
  int v10; // eax
  __int64 AdaptiveTableEntry; // rax
  __int64 v12; // rsi
  __int64 LocalAddress; // rax
  __int64 result; // rax
  unsigned __int64 v15; // rcx
  unsigned int v16; // [rsp+88h] [rbp+10h] BYREF
  __int64 v17; // [rsp+90h] [rbp+18h] BYREF

  v3 = *a2;
  *a3 = 0LL;
  v7 = *(_QWORD *)(v3 + 120);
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
  AdaptiveTableEntry = IppFindAdaptiveTableEntry(
                         v3 + 1680,
                         (__int64)a1,
                         128,
                         *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL),
                         (PVOID *)&v17,
                         (TABLE_SEARCH_RESULT *)&v16);
  if ( AdaptiveTableEntry )
  {
    v12 = AdaptiveTableEntry - 72;
  }
  else
  {
    LocalAddress = IppCreateLocalAddress(
                     v7,
                     a1,
                     1u,
                     (__int64)a2,
                     33,
                     -1,
                     -1,
                     8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL),
                     0LL,
                     0);
    v12 = LocalAddress;
    if ( !LocalAddress )
      return 3221225626LL;
    *(_DWORD *)(LocalAddress + 104) = 4;
    IppInsertAdaptiveTableEntry((__int64)(v8 + 4), (_QWORD *)(LocalAddress + 72), 128, v9, v17, v16);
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
  CarAcquireCacheAwareReference(*(_QWORD *)(v12 + 32), 1);
  result = 0LL;
  *a3 = v12;
  return result;
}
