/*
 * XREFs of PmPerfCounterQuery @ 0x1C00162F0
 * Callers:
 *     PmIoctlGetPerformanceInfo @ 0x1C0016244 (PmIoctlGetPerformanceInfo.c)
 * Callees:
 *     PmPerfCounterIdleUpdate @ 0x1C0002830 (PmPerfCounterIdleUpdate.c)
 *     memset @ 0x1C0006100 (memset.c)
 */

LONG __fastcall PmPerfCounterQuery(struct _KMUTANT *Object, int a2, _DWORD *a3)
{
  char v6; // r14
  unsigned __int32 v7; // esi
  int Flink_high; // eax
  ULONG64 v9; // rax
  char v10; // r8
  __int64 v11; // r11
  __int64 v12; // rdx
  unsigned __int64 QpcTimeStamp; // [rsp+50h] [rbp+8h] BYREF

  v6 = a2 == 1;
  memset(a3, 0, 0x58uLL);
  v7 = 0;
  KeWaitForSingleObject(Object, Executive, 0, 0, 0LL);
  *a3 = 88;
  a3[1] = a2;
  if ( v6 )
    Flink_high = HIDWORD(Object[1].Header.WaitListHead.Flink);
  else
    Flink_high = (int)Object[1].Header.WaitListHead.Flink;
  a3[19] = Flink_high;
  v9 = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
  PmPerfCounterIdleUpdate((__int64)Object, v9, v6, 0);
  PmPerfCounterIdleUpdate((__int64)Object, v11, v10, 1);
  if ( Object[1].Header.SignalState )
  {
    do
    {
      v12 = *((_QWORD *)&Object[1].Header.WaitListHead.Blink->Flink + v7);
      if ( v6 )
        v12 += 64LL;
      ++v7;
      *((_QWORD *)a3 + 2) += *(_QWORD *)v12;
      *((_QWORD *)a3 + 3) += *(_QWORD *)(v12 + 8);
      a3[16] += *(_DWORD *)(v12 + 48);
      a3[17] += *(_DWORD *)(v12 + 52);
      a3[18] += *(_DWORD *)(v12 + 56);
      a3[20] += *(_DWORD *)(v12 + 60);
      *((_QWORD *)a3 + 4) += *(_QWORD *)(v12 + 16);
      *((_QWORD *)a3 + 5) += *(_QWORD *)(v12 + 24);
      *((_QWORD *)a3 + 6) += *(_QWORD *)(v12 + 32);
      *((_QWORD *)a3 + 7) += *(_QWORD *)(v12 + 40);
    }
    while ( v7 < Object[1].Header.SignalState );
  }
  *((_QWORD *)a3 + 1) = MEMORY[0xFFFFF78000000014];
  return KeReleaseMutex(Object, 0);
}
