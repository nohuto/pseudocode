/*
 * XREFs of PmWmiCounterIoComplete @ 0x1C0002770
 * Callers:
 *     <none>
 * Callees:
 *     PmPerfCounterIdleUpdate @ 0x1C0002830 (PmPerfCounterIdleUpdate.c)
 */

ULONG64 __fastcall PmWmiCounterIoComplete(__int64 a1, __int64 a2, ULONG64 *a3)
{
  ULONG64 result; // rax
  ULONG64 v7; // r9
  __int64 v8; // r8
  char v9; // dl
  unsigned __int64 QpcTimeStamp; // [rsp+40h] [rbp+18h] BYREF

  result = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
  v7 = result - *a3;
  *a3 = v7;
  if ( a1 )
  {
    LOBYTE(v7) = 1;
    PmPerfCounterIdleUpdate(a1, result, 0LL, v7);
    LODWORD(v8) = HIDWORD(KeGetPcr()[1].LockArray);
    result = *(_QWORD *)(*(_QWORD *)(a1 + 72) + 8 * v8);
    if ( result )
    {
      v9 = **(_BYTE **)(a2 + 184);
      switch ( v9 )
      {
        case 3:
          *(_QWORD *)result += *(_QWORD *)(a2 + 56);
          ++*(_DWORD *)(result + 48);
          *(_QWORD *)(result + 16) += *a3;
          break;
        case 4:
          *(_QWORD *)(result + 8) += *(_QWORD *)(a2 + 56);
          ++*(_DWORD *)(result + 52);
          *(_QWORD *)(result + 24) += *a3;
          break;
        case 9:
          ++*(_DWORD *)(result + 56);
          *(_QWORD *)(result + 32) += *a3;
          break;
      }
      if ( (*(_DWORD *)(a2 + 16) & 8) != 0 )
        ++*(_DWORD *)(result + 60);
    }
  }
  return result;
}
