/*
 * XREFs of PmWmiCounterQuery @ 0x1C00166A0
 * Callers:
 *     PmIoctlPerformance @ 0x1C001BEAC (PmIoctlPerformance.c)
 * Callees:
 *     PmPerfCounterIdleUpdate @ 0x1C0002830 (PmPerfCounterIdleUpdate.c)
 *     memset @ 0x1C0006100 (memset.c)
 */

LONG __fastcall PmWmiCounterQuery(PRKMUTEX Mutex, char *a2, _OWORD *a3, int a4)
{
  unsigned __int32 v8; // edi
  ULONG64 v9; // rax
  char v10; // r8
  __int64 v11; // r11
  __int64 v12; // r8
  int v13; // r9d
  int v14; // r10d
  int v15; // r11d
  __int64 v16; // rbp
  __int64 v17; // rsi
  __int64 v18; // r14
  __int64 v19; // rcx
  __int64 v20; // rdx
  LONG result; // eax
  unsigned __int64 QpcTimeStamp; // [rsp+60h] [rbp+8h] BYREF

  memset(a2, 0, 0x58uLL);
  v8 = 0;
  KeWaitForSingleObject(Mutex, Executive, 0, 0, 0LL);
  *((_DWORD *)a2 + 12) = Mutex[1].Header.WaitListHead.Flink;
  v9 = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
  PmPerfCounterIdleUpdate((__int64)Mutex, v9, 0, 0);
  PmPerfCounterIdleUpdate((__int64)Mutex, v11, v10, 1);
  if ( Mutex[1].Header.SignalState )
  {
    v12 = *((_QWORD *)a2 + 1);
    v13 = *((_DWORD *)a2 + 10);
    v14 = *((_DWORD *)a2 + 11);
    v15 = *((_DWORD *)a2 + 13);
    v16 = *((_QWORD *)a2 + 3);
    v17 = *((_QWORD *)a2 + 2);
    v18 = *((_QWORD *)a2 + 4);
    do
    {
      v19 = v8++;
      v20 = *((_QWORD *)&Mutex[1].Header.WaitListHead.Blink->Flink + v19);
      *(_QWORD *)a2 += *(_QWORD *)v20;
      v12 += *(_QWORD *)(v20 + 8);
      *((_QWORD *)a2 + 1) = v12;
      v13 += *(_DWORD *)(v20 + 48);
      *((_DWORD *)a2 + 10) = v13;
      v14 += *(_DWORD *)(v20 + 52);
      *((_DWORD *)a2 + 11) = v14;
      v15 += *(_DWORD *)(v20 + 60);
      *((_DWORD *)a2 + 13) = v15;
      v17 += *(_QWORD *)(v20 + 16);
      *((_QWORD *)a2 + 2) = v17;
      v16 += *(_QWORD *)(v20 + 24);
      *((_QWORD *)a2 + 3) = v16;
      v18 += *(_QWORD *)(v20 + 40);
      *((_QWORD *)a2 + 4) = v18;
    }
    while ( v8 < Mutex[1].Header.SignalState );
  }
  *((_QWORD *)a2 + 7) = MEMORY[0xFFFFF78000000014];
  result = KeReleaseMutex(Mutex, 0);
  *((_DWORD *)a2 + 16) = a4;
  *(_OWORD *)(a2 + 68) = *a3;
  return result;
}
