/*
 * XREFs of ExpressProcessPortRegisters @ 0x1C0032480
 * Callers:
 *     ExpressProcessNewPort @ 0x1C0040E9C (ExpressProcessNewPort.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0005050 (PciReadDeviceConfig.c)
 *     memset @ 0x1C000ACC0 (memset.c)
 */

__int64 __fastcall ExpressProcessPortRegisters(__int64 a1)
{
  __int64 v2; // rcx
  unsigned __int8 v3; // al
  unsigned int v4; // ecx
  int v5; // ecx
  _QWORD *PoolWithTag; // rax
  _QWORD *v7; // rdi
  __int64 v8; // rax
  __int64 v9; // rsi
  struct _KEVENT *v10; // r14
  _LIST_ENTRY *v11; // r8
  _LIST_ENTRY *Flink; // rdx
  __int64 v14; // r9
  _LIST_ENTRY *Blink; // rax

  PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (void *)(a1 + 42), *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 56LL) + 8, 2u);
  PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (void *)(a1 + 48), *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 56LL) + 4, 4u);
  v2 = *(_QWORD *)(a1 + 8);
  v3 = *(_BYTE *)(v2 + 1338);
  if ( (v3 & 8) != 0 )
    *(_DWORD *)(a1 + 48) ^= (*(_DWORD *)(a1 + 48) ^ v3) & 7;
  if ( (*(_BYTE *)(a1 + 40) & 0xFu) >= 2 )
  {
    PciReadDeviceConfig(v2, (void *)(a1 + 44), *(unsigned __int8 *)(v2 + 56) + 40, 2u);
    PciReadDeviceConfig(
      *(_QWORD *)(a1 + 8),
      (void *)(a1 + 52),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 56LL) + 36,
      4u);
  }
  v4 = *(_DWORD *)(a1 + 48);
  *(_DWORD *)(a1 + 96) ^= (*(_DWORD *)(a1 + 96) ^ (v4 >> 15)) & 1;
  if ( (v4 & 0x20) != 0 )
    *(_WORD *)(a1 + 42) |= 0x100u;
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 8) + 1432LL) & 0x4000000) == 0 )
    *(_WORD *)(a1 + 42) &= ~0x800u;
  if ( *(_DWORD *)a1 > 7u )
    goto LABEL_21;
  v5 = 163;
  if ( !_bittest(&v5, *(_DWORD *)a1) )
    goto LABEL_21;
  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x28uLL, 0x42696350u);
  v7 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  memset(PoolWithTag, 0, 0x28uLL);
  PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (char *)v7 + 12, *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 56LL) + 12, 4u);
  PciReadDeviceConfig(*(_QWORD *)(a1 + 8), v7 + 1, *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 56LL) + 16, 2u);
  if ( *(_DWORD *)a1 != 5 )
    *((_WORD *)v7 + 4) ^= (*((_WORD *)v7 + 4) ^ (8 * *(_WORD *)(*(_QWORD *)(a1 + 24) + 1354LL))) & 8;
  if ( !*(_DWORD *)a1 )
  {
    v8 = *(_QWORD *)(a1 + 8);
    if ( *(_WORD *)(v8 + 32) == 5140 && *(_WORD *)(v8 + 34) == 144 )
      *((_WORD *)v7 + 4) &= ~0x100u;
  }
  PciReadDeviceConfig(*(_QWORD *)(a1 + 8), v7 + 2, *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 56LL) + 18, 2u);
  v9 = *(_QWORD *)(a1 + 32);
  v10 = **(struct _KEVENT ***)(v9 + 8);
  if ( ((*(_DWORD *)v9 - 4) & 0xFFFFFFFD) == 0 )
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&v10[5], Executive, 0, 0, 0LL);
    *v7 = v9 + 1248;
    v11 = *(_LIST_ENTRY **)(v9 + 1248);
    if ( v11 )
    {
      Flink = v10[4].Header.WaitListHead.Flink;
      if ( !Flink )
        goto LABEL_19;
      v14 = *(_QWORD *)(a1 + 8);
      while ( 1 )
      {
        if ( LODWORD(Flink[1].Blink) == *(_DWORD *)(v14 + 24) && HIDWORD(Flink[1].Blink) == *(_DWORD *)(v14 + 28) )
        {
          Blink = Flink[8].Blink;
          if ( Blink )
          {
            if ( v11 == Blink[4].Blink )
              break;
          }
        }
        Flink = Flink[5].Blink;
        if ( !Flink )
          goto LABEL_19;
      }
    }
    *(_QWORD *)(v9 + 1248) = v7;
LABEL_19:
    KeSetEvent(v10 + 5, 0, 0);
    KeLeaveCriticalRegion();
  }
  *(_QWORD *)(a1 + 72) = v7;
LABEL_21:
  if ( (*(_WORD *)(a1 + 40) & 0x100) != 0 )
    PciReadDeviceConfig(
      *(_QWORD *)(a1 + 8),
      (void *)(a1 + 56),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 56LL) + 20,
      4u);
  return 0LL;
}
