/*
 * XREFs of PciAllocBridgeSubtree @ 0x1C0048358
 * Callers:
 *     PciSpreadBridgesHotplug @ 0x1C0048AA4 (PciSpreadBridgesHotplug.c)
 * Callees:
 *     PciFindCapOffsetRaw @ 0x1C00105F8 (PciFindCapOffsetRaw.c)
 *     PciIsDeviceHotplugCapableRaw @ 0x1C00107F0 (PciIsDeviceHotplugCapableRaw.c)
 *     PciIsDeviceThunderboltRaw @ 0x1C0010900 (PciIsDeviceThunderboltRaw.c)
 *     PciIsUnconfiguredBridge @ 0x1C0010978 (PciIsUnconfiguredBridge.c)
 *     PciReadHeaderTypeRaw @ 0x1C0010B54 (PciReadHeaderTypeRaw.c)
 *     PciSriovBusNumbersRaw @ 0x1C0010BE0 (PciSriovBusNumbersRaw.c)
 *     PciWriteBusNumsRaw @ 0x1C0010DF4 (PciWriteBusNumsRaw.c)
 *     PciAddBridgeWindowRequirement @ 0x1C0048178 (PciAddBridgeWindowRequirement.c)
 *     PciAddChildRequirementsToBridgeRequirements @ 0x1C0048190 (PciAddChildRequirementsToBridgeRequirements.c)
 *     PciAdjustBridgeRequirements @ 0x1C00482B0 (PciAdjustBridgeRequirements.c)
 *     PciAllocateBridge @ 0x1C00486E8 (PciAllocateBridge.c)
 *     PciNextPopulatedSlot @ 0x1C00488F8 (PciNextPopulatedSlot.c)
 */

