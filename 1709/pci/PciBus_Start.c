/*
 * XREFs of PciBus_Start @ 0x1C0033430
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_ArmForWake @ 0x1C00019D0 (PciBus_ArmForWake.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C450 (_guard_dispatch_icall_nop.c)
 *     PciRootFilterStartResources @ 0x1C0031C94 (PciRootFilterStartResources.c)
 *     PciRootSetCustomProperties @ 0x1C0031D04 (PciRootSetCustomProperties.c)
 *     ArbAddInaccessibleAllocationRange @ 0x1C0032114 (ArbAddInaccessibleAllocationRange.c)
 *     PciBridgeStart @ 0x1C00327A4 (PciBridgeStart.c)
 *     BusPowerRegisterPep @ 0x1C00331B0 (BusPowerRegisterPep.c)
 *     PciInitializeArbiters @ 0x1C003336C (PciInitializeArbiters.c)
 *     PciInitializeMemoryOrderingLists @ 0x1C0033760 (PciInitializeMemoryOrderingLists.c)
 *     ArbAddMmConfigRangeAsBootReserved @ 0x1C00339E4 (ArbAddMmConfigRangeAsBootReserved.c)
 *     PciProgramIoArbiter @ 0x1C0033BF0 (PciProgramIoArbiter.c)
 *     PciRangeListFromResourceList @ 0x1C0033D50 (PciRangeListFromResourceList.c)
 *     PciCommitStateTransition @ 0x1C0034010 (PciCommitStateTransition.c)
 *     PciCancelStateTransition @ 0x1C0034104 (PciCancelStateTransition.c)
 *     PciBeginStateTransition @ 0x1C0035C70 (PciBeginStateTransition.c)
 */

