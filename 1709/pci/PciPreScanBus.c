/*
 * XREFs of PciPreScanBus @ 0x1C00419D0
 * Callers:
 *     PciScanBus @ 0x1C003BB60 (PciScanBus.c)
 *     PciConfigureBusNumbers @ 0x1C0040B80 (PciConfigureBusNumbers.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0001D34 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_q @ 0x1C0005C50 (WPP_RECORDER_SF_q.c)
 *     PciReadHeaderTypeRaw @ 0x1C0007B44 (PciReadHeaderTypeRaw.c)
 *     PciReadBusNumsRaw @ 0x1C00080F4 (PciReadBusNumsRaw.c)
 *     PciIsDeviceThunderboltRaw @ 0x1C0008270 (PciIsDeviceThunderboltRaw.c)
 *     WPP_RECORDER_SF_DDq @ 0x1C0008748 (WPP_RECORDER_SF_DDq.c)
 *     PciPreScanSpreadExtraResourcesSubtree @ 0x1C000B768 (PciPreScanSpreadExtraResourcesSubtree.c)
 *     PciWriteBusNumsRaw @ 0x1C0013FBC (PciWriteBusNumsRaw.c)
 *     WPP_RECORDER_SF_ddq @ 0x1C001B6E4 (WPP_RECORDER_SF_ddq_ea_1C001B6E4.c)
 *     PciPreScanSubtree @ 0x1C0041CF0 (PciPreScanSubtree.c)
 *     PciPreScanAllocateBridgeRaw @ 0x1C00428D0 (PciPreScanAllocateBridgeRaw.c)
 *     PciPreScanTraverseSubtree @ 0x1C0046030 (PciPreScanTraverseSubtree.c)
 *     PciPreScanAssignBusNumbersSubtree @ 0x1C0053390 (PciPreScanAssignBusNumbersSubtree.c)
 *     PciPreScanUpdateAncestorSubordinateBuses @ 0x1C00535AC (PciPreScanUpdateAncestorSubordinateBuses.c)
 */

__int64 __fastcall PciPreScanBus(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int8 v5; // si
  __int64 v6; // rcx
  char v7; // r12
  __int64 v8; // r8
  __int64 v9; // r15
  ULONG SetBits; // eax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 BridgeRaw; // rax
  int v16; // edx
  int v17; // r9d
  __int64 v18; // rdi
  __int64 v19; // rax
  __int64 v20; // r8
  unsigned int v21; // ecx
  char HeaderTypeRaw; // al
  __int64 v23; // rdx
  __int64 v24; // r8
  bool IsDeviceThunderboltRaw; // al
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 i; // rdi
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
  WPP_RECORDER_SF_DDq(*(_QWORD *)(a1 + 760), a2, v8, a4, v29);
  if ( v32 > v5 )
  {
    WPP_RECORDER_SF_ddq(*(_QWORD *)(a1 + 760), v11, v12, v13, v30);
    return 3221225473LL;
  }
  if ( v32 == v5 )
  {
    WPP_RECORDER_SF_q(
      *(_QWORD *)(a1 + 760),
      2u,
      4u,
      0x10u,
      (__int64)&WPP_d7a8d7124e9b3686ba504432ecd23398_Traceguids,
      a1);
    return 3221225473LL;
  }
  LOBYTE(v13) = v5;
  LOBYTE(v12) = 1;
  BridgeRaw = PciPreScanAllocateBridgeRaw(v9, 0LL, v12, v13);
  v18 = BridgeRaw;
  if ( BridgeRaw )
  {
    *(_BYTE *)(BridgeRaw + 63) = v32;
    *(_BYTE *)(BridgeRaw + 64) = v5;
    *(_WORD *)(BridgeRaw + 60) = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 8LL) + 8LL);
    v19 = *(_QWORD *)(a1 + 96);
    if ( v19 )
    {
      v20 = *(unsigned int *)(v19 + 8);
      *(_DWORD *)(v18 + 52) = v20;
      v21 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 56) + 244LL);
      *(_BYTE *)(v18 + 62) = v21;
      *(_BYTE *)(v18 + 112) = 0;
      HeaderTypeRaw = PciReadHeaderTypeRaw(v9, v21, v20);
      v23 = *(unsigned __int8 *)(v18 + 62);
      v24 = *(unsigned int *)(v18 + 52);
      *(_BYTE *)(v18 + 76) = HeaderTypeRaw & 0x7F;
      IsDeviceThunderboltRaw = PciIsDeviceThunderboltRaw(v9, v23, v24);
      LOBYTE(v26) = v5;
      *(_BYTE *)(v18 + 183) = IsDeviceThunderboltRaw;
      PciPreScanUpdateAncestorSubordinateBuses(a1, v26);
      LOBYTE(v31) = *(_BYTE *)(v18 + 64);
      LOBYTE(v30) = *(_BYTE *)(v18 + 63);
      PciWriteBusNumsRaw(
        v9,
        *(unsigned __int8 *)(v18 + 62),
        *(unsigned int *)(v18 + 52),
        *(_BYTE *)(v18 + 62),
        v30,
        v31);
    }
    else
    {
      *(_BYTE *)(v18 + 62) = 0;
      *(_BYTE *)(v18 + 183) = 0;
      *(_BYTE *)(v18 + 112) = 1;
    }
    LOBYTE(v17) = v5;
    PciPreScanSubtree(v9, a1, v18, v17, v7);
    if ( v7 )
    {
      LOBYTE(v27) = v5;
      PciPreScanAssignBusNumbersSubtree(v18, v5 - (unsigned int)v32 + 1, v27, *(_QWORD *)(a1 + 760));
      PciPreScanTraverseSubtree(v18, (unsigned int)PciPreScanCommitBridgeBusNumbers, v9, 0, 0);
    }
    PciPreScanSpreadExtraResourcesSubtree(v18, *(_QWORD *)(a1 + 760));
    PciPreScanTraverseSubtree(
      v18,
      (unsigned int)PciPreScanSaveBridgeRequirements,
      *(_QWORD *)(*(_QWORD *)(a1 + 88) + 8LL),
      0,
      1);
    PciPreScanTraverseSubtree(v18, (unsigned int)PciPreScanFreeBridgeRaw, 0, 0, 1);
    if ( v7 )
    {
      for ( i = *(_QWORD *)(a1 + 104); i; i = *(_QWORD *)(i + 88) )
      {
        if ( *(_BYTE *)(i + 44) )
        {
          if ( (*(_DWORD *)(i + 1440) & 0x100LL) != 0 )
          {
            PciReadBusNumsRaw(v9, *(_DWORD *)(i + 24), *(_DWORD *)(i + 28), (__int64)&v34, (__int64)&v32, (__int64)&v33);
            *(_BYTE *)(i + 1024) = v32;
            *(_BYTE *)(i + 1025) = v33;
            RtlSetBits((PRTL_BITMAP)(a1 + 256), v32, v33 - v32 + 1);
            RtlSetBit((PRTL_BITMAP)(*(_QWORD *)(a1 + 88) + 80LL), v32);
            _InterlockedOr64((volatile signed __int64 *)(i + 1440), 2uLL);
          }
        }
      }
    }
    return 0LL;
  }
  else
  {
    LOBYTE(v16) = 2;
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 760), v16, 4, 17, (__int64)&WPP_d7a8d7124e9b3686ba504432ecd23398_Traceguids);
    return 3221225626LL;
  }
}
