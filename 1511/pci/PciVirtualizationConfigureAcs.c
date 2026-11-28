/*
 * XREFs of PciVirtualizationConfigureAcs @ 0x1C004D81C
 * Callers:
 *     PciDevice_Remove @ 0x1C0011470 (PciDevice_Remove.c)
 *     PciSecurityInterface_SetAcs @ 0x1C004BB00 (PciSecurityInterface_SetAcs.c)
 *     PciVirtualization_EnableVirtualization @ 0x1C004D9C0 (PciVirtualization_EnableVirtualization.c)
 * Callees:
 *     PciWriteSlotConfig @ 0x1C0002400 (PciWriteSlotConfig.c)
 *     PciReadSlotConfig @ 0x1C0002540 (PciReadSlotConfig.c)
 *     WPP_RECORDER_SF_D @ 0x1C000FFDC (WPP_RECORDER_SF_D_ea_1C000FFDC.c)
 */

void __fastcall PciVirtualizationConfigureAcs(__int64 a1, unsigned __int16 a2, unsigned __int16 a3)
{
  _QWORD *i; // rbx
  __int64 v5; // rdi
  int v6; // edx
  __int16 *v7; // r8
  unsigned int j; // ecx
  __int16 v9; // ax
  __int16 v10; // ax
  unsigned __int16 v11; // [rsp+60h] [rbp+30h] BYREF
  unsigned __int16 v12; // [rsp+68h] [rbp+38h]
  unsigned __int16 v13; // [rsp+70h] [rbp+40h]
  unsigned __int16 v14; // [rsp+78h] [rbp+48h] BYREF

  v13 = a3;
  v12 = a2;
  if ( a2 >= 0x80u )
  {
    WPP_RECORDER_SF_D(
      *(_QWORD *)(*(_QWORD *)(a1 + 80) + 720LL),
      3u,
      1u,
      0xEu,
      (__int64)&WPP_7d89d3ba29d46daf3a7ef3d1c7c9ad7d_Traceguids,
      a2);
    v12 &= 0x7Fu;
  }
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&WPP_MAIN_CB.DeviceQueue.32, Executive, 0, 0, 0LL);
  for ( i = *(_QWORD **)(a1 + 80); i != *(_QWORD **)(i[11] + 16LL); i = (_QWORD *)i[7] )
  {
    v5 = *(_QWORD *)(i[12] + 672LL);
    if ( *(_DWORD *)v5 != 5 && (*(_DWORD *)v5 != 4 || !*(_BYTE *)(v5 + 82)) )
    {
      PciReadSlotConfig(
        *(_QWORD *)(**(_QWORD **)(v5 + 8) + 56LL),
        *(_DWORD *)(*(_QWORD *)(v5 + 8) + 8LL),
        &v14,
        *(unsigned __int16 *)(v5 + 80) + 6,
        2u);
      LOWORD(v6) = v14;
      v7 = (__int16 *)(v5 + 84);
      v11 = v14;
      for ( j = 0; j < 7; ++j )
      {
        if ( (v12 & (1 << j)) != 0 )
        {
          v9 = *v7;
          if ( (v13 & (1 << j)) != 0 )
            v10 = v9 + 1;
          else
            v10 = v9 - 1;
          *v7 = v10;
          if ( v10 )
          {
            LOWORD(v6) = v11 | (1 << j);
            v11 = v6;
          }
          else
          {
            v6 = v11 & ~(1 << j);
            v11 &= ~(1 << j);
          }
        }
        ++v7;
      }
      if ( (_WORD)v6 != v14 )
        PciWriteSlotConfig(
          *(_QWORD *)(**(_QWORD **)(v5 + 8) + 56LL),
          *(_DWORD *)(*(_QWORD *)(v5 + 8) + 8LL),
          (__int64)&v11,
          *(unsigned __int16 *)(v5 + 80) + 6,
          2);
    }
  }
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.DeviceQueue.32, 0, 0);
  KeLeaveCriticalRegion();
}
