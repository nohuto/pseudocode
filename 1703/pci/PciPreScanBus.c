/*
 * XREFs of PciPreScanBus @ 0x1C002F0F0
 * Callers:
 *     PciScanBus @ 0x1C00328E0 (PciScanBus.c)
 *     PciConfigureBusNumbers @ 0x1C003D130 (PciConfigureBusNumbers.c)
 * Callees:
 *     WPP_RECORDER_SF_DDq @ 0x1C0001970 (WPP_RECORDER_SF_DDq.c)
 *     PciIsDeviceThunderboltRaw @ 0x1C0001F68 (PciIsDeviceThunderboltRaw.c)
 *     PciReadBusNumsRaw @ 0x1C0002000 (PciReadBusNumsRaw.c)
 *     PciReadHeaderTypeRaw @ 0x1C0002B14 (PciReadHeaderTypeRaw.c)
 *     WPP_RECORDER_SF_ @ 0x1C000650C (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_q @ 0x1C0006D28 (WPP_RECORDER_SF_q.c)
 *     PciWriteBusNumsRaw @ 0x1C0012900 (PciWriteBusNumsRaw.c)
 *     WPP_RECORDER_SF_ddq @ 0x1C0019470 (WPP_RECORDER_SF_ddq_ea_1C0019470.c)
 *     PciPreScanAllocateBridgeRaw @ 0x1C002F940 (PciPreScanAllocateBridgeRaw.c)
 *     PciPreScanSubtree @ 0x1C0030530 (PciPreScanSubtree.c)
 *     PciPreScanTraverseSubtree @ 0x1C0041460 (PciPreScanTraverseSubtree.c)
 *     PciPreScanAssignBusNumbersSubtree @ 0x1C0051250 (PciPreScanAssignBusNumbersSubtree.c)
 *     PciPreScanUpdateAncestorSubordinateBuses @ 0x1C00513C4 (PciPreScanUpdateAncestorSubordinateBuses.c)
 */

