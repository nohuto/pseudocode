/*
 * XREFs of PciPreScanUpdateParent @ 0x1C002F864
 * Callers:
 *     PciPreScanSubtree @ 0x1C0030530 (PciPreScanSubtree.c)
 * Callees:
 *     PciWriteBusNumsRaw @ 0x1C0012900 (PciWriteBusNumsRaw.c)
 *     WPP_RECORDER_SF_DDDdddd @ 0x1C001930C (WPP_RECORDER_SF_DDDdddd_ea_1C001930C.c)
 */

void __fastcall PciPreScanUpdateParent(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  char v8; // bp
  _QWORD *v9; // rcx
  char v10; // al
  char *PoolWithTag; // rdi
  char v12; // al
  _QWORD *v13; // rcx
  int v14; // [rsp+20h] [rbp-58h]

  if ( !a3 )
    return;
  if ( !*(_BYTE *)(a4 + 97) )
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
    *(_QWORD *)(a4 + 112) = PoolWithTag;
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_DDDdddd(
        *(_QWORD *)(a2 + 728),
        *(unsigned __int8 *)(a4 + 80),
        *(unsigned __int8 *)(a4 + 128),
        *(unsigned __int8 *)(a4 + 79),
        v14);
    if ( *(_BYTE *)(a4 + 79) || *(_BYTE *)(a4 + 128) || *(_BYTE *)(a4 + 80) || !*(_BYTE *)(a4 + 131) )
    {
      if ( PoolWithTag )
      {
        v12 = *(_BYTE *)(a4 + 63);
        PoolWithTag[21] = v12;
        PoolWithTag[22] = v12 + *(_BYTE *)(a4 + 78) - 1;
      }
      *(_BYTE *)(a3 + 78) += *(_BYTE *)(a4 + 78);
      *(_BYTE *)(a3 + 80) += *(_BYTE *)(a4 + 80);
      ++*(_BYTE *)(a3 + 77);
      *(_QWORD *)(*(_QWORD *)(a3 + 88) + 72LL) += *(_QWORD *)(*(_QWORD *)(a4 + 88) + 72LL);
      *(_QWORD *)(*(_QWORD *)(a3 + 88) + 8LL) += *(_QWORD *)(*(_QWORD *)(a4 + 88) + 8LL);
      *(_QWORD *)(*(_QWORD *)(a3 + 88) + 40LL) += *(_QWORD *)(*(_QWORD *)(a4 + 88) + 40LL);
    }
    else
    {
      v8 = 1;
      if ( !PoolWithTag )
        goto LABEL_6;
      *(_WORD *)(PoolWithTag + 21) = 0;
    }
    if ( PoolWithTag )
    {
      v13 = *(_QWORD **)(a2 + 816);
      if ( *v13 != a2 + 808 )
        __fastfail(3u);
      *(_QWORD *)PoolWithTag = a2 + 808;
      *((_QWORD *)PoolWithTag + 1) = v13;
      *v13 = PoolWithTag;
      *(_QWORD *)(a2 + 816) = PoolWithTag;
    }
    goto LABEL_6;
  }
  *(_BYTE *)(a3 + 78) += *(_BYTE *)(a4 + 78);
  *(_BYTE *)(a3 + 80) += *(_BYTE *)(a4 + 80);
  ++*(_BYTE *)(a3 + 77);
  *(_QWORD *)(*(_QWORD *)(a3 + 88) + 72LL) += *(_QWORD *)(*(_QWORD *)(a4 + 88) + 72LL);
  *(_QWORD *)(*(_QWORD *)(a3 + 88) + 8LL) += *(_QWORD *)(*(_QWORD *)(a4 + 88) + 8LL);
  *(_QWORD *)(*(_QWORD *)(a3 + 88) + 40LL) += *(_QWORD *)(*(_QWORD *)(a4 + 88) + 40LL);
LABEL_6:
  v9 = *(_QWORD **)(a3 + 24);
  if ( *v9 != a3 + 16 )
    __fastfail(3u);
  *(_QWORD *)a4 = a3 + 16;
  *(_QWORD *)(a4 + 8) = v9;
  *v9 = a4;
  *(_QWORD *)(a3 + 24) = a4;
  if ( v8 )
    --*(_BYTE *)(a3 + 79);
  v10 = *(_BYTE *)(a4 + 120);
  *(_BYTE *)(a4 + 104) = v8;
  *(_BYTE *)(a3 + 120) |= v10;
}
