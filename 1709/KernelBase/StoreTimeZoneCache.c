/*
 * XREFs of StoreTimeZoneCache @ 0x180022F98
 * Callers:
 *     RtlpGetDynamicTimeZoneInformation @ 0x1800231FC (RtlpGetDynamicTimeZoneInformation.c)
 *     ConvertTimeZoneMuiStrings @ 0x1800239D0 (ConvertTimeZoneMuiStrings.c)
 *     GetCutOverTime @ 0x180023DB8 (GetCutOverTime.c)
 *     GetDynamicTimeZoneInformationCacheForYear @ 0x180023EAC (GetDynamicTimeZoneInformationCacheForYear.c)
 * Callees:
 *     memcpy_0 @ 0x180087B27 (memcpy_0.c)
 */

__int64 __fastcall StoreTimeZoneCache(unsigned int a1, const void *a2)
{
  char *v3; // rdi
  signed __int64 v4; // rbx
  unsigned int v5; // r8d
  _DWORD *v6; // rdx
  _DWORD *v7; // r9
  _RTL_SRWLOCK *Heap; // rax
  signed __int64 v10; // rsi

  if ( a1 >= 4 )
    v3 = 0LL;
  else
    v3 = (char *)&TimeZoneCaches + 24 * (int)a1;
  if ( !v3 )
    return 0LL;
  v4 = *(_QWORD *)v3;
  if ( !*(_QWORD *)v3 )
  {
    Heap = (_RTL_SRWLOCK *)RtlAllocateHeap(
                             NtCurrentPeb()->ProcessHeap,
                             (KernelBaseGlobalData + 2621440) | 8,
                             (unsigned int)(448 * *((_DWORD *)v3 + 3) + 464));
    v4 = (signed __int64)Heap;
    if ( Heap )
    {
      RtlInitializeSRWLock(Heap);
      v10 = _InterlockedCompareExchange64((volatile signed __int64 *)v3, v4, 0LL);
      if ( v10 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData + 2621440, (PVOID)v4);
        v4 = v10;
      }
      goto LABEL_5;
    }
    return 0LL;
  }
LABEL_5:
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)v4);
  v5 = 0;
  v6 = (_DWORD *)(v4 + 16);
  if ( *((_DWORD *)v3 + 3) )
  {
    v7 = (_DWORD *)(v4 + 16);
    while ( v7[1] )
    {
      if ( *v6 > *v7 )
        v6 = (_DWORD *)(448LL * v5 + v4 + 16);
      ++v5;
      v7 += 112;
      if ( v5 >= *((_DWORD *)v3 + 3) )
        goto LABEL_11;
    }
    v6 = (_DWORD *)(448LL * v5 + v4 + 16);
  }
LABEL_11:
  *v6 = (*(_DWORD *)(v4 + 8))++;
  v6[1] = 1;
  memcpy_0(v6 + 2, a2, *((unsigned int *)v3 + 4));
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)v4);
  return 1LL;
}
