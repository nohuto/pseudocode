/*
 * XREFs of PciReadSlotIdData @ 0x1C0004140
 * Callers:
 *     PciUpdateSaveRestoreData @ 0x1C00144E4 (PciUpdateSaveRestoreData.c)
 *     PciDevice_Remove @ 0x1C0014610 (PciDevice_Remove.c)
 *     PciPowerUpDeviceTimerDpc @ 0x1C0015800 (PciPowerUpDeviceTimerDpc.c)
 *     ExpressCompatibilitySavePortRegisters @ 0x1C0017554 (ExpressCompatibilitySavePortRegisters.c)
 *     ExpressSavePortRegisters @ 0x1C001794C (ExpressSavePortRegisters.c)
 *     ExpressSaveTphRequesterCapability @ 0x1C001BF2C (ExpressSaveTphRequesterCapability.c)
 *     PciDevice_Start @ 0x1C0039C60 (PciDevice_Start.c)
 *     PciBuildCurrentResourceList @ 0x1C003AF00 (PciBuildCurrentResourceList.c)
 *     PciScanBus @ 0x1C003BB60 (PciScanBus.c)
 *     PciDevice_Eject @ 0x1C004F300 (PciDevice_Eject.c)
 *     PciDevice_SurpriseRemoval @ 0x1C004F620 (PciDevice_SurpriseRemoval.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0005E30 (PciReadSlotConfig.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C450 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PciReadSlotIdData(__int64 a1, unsigned int a2, __int64 a3)
{
  ULONG_PTR v3; // rbx
  unsigned __int8 v7; // dl
  unsigned int v8; // r14d
  unsigned int v9; // ecx
  ULONG_PTR v10; // rbp
  char v11; // al
  _WORD *v12; // r9
  unsigned int v13; // ebp
  unsigned int v14; // ecx
  _WORD *v15; // r9
  unsigned int v16; // ebp
  unsigned __int8 v17; // [rsp+70h] [rbp+8h] BYREF
  __int16 v18; // [rsp+80h] [rbp+18h] BYREF
  char v19; // [rsp+88h] [rbp+20h] BYREF

  v3 = a2;
  *(_QWORD *)a3 = 0LL;
  *(_DWORD *)(a3 + 8) = 0;
  *(_WORD *)(a3 + 12) = 0;
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, _DWORD, int))(*(_QWORD *)(*(_QWORD *)(a1 + 88)
                                                                                                + 32LL)
                                                                                    + 32LL))(
         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 32LL) + 8LL),
         *(unsigned int *)(a1 + 244),
         a2,
         a3,
         0,
         2) != 2 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 244), v3, 0LL, 1uLL);
  if ( (unsigned __int16)(*(_WORD *)a3 - 1) > 0xFFFDu )
    return 3221225664LL;
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 88)
                                                                                             + 32LL)
                                                                                 + 32LL))(
         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 32LL) + 8LL),
         *(unsigned int *)(a1 + 244),
         (unsigned int)v3,
         a3 + 2,
         2,
         2) != 2 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 244), v3, 2uLL, 1uLL);
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 88)
                                                                                             + 32LL)
                                                                                 + 32LL))(
         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 32LL) + 8LL),
         *(unsigned int *)(a1 + 244),
         (unsigned int)v3,
         a3 + 4,
         8,
         1) != 1 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 244), v3, 8uLL, 1uLL);
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 88)
                                                                                             + 32LL)
                                                                                 + 32LL))(
         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 32LL) + 8LL),
         *(unsigned int *)(a1 + 244),
         (unsigned int)v3,
         a3 + 5,
         9,
         1) != 1 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 244), v3, 9uLL, 1uLL);
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 88)
                                                                                             + 32LL)
                                                                                 + 32LL))(
         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 32LL) + 8LL),
         *(unsigned int *)(a1 + 244),
         (unsigned int)v3,
         a3 + 6,
         10,
         1) != 1 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 244), v3, 0xAuLL, 1uLL);
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 88)
                                                                                             + 32LL)
                                                                                 + 32LL))(
         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 32LL) + 8LL),
         *(unsigned int *)(a1 + 244),
         (unsigned int)v3,
         a3 + 7,
         11,
         1) != 1 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 244), v3, 0xBuLL, 1uLL);
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 88)
                                                                                             + 32LL)
                                                                                 + 32LL))(
         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 32LL) + 8LL),
         *(unsigned int *)(a1 + 244),
         (unsigned int)v3,
         a3 + 12,
         14,
         1) != 1 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 244), v3, 0xEuLL, 1uLL);
  switch ( *(_BYTE *)(a3 + 12) & 0x7F )
  {
    case 0:
      if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 88)
                                                                                                 + 32LL)
                                                                                     + 32LL))(
             *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 32LL) + 8LL),
             *(unsigned int *)(a1 + 244),
             (unsigned int)v3,
             a3 + 8,
             44,
             2) != 2 )
        KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 244), v3, 0x2CuLL, 1uLL);
      if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 88)
                                                                                                 + 32LL)
                                                                                     + 32LL))(
             *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 32LL) + 8LL),
             *(unsigned int *)(a1 + 244),
             (unsigned int)v3,
             a3 + 10,
             46,
             2) != 2 )
        KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 244), v3, 0x2EuLL, 1uLL);
      return 0LL;
    case 1:
      if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, char *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 88)
                                                                                                + 32LL)
                                                                                    + 32LL))(
             *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 32LL) + 8LL),
             *(unsigned int *)(a1 + 244),
             (unsigned int)v3,
             &v19,
             6,
             2) != 2 )
        KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 244), v3, 6uLL, 1uLL);
      if ( (v19 & 0x10) == 0 )
        return 0LL;
      if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int8 *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 32LL)
                                                                                               + 32LL))(
             *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 32LL) + 8LL),
             *(unsigned int *)(a1 + 244),
             (unsigned int)v3,
             &v17,
             52,
             1) != 1 )
        KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 244), v3, 0x34uLL, 1uLL);
      v7 = v17;
      if ( !v17 )
        return 0LL;
      v8 = 4096;
      while ( v7 >= 0x40u && (v7 & 3) == 0 && v7 != 0xFF )
      {
        v9 = 256;
        v10 = v7;
        if ( (*(_DWORD *)(a1 + 648) & 0x10) != 0 )
          v9 = 4096;
        if ( (unsigned int)v7 + 2 > v9 )
        {
          v11 = -1;
          v18 = -1;
        }
        else
        {
          if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int16 *, _DWORD, int))(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 32LL)
                                                                                              + 32LL))(
                 *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 32LL) + 8LL),
                 *(unsigned int *)(a1 + 244),
                 (unsigned int)v3,
                 &v18,
                 v7,
                 2) != 2 )
            KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 244), v3, v10, 1uLL);
          v7 = v17;
          v11 = v18;
        }
        if ( v11 == 13 )
        {
          v12 = (_WORD *)(a3 + 8);
          v13 = v7 + 4;
          if ( (*(_DWORD *)(a1 + 648) & 0x10) != 0 )
            v14 = 4096;
          else
            v14 = 256;
          if ( (unsigned int)v7 + 6 > v14 )
          {
            *v12 = -1;
          }
          else
          {
            if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, _WORD *, unsigned int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 32LL) + 32LL))(
                   *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 32LL) + 8LL),
                   *(unsigned int *)(a1 + 244),
                   (unsigned int)v3,
                   v12,
                   v13,
                   2) != 2 )
              KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 244), v3, v13, 1uLL);
            v7 = v17;
          }
          v15 = (_WORD *)(a3 + 10);
          v16 = v7 + 6;
          if ( (*(_DWORD *)(a1 + 648) & 0x10) == 0 )
            v8 = 256;
          if ( (unsigned int)v7 + 8 > v8 )
          {
            *v15 = -1;
          }
          else if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, _WORD *, unsigned int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 32LL) + 32LL))(
                      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 32LL) + 8LL),
                      *(unsigned int *)(a1 + 244),
                      (unsigned int)v3,
                      v15,
                      v16,
                      2) != 2 )
          {
            KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 244), v3, v16, 1uLL);
          }
          return 0LL;
        }
        v7 = HIBYTE(v18);
        v17 = HIBYTE(v18);
        if ( !HIBYTE(v18) )
          return 0LL;
      }
      break;
    case 2:
      PciReadSlotConfig(a1, (unsigned int)v3, a3 + 8, 64LL, 2);
      PciReadSlotConfig(a1, (unsigned int)v3, a3 + 10, 66LL, 2);
      return 0LL;
  }
  return 3221225862LL;
}
