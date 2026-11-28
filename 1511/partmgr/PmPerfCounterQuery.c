/*
 * XREFs of PmPerfCounterQuery @ 0x1C0013FB0
 * Callers:
 *     PmIoctlGetPerformanceInfo @ 0x1C0013C40 (PmIoctlGetPerformanceInfo.c)
 * Callees:
 *     PmPerfCounterIdleUpdate @ 0x1C0002B50 (PmPerfCounterIdleUpdate.c)
 *     memset @ 0x1C0005C40 (memset.c)
 */

LONG __fastcall PmPerfCounterQuery(struct _KMUTANT *Object, int a2, _DWORD *a3)
{
  char v6; // r14
  unsigned __int32 v7; // esi
  int Flink_high; // eax
  LARGE_INTEGER v9; // rax
  __int64 v10; // r11
  struct _KMUTANT *v11; // r8
  __int64 v12; // r10
  __int64 v13; // r11
  int v14; // edi
  int v15; // ebp
  int v16; // r14d
  __int64 v17; // r12
  __int64 v18; // r13
  int v19; // r15d
  LARGE_INTEGER v20; // rcx
  __int64 v21; // r9
  __int64 v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rax
  __int64 v31; // [rsp+30h] [rbp-58h]
  bool v33; // [rsp+98h] [rbp+10h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v35; // [rsp+A8h] [rbp+20h]

  v6 = a2 == 1;
  v33 = a2 == 1;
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
  v9 = KeQueryPerformanceCounter(&PerformanceFrequency);
  PmPerfCounterIdleUpdate((__int64)Object, v9.QuadPart, PerformanceFrequency.QuadPart, v6, 0);
  PmPerfCounterIdleUpdate((__int64)Object, v10, PerformanceFrequency.QuadPart, v6, 1);
  v11 = Object;
  if ( Object[1].Header.SignalState )
  {
    v12 = *((_QWORD *)a3 + 2);
    v13 = *((_QWORD *)a3 + 3);
    v14 = a3[16];
    v15 = a3[17];
    v16 = a3[18];
    v17 = *((_QWORD *)a3 + 7);
    v18 = *((_QWORD *)a3 + 4);
    v19 = a3[20];
    v31 = *((_QWORD *)a3 + 6);
    v20 = PerformanceFrequency;
    v35 = *((_QWORD *)a3 + 5);
    do
    {
      v21 = *((_QWORD *)&v11[1].Header.WaitListHead.Blink->Flink + v7);
      if ( v33 )
        v21 += 64LL;
      v12 += *(_QWORD *)v21;
      *((_QWORD *)a3 + 2) = v12;
      v13 += *(_QWORD *)(v21 + 8);
      *((_QWORD *)a3 + 3) = v13;
      v14 += *(_DWORD *)(v21 + 48);
      a3[16] = v14;
      v15 += *(_DWORD *)(v21 + 52);
      a3[17] = v15;
      v16 += *(_DWORD *)(v21 + 56);
      a3[18] = v16;
      v19 += *(_DWORD *)(v21 + 60);
      a3[20] = v19;
      if ( v20.QuadPart <= 0 )
      {
        v23 = *(_QWORD *)(v21 + 16);
      }
      else
      {
        if ( v20.QuadPart / 10000 == 331 )
          v22 = *(_QWORD *)(v21 + 16) / 331LL;
        else
          v22 = *(_QWORD *)(v21 + 16) / (v20.QuadPart / 10000);
        v23 = 1000 * v22;
      }
      v18 += v23;
      *((_QWORD *)a3 + 4) = v18;
      if ( v20.QuadPart <= 0 )
      {
        v25 = *(_QWORD *)(v21 + 24);
      }
      else
      {
        if ( v20.QuadPart / 10000 == 331 )
          v24 = *(_QWORD *)(v21 + 24) / 331LL;
        else
          v24 = *(_QWORD *)(v21 + 24) / (v20.QuadPart / 10000);
        v25 = 1000 * v24;
      }
      v35 += v25;
      *((_QWORD *)a3 + 5) = v35;
      if ( v20.QuadPart <= 0 )
      {
        v27 = *(_QWORD *)(v21 + 32);
      }
      else
      {
        if ( v20.QuadPart / 10000 == 331 )
          v26 = *(_QWORD *)(v21 + 32) / 331LL;
        else
          v26 = *(_QWORD *)(v21 + 32) / (v20.QuadPart / 10000);
        v27 = 1000 * v26;
      }
      v31 += v27;
      *((_QWORD *)a3 + 6) = v31;
      if ( v20.QuadPart <= 0 )
      {
        v29 = *(_QWORD *)(v21 + 40);
      }
      else
      {
        if ( v20.QuadPart / 10000 == 331 )
          v28 = *(_QWORD *)(v21 + 40) / 331LL;
        else
          v28 = *(_QWORD *)(v21 + 40) / (v20.QuadPart / 10000);
        v29 = 1000 * v28;
      }
      v11 = Object;
      v17 += v29;
      ++v7;
      *((_QWORD *)a3 + 7) = v17;
    }
    while ( v7 < Object[1].Header.SignalState );
  }
  *((_QWORD *)a3 + 1) = MEMORY[0xFFFFF78000000014];
  return KeReleaseMutex(v11, 0);
}
