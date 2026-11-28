/*
 * XREFs of PmWmiCounterIoComplete @ 0x1C0002A90
 * Callers:
 *     <none>
 * Callees:
 *     PmPerfCounterIdleUpdate @ 0x1C0002B50 (PmPerfCounterIdleUpdate.c)
 */

LARGE_INTEGER __fastcall PmWmiCounterIoComplete(__int64 a1, __int64 a2, _QWORD *a3)
{
  LARGE_INTEGER result; // rax
  __int64 v7; // r11
  char v8; // dl
  LARGE_INTEGER PerformanceFrequency; // [rsp+50h] [rbp+18h] BYREF

  result = KeQueryPerformanceCounter(&PerformanceFrequency);
  *a3 = result.QuadPart - *a3;
  if ( a1 )
  {
    PmPerfCounterIdleUpdate(a1, result.LowPart, PerformanceFrequency.LowPart, 0, 1);
    LODWORD(v7) = HIDWORD(KeGetPcr()[1].LockArray);
    result = *(LARGE_INTEGER *)(*(_QWORD *)(a1 + 72) + 8 * v7);
    if ( result.QuadPart )
    {
      v8 = **(_BYTE **)(a2 + 184);
      switch ( v8 )
      {
        case 3:
          *(_QWORD *)result.QuadPart += *(_QWORD *)(a2 + 56);
          ++*(_DWORD *)(result.QuadPart + 48);
          *(_QWORD *)(result.QuadPart + 16) += *a3;
          break;
        case 4:
          *(_QWORD *)(result.QuadPart + 8) += *(_QWORD *)(a2 + 56);
          ++*(_DWORD *)(result.QuadPart + 52);
          *(_QWORD *)(result.QuadPart + 24) += *a3;
          break;
        case 9:
          ++*(_DWORD *)(result.QuadPart + 56);
          *(_QWORD *)(result.QuadPart + 32) += *a3;
          break;
      }
      if ( (*(_DWORD *)(a2 + 16) & 8) != 0 )
        ++*(_DWORD *)(result.QuadPart + 60);
    }
  }
  return result;
}
