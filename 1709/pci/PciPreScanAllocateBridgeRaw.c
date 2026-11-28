/*
 * XREFs of PciPreScanAllocateBridgeRaw @ 0x1C00428D0
 * Callers:
 *     PciPreScanBus @ 0x1C00419D0 (PciPreScanBus.c)
 *     PciPreScanSubtree @ 0x1C0041CF0 (PciPreScanSubtree.c)
 * Callees:
 *     PciReadBusNumsRaw @ 0x1C00080F4 (PciReadBusNumsRaw.c)
 *     PciIsUnconfiguredBridge @ 0x1C00081AC (PciIsUnconfiguredBridge.c)
 *     memset @ 0x1C000C7C0 (memset.c)
 *     PciWriteBusNumsRaw @ 0x1C0013FBC (PciWriteBusNumsRaw.c)
 */

char *__fastcall PciPreScanAllocateBridgeRaw(__int64 a1, __int64 a2, char a3, char a4)
{
  char *PoolWithTag; // rbx
  PVOID v9; // rbp
  char v10; // al
  char v11; // si
  char v13; // cl
  char v14; // al
  __int64 v15; // [rsp+20h] [rbp-38h]
  __int64 v16; // [rsp+28h] [rbp-30h]
  char v17; // [rsp+30h] [rbp-28h] BYREF
  char v18; // [rsp+31h] [rbp-27h] BYREF
  char v19[38]; // [rsp+32h] [rbp-26h] BYREF

  PoolWithTag = (char *)ExAllocatePoolWithTag(PagedPool, 0xB8uLL, 0x42696350u);
  if ( !PoolWithTag )
    return 0LL;
  v9 = ExAllocatePoolWithTag(PagedPool, 0x60uLL, 0x42696350u);
  if ( !v9 )
  {
    ExFreePoolWithTag(PoolWithTag, 0x42696350u);
    return 0LL;
  }
  memset(PoolWithTag, 0, 0xB8uLL);
  memset(v9, 0, 0x60uLL);
  v10 = 0;
  v11 = 0;
  v17 = 0;
  v18 = 0;
  v19[0] = 0;
  if ( !a2 )
  {
LABEL_6:
    PoolWithTag[62] = v10;
    v11 = 1;
    PoolWithTag[63] = v18;
    PoolWithTag[64] = v19[0];
    goto LABEL_7;
  }
  if ( !PciIsUnconfiguredBridge(a1, *(unsigned __int8 *)(a2 + 63), *(unsigned int *)(a2 + 56)) )
  {
    PciReadBusNumsRaw(
      a1,
      *(unsigned __int8 *)(a2 + 63),
      *(_DWORD *)(a2 + 56),
      (__int64)&v17,
      (__int64)&v18,
      (__int64)v19);
    v10 = v17;
    goto LABEL_6;
  }
LABEL_7:
  if ( a2 )
  {
    *((_QWORD *)PoolWithTag + 5) = a2;
    PoolWithTag[112] = 0;
    if ( !v11 )
    {
      v13 = *(_BYTE *)(a2 + 63);
      PoolWithTag[62] = v13;
      v14 = *(_BYTE *)(a2 + 78);
      PoolWithTag[64] = a4;
      PoolWithTag[63] = v13 + v14;
    }
    *((_DWORD *)PoolWithTag + 13) = *(_DWORD *)(a2 + 56);
    *((_WORD *)PoolWithTag + 30) = *(_WORD *)(a2 + 60);
  }
  else
  {
    v11 = 1;
    PoolWithTag[183] = 0;
    PoolWithTag[112] = 1;
  }
  *((_QWORD *)PoolWithTag + 4) = 0LL;
  *(_WORD *)(PoolWithTag + 77) = 256;
  PoolWithTag[76] = a3;
  PoolWithTag[79] = 0;
  *((_QWORD *)PoolWithTag + 11) = v9;
  PoolWithTag[113] = v11;
  *((_QWORD *)PoolWithTag + 3) = PoolWithTag + 16;
  *((_QWORD *)PoolWithTag + 2) = PoolWithTag + 16;
  if ( !v11 )
  {
    LOBYTE(v16) = PoolWithTag[64];
    LOBYTE(v15) = PoolWithTag[63];
    PciWriteBusNumsRaw(
      a1,
      (unsigned __int8)PoolWithTag[62],
      *((unsigned int *)PoolWithTag + 13),
      PoolWithTag[62],
      v15,
      v16);
  }
  return PoolWithTag;
}