void __fastcall PciAllocBridgeSubtree(__int64 a1, __int64 a2, unsigned __int8 *a3, unsigned __int8 a4)
{
  int v4; // r11d
  __int64 v6; // rbp
  char v8; // r12
  char *v9; // rdi
  unsigned __int8 *v10; // rbx
  int v11; // r14d
  int CapOffsetRaw; // eax
  __int64 v13; // rdx
  __int64 v14; // r8
  unsigned int v15; // edx
  unsigned int v16; // r8d
  char v17; // r15
  unsigned int v18; // edx
  __int64 v19; // r8
  bool IsUnconfiguredBridge; // al
  char *PoolWithTag; // rax
  char *v22; // r8
  unsigned __int8 v23; // al
  void **v24; // rax
  _QWORD *v25; // rcx
  __int64 Bridge; // rax
  __int64 v27; // rbp
  unsigned int v28; // eax
  __int64 v29; // r8
  char v30; // [rsp+20h] [rbp-48h]
  __int16 v31; // [rsp+28h] [rbp-40h]
  unsigned __int8 v33; // [rsp+88h] [rbp+20h]

  v33 = a4;
  v4 = 0;
  v6 = a2;
  v8 = 0;
  v9 = 0LL;
  v10 = a3;
  v11 = 1;
  while ( v11 == 1 )
  {
LABEL_8:
    if ( v10[48] >= a4 )
    {
      v10[50] = 1;
      goto LABEL_25;
    }
    if ( v10[50] == (_BYTE)v4 )
    {
      if ( v10[52] == (_BYTE)v4 )
      {
        CapOffsetRaw = PciFindCapOffsetRaw(a1, v10[47], *((unsigned int *)v10 + 10), 16, v30, v31);
        v13 = v10[47];
        v14 = *((unsigned int *)v10 + 10);
        *((_DWORD *)v10 + 16) = CapOffsetRaw;
        v10[62] = PciIsDeviceHotplugCapableRaw(a1, v13, v14, CapOffsetRaw);
        LOBYTE(v4) = 0;
      }
      else
      {
        v10[62] = v4;
      }
      *((_DWORD *)v10 + 14) &= 0xFFFFFF00;
      v10[60] = 1;
    }
    if ( v8 )
    {
      --v10[50];
      v8 = v4;
    }
    if ( (unsigned __int8)PciNextPopulatedSlot(a1, v10) )
    {
      v15 = v10[48];
      v16 = *((_DWORD *)v10 + 14);
      ++v10[50];
      v17 = PciReadHeaderTypeRaw(a1, v15, v16) & 0x7F;
      PciAddChildRequirementsToBridgeRequirements(a1, v10[48], *((unsigned int *)v10 + 14), v17, *((_QWORD *)v10 + 9));
      v18 = v10[48];
      v19 = *((unsigned int *)v10 + 14);
      if ( (unsigned __int8)(v17 - 1) > 1u )
      {
        v10[45] += PciSriovBusNumbersRaw(a1, v18, v19, v10[61]);
        goto LABEL_44;
      }
      IsUnconfiguredBridge = PciIsUnconfiguredBridge(a1, v18, v19);
      v4 = 0;
      if ( !IsUnconfiguredBridge )
        goto LABEL_25;
      Bridge = PciAllocateBridge();
      a4 = v33;
      v4 = 0;
      v27 = Bridge;
      if ( Bridge )
      {
        *(_QWORD *)(Bridge + 32) = v10;
        *(_BYTE *)(Bridge + 68) = v10[69];
        *(_BYTE *)(Bridge + 69) = v10[69] + v10[45];
        *(_WORD *)(Bridge + 44) = 256;
        *(_BYTE *)(Bridge + 46) = 0;
        *(_BYTE *)(Bridge + 50) = 0;
        *(_BYTE *)(Bridge + 51) = v17;
        v28 = v10[48];
        *(_BYTE *)(v27 + 47) = v28;
        *(_BYTE *)(v27 + 52) = 0;
        *(_BYTE *)(v27 + 48) = v28 + 1;
        *(_BYTE *)(v27 + 49) = v33;
        v29 = *((unsigned int *)v10 + 14);
        *(_DWORD *)(v27 + 40) = v29;
        *(_BYTE *)(v27 + 80) = PciIsDeviceThunderboltRaw(a1, v28, v29);
        *(_QWORD *)(v27 + 24) = v27 + 16;
        *(_QWORD *)(v27 + 16) = v27 + 16;
        LOBYTE(v31) = *(_BYTE *)(v27 + 49);
        v30 = *(_BYTE *)(v27 + 48);
        PciWriteBusNumsRaw(a1, *(unsigned __int8 *)(v27 + 47), *(unsigned int *)(v27 + 40), *(_BYTE *)(v27 + 47));
        v9 = (char *)v10;
        v10 = (unsigned __int8 *)v27;
        v6 = a2;
LABEL_44:
        a4 = v33;
        v4 = 0;
      }
      else
      {
        v6 = a2;
      }
    }
    else
    {
      if ( !v10[50] && v10[62] )
        ++v10[46];
      PciAdjustBridgeRequirements((__int64)v10);
LABEL_25:
      if ( !v9 )
        goto LABEL_41;
      LOBYTE(v31) = v4;
      v30 = v4;
      PciWriteBusNumsRaw(a1, v10[47], *((unsigned int *)v10 + 10), 0);
      PoolWithTag = (char *)ExAllocatePoolWithTag(PagedPool, 0x18uLL, 0x42696350u);
      v4 = 0;
      v22 = PoolWithTag;
      if ( PoolWithTag )
      {
        *(_QWORD *)PoolWithTag = 0LL;
        *((_QWORD *)PoolWithTag + 1) = 0LL;
        *((_QWORD *)PoolWithTag + 2) = 0LL;
        PoolWithTag[20] = v10[68];
        *((_DWORD *)PoolWithTag + 4) = *((_DWORD *)v10 + 10);
      }
      if ( v10[50] || v10[46] || !v10[80] )
      {
        if ( PoolWithTag )
        {
          v23 = v10[69];
          v22[21] = v23;
          v22[22] = v23 + v10[45] - 1;
        }
        v9[45] += v10[45];
        v9[46] += v10[46];
        ++v9[44];
        PciAddBridgeWindowRequirement(*((_QWORD *)v10 + 9) + 64LL, *((_QWORD *)v9 + 9) + 64LL);
        PciAddBridgeWindowRequirement(*((_QWORD *)v10 + 9), *((_QWORD *)v9 + 9));
        PciAddBridgeWindowRequirement(*((_QWORD *)v10 + 9) + 32LL, *((_QWORD *)v9 + 9) + 32LL);
        v24 = (void **)*((_QWORD *)v9 + 3);
        *(_QWORD *)v10 = v9 + 16;
        *((_QWORD *)v10 + 1) = v24;
        if ( *v24 != v9 + 16 )
          __fastfail(3u);
        *v24 = v10;
        *((_QWORD *)v9 + 3) = v10;
        goto LABEL_37;
      }
      v8 = 1;
      if ( PoolWithTag )
      {
        *(_WORD *)(PoolWithTag + 21) = 0;
LABEL_37:
        if ( v22 )
        {
          v25 = *(_QWORD **)(v6 + 808);
          *(_QWORD *)v22 = v6 + 800;
          *((_QWORD *)v22 + 1) = v25;
          if ( *v25 != v6 + 800 )
            __fastfail(3u);
          *v25 = v22;
          *(_QWORD *)(v6 + 808) = v22;
        }
      }
      *(_WORD *)(v10 + 47) = v4;
      v10[49] = v4;
LABEL_41:
      a4 = v33;
      v11 = v4;
    }
  }
  if ( v10 != a3 )
  {
    if ( v8 )
    {
      ExFreePoolWithTag(v10, 0x42696350u);
      a4 = v33;
      v4 = 0;
    }
    v10 = (unsigned __int8 *)v9;
    v11 = 1;
    v9 = (char *)*((_QWORD *)v9 + 4);
    goto LABEL_8;
  }
}