__int64 __fastcall PciBus_Start(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  int started; // edi
  __int64 v7; // rbp
  __int64 v8; // rsi
  bool v9; // r14
  __int64 v10; // rcx
  unsigned int v11; // r15d
  __int64 v12; // rax
  __int64 v13; // rsi
  __int64 v14; // rdi
  void (__fastcall *v15)(_QWORD, __int64, __int64); // rax
  unsigned int *v16; // r14
  unsigned int v17; // r8d
  __int64 v18; // rcx
  _DWORD *v19; // r14
  __int64 v20; // rbp
  struct _RTL_RANGE_LIST *v21; // r12
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // r9
  bool v26; // zf
  int v27; // r10d
  int v28; // r10d
  unsigned int v29; // r8d
  __int64 v30; // rcx
  unsigned int v31; // r8d
  __int64 v32; // r9
  int v33; // ecx
  int v34; // ecx
  unsigned int v35; // r8d
  __int64 v36; // rcx
  __int64 v37; // rax

  result = PciBeginStateTransition(a3, 1LL);
  started = result;
  if ( (int)result >= 0 )
  {
    v7 = *(_QWORD *)(a2 + 8);
    v8 = *(_QWORD *)(a2 + 16);
    if ( (*(_DWORD *)(a3 + 648) & 0x40) == 0 )
      started = BusPowerRegisterPep(a3);
    if ( started < 0 )
      goto LABEL_65;
    v9 = (*(_DWORD *)(a3 + 648) & 0x40) == 0;
    _InterlockedOr((volatile signed __int32 *)(a3 + 648), 0x40u);
    v10 = *(_QWORD *)(a3 + 96);
    if ( v10 )
    {
      started = PciBridgeStart(v10, v7, v8);
      if ( started < 0 )
        goto LABEL_65;
      v11 = 6;
      v12 = *(_QWORD *)(a3 + 96);
      v13 = v12 + 520;
      if ( !*(_DWORD *)(a3 + 4) )
      {
        v14 = *(_QWORD *)(v12 + 672);
        if ( v14 )
        {
          if ( v12 && ((*(_DWORD *)v14 - 4) & 0xFFFFFFFD) == 0 && *(_QWORD *)(v14 + 1304) )
            PciBus_ArmForWake(a3);
          if ( v9 )
          {
            v15 = *(void (__fastcall **)(_QWORD, __int64, __int64))(v14 + 40);
            if ( v15 )
            {
              v16 = (unsigned int *)(v14 + 1084);
              v15(*(_QWORD *)(*(_QWORD *)(v14 + 8) + 696LL), v14 + 1084, v14 + 1088);
              v17 = *(_DWORD *)(v14 + 1084);
              if ( *(_DWORD *)v14 == 5 )
              {
                if ( v17 )
                {
                  v25 = ((unsigned __int64)(v17 & 0x3FF) << (5 * ((v17 >> 10) & 7))) + 1024;
                  v26 = !_BitScanReverse((unsigned int *)&v27, HIDWORD(v25));
                  if ( v26 )
                    _BitScanReverse((unsigned int *)&v28, v25);
                  else
                    v28 = v27 + 32;
                  v29 = v17 & 0xFFFFE3FF;
                  if ( v28 >= 10 )
                  {
                    v30 = (v28 - 5) / 5u;
                    do
                    {
                      v25 >>= 5;
                      v29 ^= ((unsigned __int16)v29 ^ (unsigned __int16)(v29 + 1024)) & 0x1C00;
                      --v30;
                    }
                    while ( v30 );
                  }
                  v31 = ((unsigned __int16)v29 ^ (unsigned __int16)v25) & 0x3FF ^ v29;
                  v32 = ((unsigned __int64)(HIWORD(v31) & 0x3FF) << (5 * ((v31 >> 26) & 7))) + 1024;
                  v26 = !_BitScanReverse((unsigned int *)&v33, HIDWORD(v32));
                  if ( v26 )
                    _BitScanReverse((unsigned int *)&v34, v32);
                  else
                    v34 = v33 + 32;
                  v35 = v31 & 0xE3FFFFFF;
                  if ( v34 >= 10 )
                  {
                    v36 = (v34 - 5) / 5u;
                    do
                    {
                      v32 >>= 5;
                      v35 ^= (v35 ^ (v35 + 0x4000000)) & 0x1C000000;
                      --v36;
                    }
                    while ( v36 );
                  }
                  *v16 = v35 ^ (v35 ^ ((_DWORD)v32 << 16)) & 0x3FF0000;
                }
                else
                {
                  *v16 = 0;
                }
              }
            }
          }
        }
      }
    }
    else
    {
      started = PciRootFilterStartResources(0LL, v7, v8);
      if ( started < 0 )
        goto LABEL_65;
      started = PciRootSetCustomProperties(*(_QWORD *)(a3 + 88));
      if ( started < 0 )
        goto LABEL_65;
      KeEnterCriticalRegion();
      KeWaitForSingleObject(&WPP_MAIN_CB.DeviceQueue.32, Executive, 0, 0, 0LL);
      if ( !*(_QWORD *)PciSegmentList && !*((_WORD *)PciSegmentList + 4) )
      {
        v24 = *(_QWORD *)(*(_QWORD *)(a3 + 88) + 8LL);
        if ( *(_QWORD *)(v24 + 16) == *(_QWORD *)(v24 + 24)
          && !(unsigned __int8)*(_DWORD *)(a3 + 244)
          && !(unsigned __int8)*(_DWORD *)(a3 + 248) )
        {
          RtlAreBitsClear((PRTL_BITMAP)(v24 + 40), 1u, 0xFFu);
          v37 = *(_QWORD *)(a3 + 88);
          *(_DWORD *)(a3 + 248) = 255;
          RtlSetBits((PRTL_BITMAP)(*(_QWORD *)(v37 + 8) + 40LL), 1u, 0xFFu);
        }
      }
      KeSetEvent((PRKEVENT)&WPP_MAIN_CB.DeviceQueue.32, 0, 0);
      KeLeaveCriticalRegion();
      if ( v7 )
      {
        v11 = *(_DWORD *)(v7 + 16);
        v13 = v7 + 20;
      }
      else
      {
        v13 = 0LL;
        v11 = 0;
      }
    }
    if ( (*(_DWORD *)(a3 + 648) & 4) != 0 || (started = PciInitializeArbiters(a3), started >= 0) )
    {
      if ( !v13 )
        goto LABEL_35;
      v18 = *(_QWORD *)(a3 + 624);
      if ( v18 )
      {
        v19 = *(_DWORD **)(v18 + 304);
        if ( *v19 != 2 )
        {
          if ( *v19 == 1 )
            RtlFreeRangeList(*(PRTL_RANGE_LIST *)(v18 + 40));
          v20 = *(_QWORD *)(a3 + 624);
          v21 = *(struct _RTL_RANGE_LIST **)(v20 + 40);
          started = PciRangeListFromResourceList(v18, v20, v13, v11, v21);
          if ( started >= 0 )
          {
            if ( *(_QWORD *)(a3 + 96) || (started = ArbAddInaccessibleAllocationRange(v20, v21), started >= 0) )
            {
              started = ArbAddMmConfigRangeAsBootReserved(v20, v21);
              if ( started >= 0 )
                started = PciInitializeMemoryOrderingLists(v20, v13, v11);
            }
          }
          if ( started < 0 )
            goto LABEL_65;
        }
        *v19 = 1;
      }
      v22 = *(_QWORD *)(a3 + 632);
      if ( !v22 )
      {
LABEL_35:
        PciCommitStateTransition(a3, 1LL);
        return 0LL;
      }
      v23 = *(_QWORD *)(v22 + 304);
      if ( v23 == 2 )
        goto LABEL_34;
      if ( v23 == 1 )
        RtlFreeRangeList(*(PRTL_RANGE_LIST *)(v22 + 40));
      started = PciProgramIoArbiter(
                  a3,
                  *(_QWORD *)(a3 + 632),
                  v13,
                  v11,
                  *(PRTL_RANGE_LIST *)(*(_QWORD *)(a3 + 632) + 40LL));
      if ( started >= 0 )
      {
LABEL_34:
        *(_QWORD *)(*(_QWORD *)(a3 + 632) + 304LL) = 1LL;
        goto LABEL_35;
      }
    }
LABEL_65:
    PciCancelStateTransition(a3, 1LL);
    return (unsigned int)started;
  }
  return result;
}
