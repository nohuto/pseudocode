/*
 * XREFs of ExpressRootPortAerInterruptRoutine @ 0x1C000A244
 * Callers:
 *     ExpressRootPortInterruptRoutine @ 0x1C00015E0 (ExpressRootPortInterruptRoutine.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0004FC0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0005050 (PciReadDeviceConfig.c)
 *     PciReadSlotConfig @ 0x1C0006F90 (PciReadSlotConfig.c)
 *     PciWriteSlotConfig @ 0x1C0007170 (PciWriteSlotConfig.c)
 *     memset @ 0x1C000ACC0 (memset.c)
 *     ExpressRootPortFindErrorDevice @ 0x1C0018A7C (ExpressRootPortFindErrorDevice.c)
 *     ExpressRootPortInitWheaErrorPacket @ 0x1C0018B00 (ExpressRootPortInitWheaErrorPacket.c)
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
  __int64 v12; // r8
  unsigned __int8 v13; // al
  unsigned int v14; // ebx
  unsigned __int16 v15; // cx
  unsigned int v16; // r9d
  __int64 v17; // rax
  __int64 v18; // r14
  __int64 ErrorSource; // rax
  _DWORD *v20; // rbp
  __int64 ErrorDevice; // rax
  __int64 v22; // rsi
  __int64 v23; // rax
  int v24; // ecx

  *a2 = 0;
  v5 = *(unsigned int **)(a1 + 8);
  *a3 = 0;
  v6 = *(_QWORD *)(*(_QWORD *)v5 + 56LL);
  if ( (*(_DWORD *)(v6 + 616) & 0x10) == 0 )
    return v6;
  v7 = *(_WORD *)(a1 + 74);
  if ( !v7 )
    return v6;
  LOBYTE(v6) = (PciSystemWideHackFlags & 0x80u) == 0;
  if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v5 + 88LL) + 72LL) & 8) == 0 && (PciSystemWideHackFlags & 0x80u) == 0 )
    return v6;
  PciReadSlotConfig(*(_QWORD *)(*(_QWORD *)v5 + 56LL), v5[2], (void *)(a1 + 1408), v7 + 44, 4u);
  v8 = (unsigned int *)(a1 + 1412);
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (void *)(a1 + 1412),
    *(unsigned __int16 *)(a1 + 74) + 48,
    4u);
  LODWORD(v6) = *(_DWORD *)(a1 + 1408);
  if ( (v6 & 7) == 0 )
    return v6;
  v9 = *v8;
  if ( (*v8 & 0x7FFFFFF) == 0 )
    return v6;
  v10 = *(unsigned int **)(a1 + 8);
  v11 = *(unsigned __int16 *)(a1 + 74);
  *a2 = 1;
  PciReadSlotConfig(*(_QWORD *)(*(_QWORD *)v10 + 56LL), v10[2], (void *)(a1 + 1416), v11 + 52, 4u);
  LOBYTE(v6) = 2;
  if ( (v9 & 0xC) != 0 )
  {
    v12 = (32 * (*(_WORD *)(a1 + 1418) & 7)) | (*(unsigned __int16 *)(a1 + 1418) >> 3) & 0x1Fu;
    v13 = *(_BYTE *)(a1 + 1419);
    v14 = (v9 >> 6) & 1;
  }
  else
  {
    if ( (v9 & 3) == 0 )
      return v6;
    v14 = 2;
    v12 = (32 * (*(_WORD *)(a1 + 1416) & 7)) | (unsigned int)((unsigned __int8)*(_WORD *)(a1 + 1416) >> 3);
    v13 = *(_BYTE *)(a1 + 1417);
  }
  v20 = 0LL;
  ErrorDevice = ExpressRootPortFindErrorDevice(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL), v13, v12);
  v22 = ErrorDevice;
  if ( ErrorDevice )
  {
    v20 = (_DWORD *)(*(_QWORD *)(ErrorDevice + 136) + 116LL);
    memset(v20, 0, 0x4CuLL);
    v23 = *(_QWORD *)(v22 + 136);
    v24 = *(_DWORD *)v23;
    if ( *(int *)v23 < 0 )
      goto LABEL_13;
    if ( v24 > 1 )
    {
      if ( v24 <= 3 )
        goto LABEL_13;
      if ( v24 > 6 )
      {
        if ( v24 == 7 )
        {
          v15 = *(_WORD *)(v23 + 112);
          if ( !v15 )
            goto LABEL_13;
          v16 = 76;
          goto LABEL_12;
        }
        if ( v24 > 10 )
        {
LABEL_13:
          v17 = *(_QWORD *)(v22 + 136);
          if ( *(_WORD *)(v17 + 112) && !v14 && v20[1] == 0x4000 )
            v14 = 2;
          if ( *(_DWORD *)(a1 + 100) == 1 )
          {
            v18 = v17 + 264;
            if ( v17 != -264 )
            {
              *(_DWORD *)(v17 + 352) = *(_DWORD *)v17;
              ExpressRootPortInitWheaErrorPacket(v22, v18, v20, v14);
              ErrorSource = WheaGetErrorSource(*(unsigned int *)(v18 + 24));
              PshedRetrieveErrorInfo(v18, ErrorSource);
              WheaReportHwError(v18);
            }
          }
          goto LABEL_20;
        }
      }
    }
    v15 = *(_WORD *)(v23 + 112);
    if ( !v15 )
      goto LABEL_13;
    v16 = 44;
LABEL_12:
    PciReadDeviceConfig(*(_QWORD *)(v23 + 8), v20, v15, v16);
    goto LABEL_13;
  }
LABEL_20:
  *v8 = 0x7FFFFFFF;
  PciWriteSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    a1 + 1412,
    *(unsigned __int16 *)(a1 + 74) + 48,
    4);
  LOBYTE(v6) = (unsigned __int8)PciReadSlotConfig(
                                  *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
                                  *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
                                  (void *)(a1 + 1412),
                                  (unsigned int)*(unsigned __int16 *)(a1 + 74) + 48,
                                  4u);
  if ( v22 )
  {
    v6 = *(_QWORD *)(v22 + 136);
    if ( *(_WORD *)(v6 + 112) )
    {
      v20[1] = -1;
      PciWriteDeviceConfig(
        *(_QWORD *)(*(_QWORD *)(v22 + 136) + 8LL),
        (__int64)(v20 + 1),
        *(unsigned __int16 *)(*(_QWORD *)(v22 + 136) + 112LL) + 4,
        4);
      v20[1] = 0;
      v20[4] = -1;
      LOBYTE(v6) = PciWriteDeviceConfig(
                     *(_QWORD *)(*(_QWORD *)(v22 + 136) + 8LL),
                     (__int64)(v20 + 4),
                     (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(v22 + 136) + 112LL) + 16,
                     4);
      v20[4] = 0;
    }
  }
  return v6;
}
