/*
 * XREFs of NtfsQueryGlobalCorruptionState @ 0x1C01CCD78
 * Callers:
 *     NtfsGlobalCorruptionHandling @ 0x1C01C9244 (NtfsGlobalCorruptionHandling.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsForEachVcb @ 0x1C00B36C0 (NtfsForEachVcb.c)
 */

__int64 __fastcall NtfsQueryGlobalCorruptionState(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax
  __int64 v5; // rcx
  unsigned int v6; // ebx
  char *v7; // rax
  __int64 v8; // [rsp+40h] [rbp-20h] BYREF
  int *v9; // [rsp+48h] [rbp-18h]
  unsigned int v10; // [rsp+50h] [rbp-10h]
  unsigned int v11; // [rsp+54h] [rbp-Ch]
  int v12; // [rsp+58h] [rbp-8h]
  int v13; // [rsp+5Ch] [rbp-4h]

  v10 = *(_DWORD *)(a2[23] + 8LL);
  v12 = 44;
  if ( v10 >= 0x2C )
  {
    v5 = a2[3];
    v6 = 32;
    v8 = *(_QWORD *)(v5 + 12);
    v9 = (int *)v5;
    v11 = 32;
    memset((void *)v5, 0, 0x20uLL);
    v13 = 0;
    NtfsForEachVcb(a1, 0LL, 0LL, (__int64)NtfsQueryGlobalCorruptionStateWorker, (__int64)&v8, 1, 0);
    result = (unsigned int)v13;
    if ( v13 >= 0 )
    {
      v6 = v11;
    }
    else
    {
      if ( v13 != -2147483643 )
      {
        a2[7] = 0LL;
        return result;
      }
      v11 = 32;
    }
    v7 = (char *)v9 + v6;
    *(_QWORD *)v7 = 0LL;
    *((_DWORD *)v7 + 2) = 0;
    v11 += 12;
    *v9 = v12;
    a2[7] = v11;
    return (unsigned int)v13;
  }
  else
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1217947LL);
    return 3221225507LL;
  }
}