__int64 __fastcall PciPreScanBus(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int8 v5; // di
  __int64 v6; // rcx
  char v7; // r12
  __int64 v8; // r8
  __int64 v9; // r15
  ULONG SetBits; // eax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 BridgeRaw; // rax
  int v15; // edx
  int v16; // r9d
  __int64 v17; // rsi
  __int64 v18; // rax
  __int64 v19; // r8
  __int64 i; // rdi
  __int64 v22; // r8
  unsigned int v23; // ecx
  char HeaderTypeRaw; // al
  __int64 v25; // rdx
  __int64 v26; // r8
  bool IsDeviceThunderboltRaw; // al
  __int64 v28; // rdx
  int v29; // [rsp+20h] [rbp-20h]
  __int64 v30; // [rsp+20h] [rbp-20h]
  int v31; // [rsp+28h] [rbp-18h]
  unsigned __int8 v32; // [rsp+80h] [rbp+40h] BYREF
  unsigned __int8 v33; // [rsp+90h] [rbp+50h] BYREF
  char v34; // [rsp+98h] [rbp+58h] BYREF

  v5 = -1;
  v6 = *(_QWORD *)(a1 + 88);
  v7 = a2;
  v8 = (unsigned __int8)*(_DWORD *)(a1 + 248);
  v9 = *(_QWORD *)(v6 + 32);
  v32 = *(_BYTE *)(a1 + 244);
  if ( (unsigned int)v8 < 0xFF )
  {
    SetBits = RtlFindSetBits((PRTL_BITMAP)(v6 + 80), 1u, v8 + 1);
    if ( SetBits == -1 )
      v5 = *(_BYTE *)(a1 + 248);
    else
      v5 = SetBits - 1;
  }
  v31 = v32;
  WPP_RECORDER_SF_DDq(*(_QWORD *)(a1 + 728), a2, v8, a4, v29);
  if ( v32 > v5 )
  {
    WPP_RECORDER_SF_ddq(*(_QWORD *)(a1 + 728), v11, v12, v13, v30);
    return 3221225473LL;
  }
  if ( v32 == v5 )
  {
    WPP_RECORDER_SF_q(
      *(_QWORD *)(a1 + 728),
      2u,
      4u,
      0xEu,
      (__int64)&WPP_a50cbecf588034aff4a8db4d1ef270f0_Traceguids,
      a1);
    return 3221225473LL;
  }
  LOBYTE(v13) = v5;
  LOBYTE(v12) = 1;
  BridgeRaw = PciPreScanAllocateBridgeRaw(v9, 0LL, v12, v13);
  v17 = BridgeRaw;
  if ( BridgeRaw )
  {
    *(_BYTE *)(BridgeRaw + 63) = v32;
    *(_BYTE *)(BridgeRaw + 64) = v5;
    *(_WORD *)(BridgeRaw + 60) = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 8LL) + 8LL);
    v18 = *(_QWORD *)(a1 + 96);
    if ( v18 )
    {
      v22 = *(unsigned int *)(v18 + 8);
      *(_DWORD *)(v17 + 52) = v22;
      v23 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 56) + 244LL);
      *(_BYTE *)(v17 + 62) = v23;
      *(_BYTE *)(v17 + 96) = 0;
      HeaderTypeRaw = PciReadHeaderTypeRaw(v9, v23, v22);
      v25 = *(unsigned __int8 *)(v17 + 62);
      v26 = *(unsigned int *)(v17 + 52);
      *(_BYTE *)(v17 + 76) = HeaderTypeRaw & 0x7F;
      IsDeviceThunderboltRaw = PciIsDeviceThunderboltRaw(v9, v25, v26);
      LOBYTE(v28) = v5;
      *(_BYTE *)(v17 + 131) = IsDeviceThunderboltRaw;
      PciPreScanUpdateAncestorSubordinateBuses(a1, v28);
      LOBYTE(v31) = *(_BYTE *)(v17 + 64);
      LOBYTE(v30) = *(_BYTE *)(v17 + 63);
      PciWriteBusNumsRaw(
        v9,
        *(unsigned __int8 *)(v17 + 62),
        *(unsigned int *)(v17 + 52),
        *(_BYTE *)(v17 + 62),
        v30,
        v31);
    }
    else
    {
      *(_BYTE *)(v17 + 62) = 0;
      *(_BYTE *)(v17 + 131) = 0;
      *(_BYTE *)(v17 + 96) = 1;
    }
    LOBYTE(v16) = v5;
    PciPreScanSubtree(v9, a1, v17, v16, v7);
    if ( v7 )
    {
      LOBYTE(v19) = v5;
      PciPreScanAssignBusNumbersSubtree(v17, v5 - (unsigned int)v32 + 1, v19, *(_QWORD *)(a1 + 728));
      PciPreScanTraverseSubtree(v17, (unsigned int)PciPreScanCommitBridgeBusNumbers, v9, 0, 0);
    }
    PciPreScanTraverseSubtree(
      v17,
      (unsigned int)PciPreScanSaveBridgeRequirements,
      *(_QWORD *)(*(_QWORD *)(a1 + 88) + 8LL),
      0,
      1);
    PciPreScanTraverseSubtree(v17, (unsigned int)PciPreScanFreeBridgeRaw, 0, 0, 1);
    if ( v7 )
    {
      for ( i = *(_QWORD *)(a1 + 104); i; i = *(_QWORD *)(i + 88) )
      {
        if ( *(_BYTE *)(i + 44) )
        {
          if ( (*(_DWORD *)(i + 1432) & 0x100LL) != 0 )
          {
            PciReadBusNumsRaw(v9, *(_DWORD *)(i + 24), *(_DWORD *)(i + 28), (__int64)&v34, (__int64)&v32, (__int64)&v33);
            *(_BYTE *)(i + 1024) = v32;
            *(_BYTE *)(i + 1025) = v33;
            RtlSetBits((PRTL_BITMAP)(a1 + 256), v32, v33 - v32 + 1);
            RtlSetBit((PRTL_BITMAP)(*(_QWORD *)(a1 + 88) + 80LL), v32);
            _InterlockedOr64((volatile signed __int64 *)(i + 1432), 2uLL);
          }
        }
      }
    }
    return 0LL;
  }
  else
  {
    LOBYTE(v15) = 2;
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 728), v15, 4, 15, (__int64)&WPP_a50cbecf588034aff4a8db4d1ef270f0_Traceguids);
    return 3221225626LL;
  }
}
