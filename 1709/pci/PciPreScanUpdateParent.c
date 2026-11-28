/*
 * XREFs of PciPreScanUpdateParent @ 0x1C0042A50
 * Callers:
 *     PciPreScanSubtree @ 0x1C0041CF0 (PciPreScanSubtree.c)
 * Callees:
 *     PciWriteBusNumsRaw @ 0x1C0013FBC (PciWriteBusNumsRaw.c)
 *     WPP_RECORDER_SF_DDDdddd @ 0x1C001B580 (WPP_RECORDER_SF_DDDdddd_ea_1C001B580.c)
 *     PciPreScanAddBridgeWindowRequirements @ 0x1C0053124 (PciPreScanAddBridgeWindowRequirements.c)
 */

void __fastcall PciPreScanUpdateParent(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  char v8; // bp
  char *PoolWithTag; // rdi
  char v10; // al
  _QWORD *v11; // rcx
  _QWORD *v12; // rcx
  char v13; // al
  int v14; // [rsp+20h] [rbp-58h]

  if ( !a3 )
    return;
  if ( !*(_BYTE *)(a4 + 113) )
    PciWriteBusNumsRaw(a1, *(unsigned __int8 *)(a4 + 62), *(unsigned int *)(a4 + 52), 0, 0, 0);
  v8 = 0;
  if ( a5 )
  {
    PoolWithTag = (char *)ExAllocatePoolWithTag(PagedPool, 0x18uLL, 0x42696350u);
    if ( PoolWithTag )
    {
      *(_QWORD *)PoolWithTag = 0LL;
      *((_QWORD *)PoolWithTag + 1) = 0LL;
      *((_QWORD *)PoolWithTag + 2) = 0LL;
      PoolWithTag[20] = *(_BYTE *)(a4 + 62);
      *((_DWORD *)PoolWithTag + 4) = *(_DWORD *)(a4 + 52);
    }
    *(_QWORD *)(a4 + 128) = PoolWithTag;
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_DDDdddd(
        *(_QWORD *)(a2 + 760),
        *(unsigned __int8 *)(a4 + 80),
        *(unsigned __int8 *)(a4 + 180),
        *(unsigned __int8 *)(a4 + 79),
        v14);
    if ( *(_BYTE *)(a4 + 79) || *(_BYTE *)(a4 + 180) || *(_BYTE *)(a4 + 80) || !*(_BYTE *)(a4 + 183) )
    {
      if ( PoolWithTag )
      {
        v10 = *(_BYTE *)(a4 + 63);
        PoolWithTag[21] = v10;
        PoolWithTag[22] = v10 + *(_BYTE *)(a4 + 78) - 1;
      }
      *(_BYTE *)(a3 + 78) += *(_BYTE *)(a4 + 78);
      *(_BYTE *)(a3 + 80) += *(_BYTE *)(a4 + 80);
      ++*(_BYTE *)(a3 + 77);
      PciPreScanAddBridgeWindowRequirements(a4, a3);
      goto LABEL_18;
    }
    v8 = 1;
    if ( PoolWithTag )
    {
      *(_WORD *)(PoolWithTag + 21) = 0;
LABEL_18:
      if ( PoolWithTag )
      {
        v11 = *(_QWORD **)(a2 + 848);
        if ( *v11 != a2 + 840 )
          __fastfail(3u);
        *(_QWORD *)PoolWithTag = a2 + 840;
        *((_QWORD *)PoolWithTag + 1) = v11;
        *v11 = PoolWithTag;
        *(_QWORD *)(a2 + 848) = PoolWithTag;
      }
    }
  }
  else
  {
    *(_BYTE *)(a3 + 78) += *(_BYTE *)(a4 + 78);
    *(_BYTE *)(a3 + 80) += *(_BYTE *)(a4 + 80);
    ++*(_BYTE *)(a3 + 77);
    PciPreScanAddBridgeWindowRequirements(a4, a3);
  }
  v12 = *(_QWORD **)(a3 + 24);
  if ( *v12 != a3 + 16 )
    __fastfail(3u);
  *(_QWORD *)a4 = a3 + 16;
  *(_QWORD *)(a4 + 8) = v12;
  *v12 = a4;
  *(_QWORD *)(a3 + 24) = a4;
  if ( v8 )
    --*(_BYTE *)(a3 + 79);
  v13 = *(_BYTE *)(a4 + 136);
  *(_BYTE *)(a4 + 120) = v8;
  *(_BYTE *)(a3 + 136) |= v13;
}
