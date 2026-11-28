/*
 * XREFs of PmWmiCounterQuery @ 0x1C0013D00
 * Callers:
 *     PmQueryWmiDataBlock @ 0x1C0013B00 (PmQueryWmiDataBlock.c)
 *     PmIoctlPerformance @ 0x1C0019FCC (PmIoctlPerformance.c)
 * Callees:
 *     PmPerfCounterIdleUpdate @ 0x1C0002B50 (PmPerfCounterIdleUpdate.c)
 *     memset @ 0x1C0005C40 (memset.c)
 */

_OWORD *__fastcall PmWmiCounterQuery(PRKMUTEX Mutex, char *a2, _OWORD *a3, int a4)
{
  unsigned __int32 v6; // edi
  LARGE_INTEGER v7; // rax
  __int64 v8; // r11
  __int64 v9; // r11
  __int64 v10; // r10
  LARGE_INTEGER v11; // rcx
  __int64 v12; // rbp
  __int64 v13; // rsi
  int v14; // r12d
  int v15; // r14d
  int v16; // r15d
  __int64 v17; // r9
  __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rax
  _OWORD *result; // rax
  LARGE_INTEGER PerformanceFrequency; // [rsp+70h] [rbp+8h] BYREF
  _OWORD *v26; // [rsp+80h] [rbp+18h]
  int v27; // [rsp+88h] [rbp+20h]

  v27 = a4;
  v26 = a3;
  memset(a2, 0, 0x58uLL);
  v6 = 0;
  KeWaitForSingleObject(Mutex, Executive, 0, 0, 0LL);
  *((_DWORD *)a2 + 12) = Mutex[1].Header.WaitListHead.Flink;
  v7 = KeQueryPerformanceCounter(&PerformanceFrequency);
  PmPerfCounterIdleUpdate((__int64)Mutex, v7.QuadPart, PerformanceFrequency.QuadPart, 0, 0);
  PmPerfCounterIdleUpdate((__int64)Mutex, v8, PerformanceFrequency.QuadPart, 0, 1);
  if ( Mutex[1].Header.SignalState )
  {
    v9 = *((_QWORD *)a2 + 2);
    v10 = *((_QWORD *)a2 + 4);
    v11 = PerformanceFrequency;
    v12 = *((_QWORD *)a2 + 1);
    v13 = *((_QWORD *)a2 + 3);
    v14 = *((_DWORD *)a2 + 13);
    v15 = *((_DWORD *)a2 + 10);
    v16 = *((_DWORD *)a2 + 11);
    do
    {
      v17 = *((_QWORD *)&Mutex[1].Header.WaitListHead.Blink->Flink + v6);
      *(_QWORD *)a2 += *(_QWORD *)v17;
      v12 += *(_QWORD *)(v17 + 8);
      *((_QWORD *)a2 + 1) = v12;
      v15 += *(_DWORD *)(v17 + 48);
      *((_DWORD *)a2 + 10) = v15;
      v16 += *(_DWORD *)(v17 + 52);
      *((_DWORD *)a2 + 11) = v16;
      v14 += *(_DWORD *)(v17 + 60);
      *((_DWORD *)a2 + 13) = v14;
      if ( v11.QuadPart <= 0 )
      {
        v19 = *(_QWORD *)(v17 + 16);
      }
      else
      {
        if ( v11.QuadPart / 10000 == 234 )
          v18 = *(_QWORD *)(v17 + 16) / 234LL;
        else
          v18 = *(_QWORD *)(v17 + 16) / (v11.QuadPart / 10000);
        v19 = 1000 * v18;
      }
      v9 += v19;
      *((_QWORD *)a2 + 2) = v9;
      if ( v11.QuadPart <= 0 )
      {
        v21 = *(_QWORD *)(v17 + 24);
      }
      else
      {
        if ( *(_QWORD *)(v17 + 24) )
          v20 = *(_QWORD *)(v17 + 24);
        else
          v20 = 0LL;
        v21 = 1000 * (v20 / (v11.QuadPart / 10000));
      }
      v13 += v21;
      *((_QWORD *)a2 + 3) = v13;
      if ( v11.QuadPart <= 0 )
      {
        v23 = *(_QWORD *)(v17 + 40);
      }
      else
      {
        if ( v11.QuadPart / 10000 == 234 )
          v22 = *(_QWORD *)(v17 + 40) / 234LL;
        else
          v22 = *(_QWORD *)(v17 + 40) / (v11.QuadPart / 10000);
        v23 = 1000 * v22;
      }
      v10 += v23;
      ++v6;
      *((_QWORD *)a2 + 4) = v10;
    }
    while ( v6 < Mutex[1].Header.SignalState );
  }
  *((_QWORD *)a2 + 7) = MEMORY[0xFFFFF78000000014];
  KeReleaseMutex(Mutex, 0);
  *((_DWORD *)a2 + 16) = v27;
  result = v26;
  *(_OWORD *)(a2 + 68) = *v26;
  return result;
}
