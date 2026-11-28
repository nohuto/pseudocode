/*
 * XREFs of PciExternalReadDeviceConfig @ 0x1C00010F0
 * Callers:
 *     PciBusInterface_GetBusData @ 0x1C0001010 (PciBusInterface_GetBusData.c)
 *     PciReadDeviceSpace @ 0x1C0012470 (PciReadDeviceSpace.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000A8B0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C000A980 (memmove.c)
 *     memset @ 0x1C000ACC0 (memset.c)
 *     WPP_RECORDER_SF_qDD @ 0x1C001228C (WPP_RECORDER_SF_qDD.c)
 *     WPP_RECORDER_SF_DDDDDD @ 0x1C0012688 (WPP_RECORDER_SF_DDDDDD_ea_1C0012688.c)
 */

__int64 __fastcall PciExternalReadDeviceConfig(
        __int64 a1,
        unsigned __int16 a2,
        char *a3,
        unsigned int a4,
        unsigned int Size)
{
  unsigned __int64 v6; // rcx
  unsigned int v7; // r14d
  ULONG_PTR v8; // rsi
  unsigned int v9; // eax
  int v10; // edx
  unsigned int v12; // r15d
  unsigned __int8 CurrentIrql; // di
  char *v14; // r12
  int v15; // r11d
  int v16; // edx
  unsigned int v17; // r8d
  unsigned int v18; // eax
  __int64 v19; // r8
  bool v20; // cc
  __int64 v22; // r10
  unsigned __int64 v23; // rcx
  int Timeout; // [rsp+20h] [rbp-68h]

  v6 = *(_QWORD *)(a1 + 1432);
  v7 = 4096;
  v8 = a4;
  v9 = 4096;
  v10 = 256;
  if ( (v6 & 0x10000) == 0 )
    v9 = 256;
  v12 = a4 + Size;
  if ( a4 + Size > v9 )
    return 3221225488LL;
  if ( *(_DWORD *)(a1 + 1204) == 3 && *(_DWORD *)(a1 + 1032) == 4 )
  {
    v22 = *(_QWORD *)(a1 + 80);
    if ( *(_QWORD *)(v22 + 96) )
      LOBYTE(v23) = ~BYTE1(*(_DWORD *)(v22 + 616));
    else
      v23 = v6 >> 29;
    if ( (v23 & 1) != 0 )
    {
      LOBYTE(v10) = 2;
      WPP_RECORDER_SF_qDD(
        *(_QWORD *)(v22 + 728),
        v10,
        6,
        14,
        (__int64)&WPP_476bb1f953fd38219f2d0b7c7cab7b70_Traceguids,
        a1,
        a4,
        Size);
      memset(a3, 255, Size);
      return 3221225488LL;
    }
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql < 2u )
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&PciConfigDoubleBufferLock, Executive, 0, 0, 0LL);
    v14 = (char *)&PciConfigDoubleBuffer + v8;
  }
  else
  {
    v14 = a3;
  }
  v15 = *(_DWORD *)(a1 + 28) & 0x1F;
  v16 = (*(_DWORD *)(a1 + 28) >> 5) & 7;
  v17 = a2 + (v16 | (8 * (v15 | (32 * *(unsigned __int16 *)(a1 + 24)))));
  v18 = v17 >> 8;
  v19 = (32
       * (((_BYTE)a2
         + ((*(_DWORD *)(a1 + 28) >> 5) & 7 | (unsigned __int8)(8
                                                              * (*(_BYTE *)(a1 + 28) & 0x1F | (32 * *(_WORD *)(a1 + 24)))))) & 7)) | (unsigned int)((unsigned __int8)v17 >> 3);
  if ( (*(_DWORD *)(a1 + 1432) & 0x10000) == 0 )
    v7 = 256;
  if ( v12 > v7 )
  {
    WPP_RECORDER_SF_DDDDDD(
      *(_QWORD *)(*(_QWORD *)(a1 + 80) + 728LL),
      v16,
      v19,
      10,
      Timeout,
      *(_DWORD *)(a1 + 24),
      v15,
      v16,
      v8,
      Size,
      v7);
    memset(v14, 255, Size);
  }
  else if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, __int64, char *, _DWORD, unsigned int))(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL)
                                                                                                  + 32LL))(
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
              (unsigned __int16)v18,
              v19,
              v14,
              v8,
              Size) != Size )
  {
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), v8, 1uLL);
  }
  if ( *(_BYTE *)(a1 + 45) )
  {
    v20 = (unsigned int)v8 <= 0x3C;
    if ( (unsigned int)v8 >= 0x3C )
      goto LABEL_13;
    if ( v12 - 1 >= 0x3C )
    {
      v20 = (unsigned int)v8 <= 0x3C;
LABEL_13:
      if ( v20 )
        v14[(unsigned int)(60 - v8)] = *(_BYTE *)(a1 + 844);
    }
  }
  if ( CurrentIrql < 2u )
  {
    memmove(a3, (char *)&PciConfigDoubleBuffer + v8, Size);
    KeSetEvent(&PciConfigDoubleBufferLock, 0, 0);
    KeLeaveCriticalRegion();
  }
  return 0LL;
}
