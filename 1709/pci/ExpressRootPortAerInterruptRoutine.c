/*
 * XREFs of ExpressRootPortAerInterruptRoutine @ 0x1C001A454
 * Callers:
 *     ExpressRootPortInterruptRoutine @ 0x1C001AC40 (ExpressRootPortInterruptRoutine.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0003E20 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0003EB0 (PciReadDeviceConfig.c)
 *     PciReadSlotConfig @ 0x1C0005E30 (PciReadSlotConfig.c)
 *     PciWriteSlotConfig @ 0x1C0006090 (PciWriteSlotConfig.c)
 *     memset @ 0x1C000C7C0 (memset.c)
 *     ExpressRootPortFindErrorDevice @ 0x1C001A7E8 (ExpressRootPortFindErrorDevice.c)
 *     ExpressRootPortInitWheaErrorPacket @ 0x1C001A86C (ExpressRootPortInitWheaErrorPacket.c)
 */

char __fastcall ExpressRootPortAerInterruptRoutine(__int64 a1, _BYTE *a2, _BYTE *a3)
{
  unsigned int *v5; // rdx
  __int64 v6; // rax
  unsigned __int16 v7; // r8
  unsigned int *v8; // r15
  unsigned int v9; // ebx
  unsigned int *v10; // rax
  int v11; // r9d
  unsigned int v12; // ebx
  __int64 v13; // r8
  unsigned __int8 v14; // al
  _DWORD *v15; // rbp
  __int64 ErrorDevice; // rax
  __int64 v17; // rsi
  __int64 v18; // rax
  int v19; // ecx
  unsigned __int16 v20; // cx
  unsigned int v21; // r9d
  __int64 v22; // rax
  __int64 v23; // r14
  __int64 ErrorSource; // rax

  *a2 = 0;
  v5 = *(unsigned int **)(a1 + 8);
  *a3 = 0;
  v6 = *(_QWORD *)(*(_QWORD *)v5 + 56LL);
  if ( (*(_DWORD *)(v6 + 648) & 0x10) == 0 )
    return v6;
  v7 = *(_WORD *)(a1 + 82);
  if ( !v7 )
    return v6;
  LOBYTE(v6) = (PciSystemWideHackFlags & 0x80u) == 0;
  if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v5 + 88LL) + 72LL) & 8) == 0 && (PciSystemWideHackFlags & 0x80u) == 0 )
    return v6;
  PciReadSlotConfig(*(_QWORD *)(*(_QWORD *)v5 + 56LL), v5[2], (void *)(a1 + 1496), v7 + 44, 4u);
  v8 = (unsigned int *)(a1 + 1500);
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (void *)(a1 + 1500),
    *(unsigned __int16 *)(a1 + 82) + 48,
    4u);
  LODWORD(v6) = *(_DWORD *)(a1 + 1496);
  if ( (v6 & 7) == 0 )
    return v6;
  v9 = *v8;
  if ( (*v8 & 0x7FFFFFF) == 0 )
    return v6;
  v10 = *(unsigned int **)(a1 + 8);
  v11 = *(unsigned __int16 *)(a1 + 82);
  *a2 = 1;
  PciReadSlotConfig(*(_QWORD *)(*(_QWORD *)v10 + 56LL), v10[2], (void *)(a1 + 1504), v11 + 52, 4u);
  LOBYTE(v6) = 2;
  if ( (v9 & 0xC) != 0 )
  {
    v13 = (32 * (*(_WORD *)(a1 + 1506) & 7)) | (*(unsigned __int16 *)(a1 + 1506) >> 3) & 0x1Fu;
    v14 = *(_BYTE *)(a1 + 1507);
    v12 = (v9 >> 6) & 1;
  }
  else
  {
    if ( (v9 & 3) == 0 )
      return v6;
    v12 = 2;
    v13 = (32 * (*(_WORD *)(a1 + 1504) & 7)) | (unsigned int)((unsigned __int8)*(_WORD *)(a1 + 1504) >> 3);
    v14 = *(_BYTE *)(a1 + 1505);
  }
  v15 = 0LL;
  ErrorDevice = ExpressRootPortFindErrorDevice(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL), v14, v13);
  v17 = ErrorDevice;
  if ( ErrorDevice )
  {
    v15 = (_DWORD *)(*(_QWORD *)(ErrorDevice + 136) + 116LL);
    memset(v15, 0, 0x4CuLL);
    v18 = *(_QWORD *)(v17 + 136);
    v19 = *(_DWORD *)v18;
    if ( *(int *)v18 < 0 )
      goto LABEL_20;
    if ( v19 > 1 )
    {
      if ( v19 <= 3 )
        goto LABEL_20;
      if ( v19 > 6 )
      {
        if ( v19 == 7 )
        {
          v20 = *(_WORD *)(v18 + 112);
          if ( !v20 )
          {
LABEL_20:
            v22 = *(_QWORD *)(v17 + 136);
            if ( *(_WORD *)(v22 + 112) && !v12 && v15[1] == 0x4000 )
              v12 = 2;
            if ( *(_DWORD *)(a1 + 108) == 1 )
            {
              v23 = v22 + 264;
              if ( v22 != -264 )
              {
                *(_DWORD *)(v22 + 352) = *(_DWORD *)v22;
                ExpressRootPortInitWheaErrorPacket(v17, v23, v15, v12);
                ErrorSource = WheaGetErrorSource(*(unsigned int *)(v23 + 24));
                PshedRetrieveErrorInfo(v23, ErrorSource);
                WheaReportHwError(v23);
              }
            }
            goto LABEL_27;
          }
          v21 = 76;
LABEL_19:
          PciReadDeviceConfig(*(_QWORD *)(v18 + 8), v15, v20, v21);
          goto LABEL_20;
        }
        if ( v19 > 10 )
          goto LABEL_20;
      }
    }
    v20 = *(_WORD *)(v18 + 112);
    if ( !v20 )
      goto LABEL_20;
    v21 = 44;
    goto LABEL_19;
  }
LABEL_27:
  *v8 = 0x7FFFFFFF;
  PciWriteSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    a1 + 1500,
    *(unsigned __int16 *)(a1 + 82) + 48,
    4);
  LOBYTE(v6) = (unsigned __int8)PciReadSlotConfig(
                                  *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
                                  *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
                                  (void *)(a1 + 1500),
                                  (unsigned int)*(unsigned __int16 *)(a1 + 82) + 48,
                                  4u);
  if ( v17 )
  {
    v6 = *(_QWORD *)(v17 + 136);
    if ( *(_WORD *)(v6 + 112) )
    {
      v15[1] = -1;
      PciWriteDeviceConfig(
        *(_QWORD *)(*(_QWORD *)(v17 + 136) + 8LL),
        (__int64)(v15 + 1),
        *(unsigned __int16 *)(*(_QWORD *)(v17 + 136) + 112LL) + 4,
        4);
      v15[1] = 0;
      v15[4] = -1;
      LOBYTE(v6) = PciWriteDeviceConfig(
                     *(_QWORD *)(*(_QWORD *)(v17 + 136) + 8LL),
                     (__int64)(v15 + 4),
                     (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(v17 + 136) + 112LL) + 16,
                     4);
      v15[4] = 0;
    }
  }
  return v6;
}
