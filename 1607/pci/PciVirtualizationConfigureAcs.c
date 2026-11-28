/*
 * XREFs of PciVirtualizationConfigureAcs @ 0x1C004E5DC
 * Callers:
 *     PciDevice_Remove @ 0x1C0008660 (PciDevice_Remove.c)
 *     PciSecurityInterface_SetAcs @ 0x1C004C750 (PciSecurityInterface_SetAcs.c)
 *     PciVirtualization_EnableVirtualization @ 0x1C004E880 (PciVirtualization_EnableVirtualization.c)
 * Callees:
 *     PciWriteSlotConfig @ 0x1C0002B80 (PciWriteSlotConfig.c)
 *     PciReadSlotConfig @ 0x1C0002CA0 (PciReadSlotConfig.c)
 *     WPP_RECORDER_SF_D @ 0x1C001052C (WPP_RECORDER_SF_D_ea_1C001052C.c)
 */

void __fastcall PciVirtualizationConfigureAcs(__int64 a1, unsigned __int16 a2, unsigned __int16 a3)
{
  _QWORD *i; // rbx
  __int64 v5; // rdi
  __int64 *v6; // rdx
  int v7; // r9d
  __int64 v8; // rcx
  bool v9; // zf
  unsigned int v10; // edx
  __int64 v11; // rcx
  unsigned int v12; // r9d
  int v13; // edx
  __int16 *v14; // r8
  unsigned int j; // ecx
  __int16 v16; // ax
  __int16 v17; // ax
  __int64 *v18; // rdx
  int v19; // r9d
  __int64 v20; // rcx
  unsigned int v21; // edx
  __int64 v22; // rcx
  unsigned int v23; // r9d
  unsigned __int16 v24; // [rsp+60h] [rbp+30h] BYREF
  unsigned __int16 v25; // [rsp+68h] [rbp+38h]
  unsigned __int16 v26; // [rsp+70h] [rbp+40h]
  unsigned __int16 v27; // [rsp+78h] [rbp+48h] BYREF

  v26 = a3;
  v25 = a2;
  if ( a2 >= 0x80u )
  {
    WPP_RECORDER_SF_D(
      *(_QWORD *)(*(_QWORD *)(a1 + 80) + 720LL),
      3u,
      1u,
      0xEu,
      (__int64)&WPP_96dd6c7c1ce53da23f3d201eff305a04_Traceguids,
      a2);
    v25 &= 0x7Fu;
  }
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&WPP_MAIN_CB.DeviceQueue.32, Executive, 0, 0, 0LL);
  for ( i = *(_QWORD **)(a1 + 80); i != *(_QWORD **)(i[11] + 16LL); i = (_QWORD *)i[7] )
  {
    v5 = *(_QWORD *)(i[12] + 672LL);
    if ( *(_DWORD *)v5 != 5 && (*(_DWORD *)v5 != 4 || !*(_BYTE *)(v5 + 82)) )
    {
      v6 = *(__int64 **)(v5 + 8);
      v7 = *(unsigned __int16 *)(v5 + 80);
      v8 = *v6;
      v9 = (v6[83] & 0x400000) == 0;
      v10 = *((_DWORD *)v6 + 2);
      v11 = *(_QWORD *)(v8 + 56);
      if ( v9 )
        v12 = v7 + 6;
      else
        v12 = v7 + 8;
      PciReadSlotConfig(v11, v10, &v27, v12, 2u);
      LOWORD(v13) = v27;
      v14 = (__int16 *)(v5 + 84);
      v24 = v27;
      for ( j = 0; j < 7; ++j )
      {
        if ( (v25 & (1 << j)) != 0 )
        {
          v16 = *v14;
          if ( (v26 & (1 << j)) != 0 )
            v17 = v16 + 1;
          else
            v17 = v16 - 1;
          *v14 = v17;
          if ( v17 )
          {
            LOWORD(v13) = v24 | (1 << j);
            v24 = v13;
          }
          else
          {
            v13 = v24 & ~(1 << j);
            v24 &= ~(1 << j);
          }
        }
        ++v14;
      }
      if ( (_WORD)v13 != v27 )
      {
        v18 = *(__int64 **)(v5 + 8);
        v19 = *(unsigned __int16 *)(v5 + 80);
        v20 = *v18;
        v9 = (v18[83] & 0x400000) == 0;
        v21 = *((_DWORD *)v18 + 2);
        v22 = *(_QWORD *)(v20 + 56);
        if ( v9 )
          v23 = v19 + 6;
        else
          v23 = v19 + 8;
        PciWriteSlotConfig(v22, v21, (__int64)&v24, v23, 2);
      }
    }
  }
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.DeviceQueue.32, 0, 0);
  KeLeaveCriticalRegion();
}
