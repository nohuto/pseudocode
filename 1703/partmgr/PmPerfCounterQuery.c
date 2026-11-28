/*
 * XREFs of PmPerfCounterQuery @ 0x1C0018AA0
 * Callers:
 *     PmIoctlGetPerformanceInfo @ 0x1C0018888 (PmIoctlGetPerformanceInfo.c)
 * Callees:
 *     PmPerfCounterIdleUpdate @ 0x1C0002D00 (PmPerfCounterIdleUpdate.c)
 *     memset @ 0x1C0008800 (memset.c)
 */

LONG __fastcall PmPerfCounterQuery(struct _KMUTANT *Object, int a2, _DWORD *a3)
{
  char v6; // r15
  unsigned __int32 v7; // esi
  int Flink_high; // eax
  ULONG64 v9; // rbx
  __int64 v10; // rdx
  unsigned __int64 QpcTimeStamp; // [rsp+50h] [rbp+8h] BYREF

  v6 = a2 == 1;
  memset(a3, 0, 0x58uLL);
  v7 = 0;
  KeWaitForSingleObject(Object, Executive, 0, 0, 0LL);
  *a3 = 88;
  a3[1] = a2;
  if ( a2 == 1 )
    Flink_high = HIDWORD(Object[1].Header.WaitListHead.Flink);
  else
    Flink_high = (int)Object[1].Header.WaitListHead.Flink;
  a3[19] = Flink_high;
  v9 = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
  PmPerfCounterIdleUpdate((__int64)Object, v9, v6, 0);
  PmPerfCounterIdleUpdate((__int64)Object, v9, v6, 1);
  if ( Object[1].Header.SignalState )
  {
    do
    {
      v10 = *((_QWORD *)&Object[1].Header.WaitListHead.Blink->Flink + v7);
      if ( a2 == 1 )
        v10 += 64LL;
      ++v7;
      *((_QWORD *)a3 + 2) += *(_QWORD *)v10;
      *((_QWORD *)a3 + 3) += *(_QWORD *)(v10 + 8);
      a3[16] += *(_DWORD *)(v10 + 48);
      a3[17] += *(_DWORD *)(v10 + 52);
      a3[18] += *(_DWORD *)(v10 + 56);
      a3[20] += *(_DWORD *)(v10 + 60);
      *((_QWORD *)a3 + 4) += *(_QWORD *)(v10 + 16);
      *((_QWORD *)a3 + 5) += *(_QWORD *)(v10 + 24);
      *((_QWORD *)a3 + 6) += *(_QWORD *)(v10 + 32);
      *((_QWORD *)a3 + 7) += *(_QWORD *)(v10 + 40);
    }
    while ( v7 < Object[1].Header.SignalState );
  }
  *((_QWORD *)a3 + 1) = MEMORY[0xFFFFF78000000014];
  return KeReleaseMutex(Object, 0);
}
