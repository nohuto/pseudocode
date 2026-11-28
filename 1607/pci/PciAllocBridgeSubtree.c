/*
 * XREFs of PciAllocBridgeSubtree @ 0x1C0048F48
 * Callers:
 *     PciSpreadBridgesHotplug @ 0x1C00496AC (PciSpreadBridgesHotplug.c)
 * Callees:
 *     PciFindCapOffsetRaw @ 0x1C0010B48 (PciFindCapOffsetRaw.c)
 *     PciIsDeviceHotplugCapableRaw @ 0x1C0010D40 (PciIsDeviceHotplugCapableRaw.c)
 *     PciIsDeviceSlotImplementedRaw @ 0x1C0010E50 (PciIsDeviceSlotImplementedRaw.c)
 *     PciIsDeviceThunderboltRaw @ 0x1C0010EA0 (PciIsDeviceThunderboltRaw.c)
 *     PciIsUnconfiguredBridge @ 0x1C0010F18 (PciIsUnconfiguredBridge.c)
 *     PciReadHeaderTypeRaw @ 0x1C00110F4 (PciReadHeaderTypeRaw.c)
 *     PciSriovBusNumbersRaw @ 0x1C0011180 (PciSriovBusNumbersRaw.c)
 *     PciWriteBusNumsRaw @ 0x1C0011394 (PciWriteBusNumsRaw.c)
 *     PciAddBridgeWindowRequirement @ 0x1C0048D68 (PciAddBridgeWindowRequirement.c)
 *     PciAddChildRequirementsToBridgeRequirements @ 0x1C0048D80 (PciAddChildRequirementsToBridgeRequirements.c)
 *     PciAdjustBridgeRequirements @ 0x1C0048EA0 (PciAdjustBridgeRequirements.c)
 *     PciAllocateBridge @ 0x1C00492F4 (PciAllocateBridge.c)
 *     PciNextPopulatedSlot @ 0x1C0049504 (PciNextPopulatedSlot.c)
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
  char IsDeviceSlotImplementedRaw; // al
  __int64 v16; // rdx
  int v17; // r9d
  __int64 v18; // r8
  unsigned int v19; // edx
  unsigned int v20; // r8d
  char v21; // r15
  unsigned int v22; // edx
  __int64 v23; // r8
  bool IsUnconfiguredBridge; // al
  char *PoolWithTag; // rax
  char *v26; // r8
  unsigned __int8 v27; // al
  void **v28; // rax
  _QWORD *v29; // rcx
  __int64 Bridge; // rax
  __int64 v31; // rbp
  unsigned int v32; // eax
  __int64 v33; // r8
  char v34; // [rsp+20h] [rbp-48h]
  __int16 v35; // [rsp+28h] [rbp-40h]
  unsigned __int8 v37; // [rsp+88h] [rbp+20h]

  v37 = a4;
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
        CapOffsetRaw = PciFindCapOffsetRaw(a1, v10[47], *((unsigned int *)v10 + 10), 16, v34, v35);
        v13 = v10[47];
        v14 = *((unsigned int *)v10 + 10);
        *((_DWORD *)v10 + 16) = CapOffsetRaw;
        IsDeviceSlotImplementedRaw = PciIsDeviceSlotImplementedRaw(a1, v13, v14, CapOffsetRaw);
        v16 = v10[47];
        v17 = *((_DWORD *)v10 + 16);
        v18 = *((unsigned int *)v10 + 10);
        v10[62] = IsDeviceSlotImplementedRaw;
        v10[63] = PciIsDeviceHotplugCapableRaw(a1, v16, v18, v17);
        LOBYTE(v4) = 0;
      }
      else
      {
        v10[63] = v4;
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
      v19 = v10[48];
      v20 = *((_DWORD *)v10 + 14);
      ++v10[50];
      v21 = PciReadHeaderTypeRaw(a1, v19, v20) & 0x7F;
      PciAddChildRequirementsToBridgeRequirements(a1, v10[48], *((unsigned int *)v10 + 14), v21, *((_QWORD *)v10 + 9));
      v22 = v10[48];
      v23 = *((unsigned int *)v10 + 14);
      if ( (unsigned __int8)(v21 - 1) > 1u )
      {
        v10[45] += PciSriovBusNumbersRaw(a1, v22, v23, v10[61]);
        goto LABEL_45;
      }
      IsUnconfiguredBridge = PciIsUnconfiguredBridge(a1, v22, v23);
      v4 = 0;
      if ( !IsUnconfiguredBridge )
        goto LABEL_25;
      Bridge = PciAllocateBridge();
      a4 = v37;
      v4 = 0;
      v31 = Bridge;
      if ( Bridge )
      {
        *(_QWORD *)(Bridge + 32) = v10;
        *(_BYTE *)(Bridge + 68) = v10[69];
        *(_BYTE *)(Bridge + 69) = v10[69] + v10[45];
        *(_WORD *)(Bridge + 44) = 256;
        *(_BYTE *)(Bridge + 46) = 0;
        *(_BYTE *)(Bridge + 50) = 0;
        *(_BYTE *)(Bridge + 51) = v21;
        v32 = v10[48];
        *(_BYTE *)(v31 + 47) = v32;
        *(_BYTE *)(v31 + 52) = 0;
        *(_BYTE *)(v31 + 48) = v32 + 1;
        *(_BYTE *)(v31 + 49) = v37;
        v33 = *((unsigned int *)v10 + 14);
        *(_DWORD *)(v31 + 40) = v33;
        *(_BYTE *)(v31 + 80) = PciIsDeviceThunderboltRaw(a1, v32, v33);
        *(_QWORD *)(v31 + 24) = v31 + 16;
        *(_QWORD *)(v31 + 16) = v31 + 16;
        LOBYTE(v35) = *(_BYTE *)(v31 + 49);
        v34 = *(_BYTE *)(v31 + 48);
        PciWriteBusNumsRaw(a1, *(unsigned __int8 *)(v31 + 47), *(unsigned int *)(v31 + 40), *(_BYTE *)(v31 + 47));
        v9 = (char *)v10;
        v10 = (unsigned __int8 *)v31;
        v6 = a2;
LABEL_45:
        a4 = v37;
        v4 = 0;
      }
      else
      {
        v6 = a2;
      }
    }
    else
    {
      if ( !v10[50] && v10[63] )
        ++v10[46];
      PciAdjustBridgeRequirements((__int64)v10);
LABEL_25:
      if ( !v9 )
        goto LABEL_42;
      LOBYTE(v35) = v4;
      v34 = v4;
      PciWriteBusNumsRaw(a1, v10[47], *((unsigned int *)v10 + 10), 0);
      PoolWithTag = (char *)ExAllocatePoolWithTag(PagedPool, 0x18uLL, 0x42696350u);
      v4 = 0;
      v26 = PoolWithTag;
      if ( PoolWithTag )
      {
        *(_QWORD *)PoolWithTag = 0LL;
        *((_QWORD *)PoolWithTag + 1) = 0LL;
        *((_QWORD *)PoolWithTag + 2) = 0LL;
        PoolWithTag[20] = v10[68];
        *((_DWORD *)PoolWithTag + 4) = *((_DWORD *)v10 + 10);
      }
      if ( v10[50] || v10[62] || v10[46] || !v10[80] )
      {
        if ( PoolWithTag )
        {
          v27 = v10[69];
          v26[21] = v27;
          v26[22] = v27 + v10[45] - 1;
        }
        v9[45] += v10[45];
        v9[46] += v10[46];
        ++v9[44];
        PciAddBridgeWindowRequirement(*((_QWORD *)v10 + 9) + 64LL, *((_QWORD *)v9 + 9) + 64LL);
        PciAddBridgeWindowRequirement(*((_QWORD *)v10 + 9), *((_QWORD *)v9 + 9));
        PciAddBridgeWindowRequirement(*((_QWORD *)v10 + 9) + 32LL, *((_QWORD *)v9 + 9) + 32LL);
        v28 = (void **)*((_QWORD *)v9 + 3);
        if ( *v28 != v9 + 16 )
          __fastfail(3u);
        *(_QWORD *)v10 = v9 + 16;
        *((_QWORD *)v10 + 1) = v28;
        *v28 = v10;
        *((_QWORD *)v9 + 3) = v10;
        goto LABEL_38;
      }
      v8 = 1;
      if ( PoolWithTag )
      {
        *(_WORD *)(PoolWithTag + 21) = 0;
LABEL_38:
        if ( v26 )
        {
          v29 = *(_QWORD **)(v6 + 808);
          if ( *v29 != v6 + 800 )
            __fastfail(3u);
          *(_QWORD *)v26 = v6 + 800;
          *((_QWORD *)v26 + 1) = v29;
          *v29 = v26;
          *(_QWORD *)(v6 + 808) = v26;
        }
      }
      *(_WORD *)(v10 + 47) = v4;
      v10[49] = v4;
LABEL_42:
      a4 = v37;
      v11 = v4;
    }
  }
  if ( v10 != a3 )
  {
    if ( v8 )
    {
      ExFreePoolWithTag(v10, 0x42696350u);
      a4 = v37;
      v4 = 0;
    }
    v10 = (unsigned __int8 *)v9;
    v11 = 1;
    v9 = (char *)*((_QWORD *)v9 + 4);
    goto LABEL_8;
  }
}
