/*
 * XREFs of PciVirtualizationConfigureAcs @ 0x1C0051D40
 * Callers:
 *     PciDevice_Remove @ 0x1C0012F20 (PciDevice_Remove.c)
 *     PciEnableAcsForHierarchy @ 0x1C004D774 (PciEnableAcsForHierarchy.c)
 *     PciSecurityInterface_SetAcs @ 0x1C004F7C0 (PciSecurityInterface_SetAcs.c)
 *     PciVirtualization_EnableVirtualization @ 0x1C0051F10 (PciVirtualization_EnableVirtualization.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0006F90 (PciReadSlotConfig.c)
 *     PciWriteSlotConfig @ 0x1C0007170 (PciWriteSlotConfig.c)
 *     WPP_RECORDER_SF_D @ 0x1C0012190 (WPP_RECORDER_SF_D_ea_1C0012190.c)
 */

void __fastcall PciVirtualizationConfigureAcs(__int64 a1, unsigned __int16 a2, unsigned __int16 a3)
{
  unsigned __int16 v4; // bx
  _QWORD *i; // rbp
  __int64 v7; // rsi
  __int64 *v8; // rdx
  int v9; // r9d
  __int64 v10; // rcx
  int v11; // eax
  unsigned int v12; // edx
  __int64 v13; // rcx
  unsigned int v14; // r9d
  int v15; // eax
  __int16 *v16; // rdx
  unsigned int j; // ecx
  __int16 v18; // ax
  __int16 v19; // ax
  __int64 *v20; // rdx
  int v21; // r9d
  __int64 v22; // rcx
  bool v23; // zf
  unsigned int v24; // edx
  __int64 v25; // rcx
  unsigned int v26; // r9d
  unsigned __int16 v27; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int16 v28; // [rsp+68h] [rbp+10h] BYREF

  v4 = a2;
  if ( a2 >= 0x80u )
  {
    WPP_RECORDER_SF_D(
      *(_QWORD *)(*(_QWORD *)(a1 + 80) + 728LL),
      3u,
      1u,
      0xEu,
      (__int64)&WPP_96dd6c7c1ce53da23f3d201eff305a04_Traceguids,
      a2);
    v4 &= 0x7Fu;
  }
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&WPP_MAIN_CB.DeviceQueue.32, Executive, 0, 0, 0LL);
  for ( i = *(_QWORD **)(a1 + 80); i != *(_QWORD **)(i[11] + 16LL); i = (_QWORD *)i[7] )
  {
    v7 = *(_QWORD *)(i[12] + 672LL);
    if ( *(_DWORD *)v7 != 5 && (*(_DWORD *)v7 != 4 || !*(_BYTE *)(v7 + 82)) )
    {
      v8 = *(__int64 **)(v7 + 8);
      v9 = *(unsigned __int16 *)(v7 + 80);
      v10 = *v8;
      v11 = *((_DWORD *)v8 + 166);
      v12 = *((_DWORD *)v8 + 2);
      v13 = *(_QWORD *)(v10 + 56);
      if ( (v11 & 0x400000) != 0 )
        v14 = v9 + 8;
      else
        v14 = v9 + 6;
      PciReadSlotConfig(v13, v12, &v27, v14, 2u);
      LOWORD(v15) = v27;
      v16 = (__int16 *)(v7 + 84);
      v28 = v27;
      for ( j = 0; j < 7; ++j )
      {
        if ( ((1 << j) & v4) != 0 )
        {
          v18 = *v16;
          if ( (a3 & (1 << j)) != 0 )
            v19 = v18 + 1;
          else
            v19 = v18 - 1;
          *v16 = v19;
          if ( v19 )
            v15 = v28 | (1 << j);
          else
            v15 = v28 & ~(1 << j);
          v28 = v15;
        }
        ++v16;
      }
      if ( (_WORD)v15 != v27 )
      {
        v20 = *(__int64 **)(v7 + 8);
        v21 = *(unsigned __int16 *)(v7 + 80);
        v22 = *v20;
        v23 = (v20[83] & 0x400000) == 0;
        v24 = *((_DWORD *)v20 + 2);
        v25 = *(_QWORD *)(v22 + 56);
        if ( v23 )
          v26 = v21 + 6;
        else
          v26 = v21 + 8;
        PciWriteSlotConfig(v25, v24, (__int64)&v28, v26, 2);
      }
    }
  }
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.DeviceQueue.32, 0, 0);
  KeLeaveCriticalRegion();
}
