/*
 * XREFs of sub_1C0015B60 @ 0x1C0015B60
 * Callers:
 *     sub_1C0009D30 @ 0x1C0009D30 (sub_1C0009D30.c)
 *     sub_1C000AD0C @ 0x1C000AD0C (sub_1C000AD0C.c)
 *     sub_1C000BF6C @ 0x1C000BF6C (sub_1C000BF6C.c)
 *     sub_1C000C510 @ 0x1C000C510 (sub_1C000C510.c)
 *     sub_1C000CE40 @ 0x1C000CE40 (sub_1C000CE40.c)
 *     sub_1C000DA20 @ 0x1C000DA20 (sub_1C000DA20.c)
 *     sub_1C000DFD0 @ 0x1C000DFD0 (sub_1C000DFD0.c)
 *     sub_1C000E790 @ 0x1C000E790 (sub_1C000E790.c)
 *     sub_1C00102F0 @ 0x1C00102F0 (sub_1C00102F0.c)
 *     sub_1C00159D4 @ 0x1C00159D4 (sub_1C00159D4.c)
 *     sub_1C0032874 @ 0x1C0032874 (sub_1C0032874.c)
 *     sub_1C003732C @ 0x1C003732C (sub_1C003732C.c)
 *     sub_1C0038A80 @ 0x1C0038A80 (sub_1C0038A80.c)
 * Callees:
 *     sub_1C00060F4 @ 0x1C00060F4 (sub_1C00060F4.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0023240 @ 0x1C0023240 (sub_1C0023240.c)
 */

void __fastcall sub_1C0015B60(__int64 a1, ULONG_PTR a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // r9d
  BOOLEAN v7; // r14
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rcx
  int v14; // r8d
  BOOLEAN inserted; // al
  int *v16; // rdi
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+30h] [rbp-38h] BYREF

  if ( *(_DWORD *)(a2 + 16) != 1668310104 )
    KeBugCheckEx(0xFEu, 6uLL, a2, 0x63706458uLL, 0LL);
  v4 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v4 + 40) )
  {
    v5 = *(_QWORD *)(v4 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v4 + 24)) & *(_DWORD *)(v4 + 32));
    *(_DWORD *)v5 = 828994392;
    *(_QWORD *)(v5 + 8) = a2;
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_QWORD *)(v5 + 24) = 0LL;
  }
  v6 = *(_DWORD *)(a2 + 316);
  if ( v6 == 1 )
  {
    if ( KeQueryDpcWatchdogInformation(&WatchdogInformation) >= 0
      && WatchdogInformation.DpcWatchdogCount < 50 * WatchdogInformation.DpcWatchdogLimit / 0x64 )
    {
      inserted = KeInsertQueueDpc((PRKDPC)(a2 + 88), 0LL, 0LL);
      v16 = *(int **)(a1 + 64);
      v7 = inserted;
      sub_1C0014520((ULONG_PTR)v16, *v16, 0x4F444648u);
      ++v16[1520];
    }
    else
    {
      v7 = KeInsertQueueDpc((PRKDPC)(a2 + 24), 0LL, 0LL);
    }
    if ( v7 )
    {
      v8 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v8 + 40) )
      {
        v9 = *(_QWORD *)(v8 + 40)
           + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
        *(_DWORD *)v9 = 812929912;
        *(_QWORD *)(v9 + 8) = a2;
        *(_QWORD *)(v9 + 16) = 7LL;
        *(_QWORD *)(v9 + 24) = 2LL;
      }
      v10 = ((unsigned __int8)*(_DWORD *)(a2 + 320) + 1) & 7;
      *(_DWORD *)(a2 + 320) = v10;
      v10 *= 2LL;
      *(_DWORD *)(a2 + 8 * v10 + 324) = 7;
      *(_DWORD *)(a2 + 8 * v10 + 328) = *(_DWORD *)(a2 + 316);
      *(_DWORD *)(a2 + 8 * v10 + 332) = 2;
      *(_DWORD *)(a2 + 316) = 2;
      return;
    }
    v6 = 4;
    v14 = 9;
LABEL_21:
    sub_1C00060F4(a1, a2, v14, v6);
    return;
  }
  if ( v6 == 2 )
  {
LABEL_20:
    v14 = 7;
    goto LABEL_21;
  }
  if ( v6 != 3 )
  {
    if ( v6 <= 3 || v6 > 5 && v6 != 7 )
      return;
    goto LABEL_20;
  }
  v11 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v11 + 40) )
  {
    v12 = *(_QWORD *)(v11 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
    *(_DWORD *)v12 = 812929912;
    *(_QWORD *)(v12 + 8) = a2;
    *(_QWORD *)(v12 + 16) = 7LL;
    *(_QWORD *)(v12 + 24) = 4LL;
  }
  v13 = ((unsigned __int8)*(_DWORD *)(a2 + 320) + 1) & 7;
  *(_DWORD *)(a2 + 320) = v13;
  v13 *= 2LL;
  *(_DWORD *)(a2 + 8 * v13 + 324) = 7;
  *(_DWORD *)(a2 + 8 * v13 + 328) = *(_DWORD *)(a2 + 316);
  *(_DWORD *)(a2 + 8 * v13 + 332) = 4;
  *(_DWORD *)(a2 + 316) = 4;
}
