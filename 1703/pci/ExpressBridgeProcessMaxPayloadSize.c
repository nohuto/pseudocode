/*
 * XREFs of ExpressBridgeProcessMaxPayloadSize @ 0x1C003CA44
 * Callers:
 *     PciProcessBus @ 0x1C003D02C (PciProcessBus.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0006F90 (PciReadSlotConfig.c)
 *     ExpressDestroyPort @ 0x1C0015B64 (ExpressDestroyPort.c)
 *     ExpressRootPortUpdateMaxPayloadSize @ 0x1C004E298 (ExpressRootPortUpdateMaxPayloadSize.c)
 */

void __fastcall ExpressBridgeProcessMaxPayloadSize(__int64 a1)
{
  __int64 *v1; // rdx
  __int64 v3; // r14
  char v4; // bp
  unsigned __int16 v5; // bx
  __int64 i; // rdx
  __int64 v7; // r8
  char v8; // cl
  unsigned __int16 v9; // si
  bool v10; // cf
  __int64 j; // rdi
  __int64 v12; // rcx
  __int64 v13; // rax
  __int16 v14; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(__int64 **)(a1 + 8);
  v3 = *v1;
  if ( *(_DWORD *)a1 != 4 )
  {
    if ( *(_DWORD *)a1 == 5 )
      v13 = *(_QWORD *)(a1 + 1248);
    else
      v13 = *(_QWORD *)(a1 + 1352);
    v5 = *(_WORD *)(v13 + 1352);
    goto LABEL_15;
  }
  PciReadSlotConfig(*(_QWORD *)(v3 + 56), *((_DWORD *)v1 + 2), &v14, *((unsigned __int8 *)v1 + 669) + 4, 4u);
  v4 = 1;
  v5 = v14 & 7;
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(v3 + 120), Executive, 0, 0, 0LL);
  for ( i = *(_QWORD *)(v3 + 104); i; i = *(_QWORD *)(i + 88) )
  {
    v7 = *(_QWORD *)(i + 136);
    if ( v7 && (*(_DWORD *)(i + 1432) & 0x200LL) == 0 )
    {
      if ( *(_DWORD *)(i + 4) )
      {
        v5 = *(_WORD *)(a1 + 1352);
        break;
      }
      v8 = 0;
      if ( !*(_DWORD *)v7 )
        v8 = v4;
      v4 = v8;
      if ( v5 > (unsigned __int16)(*(_WORD *)(v7 + 48) & 7) )
        v5 = *(_WORD *)(v7 + 48) & 7;
    }
  }
  KeSetEvent((PRKEVENT)(v3 + 120), 0, 0);
  KeLeaveCriticalRegion();
  v9 = *(_WORD *)(a1 + 1352);
  v10 = v5 < v9;
  if ( v5 > v9 )
  {
    if ( !v4 )
    {
      v5 = *(_WORD *)(a1 + 1352);
      goto LABEL_15;
    }
    ExpressRootPortUpdateMaxPayloadSize(a1, v5);
    v10 = v5 < v9;
  }
  if ( v10 )
    ExpressRootPortUpdateMaxPayloadSize(a1, v5);
LABEL_15:
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(v3 + 120), Executive, 0, 0, 0LL);
  for ( j = *(_QWORD *)(v3 + 104); j; j = *(_QWORD *)(j + 88) )
  {
    v12 = *(_QWORD *)(j + 136);
    if ( v12 && (*(_DWORD *)(j + 1432) & 0x200LL) == 0 && !*(_DWORD *)(j + 4) )
    {
      if ( (unsigned __int16)(*(_WORD *)(v12 + 48) & 7) < v5 )
      {
        *(_DWORD *)(j + 1492) |= 8u;
        ExpressDestroyPort(v12);
      }
      else
      {
        *(_WORD *)(v12 + 42) ^= (*(_WORD *)(v12 + 42) ^ (32 * v5)) & 0xE0;
      }
    }
  }
  KeSetEvent((PRKEVENT)(v3 + 120), 0, 0);
  KeLeaveCriticalRegion();
}
