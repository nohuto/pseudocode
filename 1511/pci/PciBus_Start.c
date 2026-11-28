/*
 * XREFs of PciBus_Start @ 0x1C0036D40
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_ArmForWake @ 0x1C0006A30 (PciBus_ArmForWake.c)
 *     _guard_dispatch_icall_nop @ 0x1C0008EC0 (_guard_dispatch_icall_nop.c)
 *     PciCancelStateTransition @ 0x1C0034820 (PciCancelStateTransition.c)
 *     PciBeginStateTransition @ 0x1C00348C0 (PciBeginStateTransition.c)
 *     PciCommitStateTransition @ 0x1C0034A1C (PciCommitStateTransition.c)
 *     BusPowerRegisterPep @ 0x1C0034B30 (BusPowerRegisterPep.c)
 *     PciInitializeArbiters @ 0x1C00350D0 (PciInitializeArbiters.c)
 *     PciInitializeMemoryOrderingLists @ 0x1C0037070 (PciInitializeMemoryOrderingLists.c)
 *     ArbAddMmConfigRangeAsBootReserved @ 0x1C00372E8 (ArbAddMmConfigRangeAsBootReserved.c)
 *     PciProgramIoArbiter @ 0x1C00374F0 (PciProgramIoArbiter.c)
 *     PciRangeListFromResourceList @ 0x1C0037650 (PciRangeListFromResourceList.c)
 *     PciBridgeStart @ 0x1C0038744 (PciBridgeStart.c)
 *     ArbAddInaccessibleAllocationRange @ 0x1C0038FA0 (ArbAddInaccessibleAllocationRange.c)
 *     PciRootSetCustomProperties @ 0x1C00392C0 (PciRootSetCustomProperties.c)
 *     PciRootFilterStartResources @ 0x1C0039580 (PciRootFilterStartResources.c)
 */

__int64 __fastcall PciBus_Start(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v6; // r8
  int started; // edi
  __int64 v8; // rbp
  __int64 v9; // rsi
  bool v10; // r14
  __int64 v11; // rcx
  unsigned int v12; // r15d
  __int64 v13; // rax
  __int64 v14; // rsi
  __int64 v15; // rdi
  void (__fastcall *v16)(_QWORD, __int64, __int64); // rax
  _DWORD *v17; // r14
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
  int v29; // r8d
  __int64 v30; // rcx
  unsigned int v31; // r8d
  __int64 v32; // r9
  int v33; // ecx
  int v34; // ecx
  __int64 v35; // rcx
  __int64 v36; // rax

  result = PciBeginStateTransition(a3, 1LL, a3);
  started = result;
  if ( (int)result >= 0 )
  {
    v8 = *(_QWORD *)(a2 + 8);
    v9 = *(_QWORD *)(a2 + 16);
    if ( (*(_DWORD *)(a3 + 608) & 0x40) == 0 )
      started = BusPowerRegisterPep(a3);
    if ( started < 0 )
      goto LABEL_65;
    v10 = (*(_DWORD *)(a3 + 608) & 0x40) == 0;
    _InterlockedOr((volatile signed __int32 *)(a3 + 608), 0x40u);
    v11 = *(_QWORD *)(a3 + 96);
    if ( v11 )
    {
      started = PciBridgeStart(v11, v8, v9);
      if ( started < 0 )
        goto LABEL_65;
      v12 = 6;
      v13 = *(_QWORD *)(a3 + 96);
      v14 = v13 + 520;
      if ( !*(_DWORD *)(a3 + 4) )
      {
        v15 = *(_QWORD *)(v13 + 672);
        if ( v15 )
        {
          if ( v13 && ((*(_DWORD *)v15 - 4) & 0xFFFFFFFD) == 0 && *(_QWORD *)(v15 + 1296) )
            PciBus_ArmForWake(a3);
          if ( v10 )
          {
            v16 = *(void (__fastcall **)(_QWORD, __int64, __int64))(v15 + 40);
            if ( v16 )
            {
              v17 = (_DWORD *)(v15 + 1076);
              v16(*(_QWORD *)(*(_QWORD *)(v15 + 8) + 696LL), v15 + 1076, v15 + 1080);
              v6 = *(unsigned int *)(v15 + 1076);
              if ( *(_DWORD *)v15 == 5 )
              {
                if ( (_DWORD)v6 )
                {
                  v25 = ((unsigned __int64)(v6 & 0x3FF) << (5 * (((unsigned int)v6 >> 10) & 7))) + 1024;
                  v26 = !_BitScanReverse((unsigned int *)&v27, HIDWORD(v25));
                  if ( v26 )
                    _BitScanReverse((unsigned int *)&v28, v25);
                  else
                    v28 = v27 + 32;
                  v29 = v6 & 0xFFFFE3FF;
                  if ( v28 >= 10 )
                  {
                    v30 = (v28 - 5) / 5u;
                    do
                    {
                      v25 >>= 5;
                      v29 ^= ((unsigned __int16)v29 ^ (unsigned __int16)((v29 & 0xFC00) + 1024)) & 0x1C00;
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
                  v6 = v31 & 0xE3FFFFFF;
                  if ( v34 >= 10 )
                  {
                    v35 = (v34 - 5) / 5u;
                    do
                    {
                      v32 >>= 5;
                      v6 = ((unsigned int)v6 ^ ((v6 & 0xFC000000) + 0x4000000)) & 0x1C000000 ^ (unsigned int)v6;
                      --v35;
                    }
                    while ( v35 );
                  }
                  *v17 = v6 ^ (v6 ^ ((_DWORD)v32 << 16)) & 0x3FF0000;
                }
                else
                {
                  *v17 = 0;
                }
              }
            }
          }
        }
      }
    }
    else
    {
      started = PciRootFilterStartResources(0LL, v8, v9);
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
          v36 = *(_QWORD *)(a3 + 88);
          *(_DWORD *)(a3 + 248) = 255;
          RtlSetBits((PRTL_BITMAP)(*(_QWORD *)(v36 + 8) + 40LL), 1u, 0xFFu);
        }
      }
      KeSetEvent((PRKEVENT)&WPP_MAIN_CB.DeviceQueue.32, 0, 0);
      KeLeaveCriticalRegion();
      if ( v8 )
      {
        v12 = *(_DWORD *)(v8 + 16);
        v14 = v8 + 20;
      }
      else
      {
        v14 = 0LL;
        v12 = 0;
      }
    }
    if ( (*(_DWORD *)(a3 + 608) & 4) != 0 || (started = PciInitializeArbiters(a3), started >= 0) )
    {
      if ( !v14 )
        goto LABEL_35;
      v18 = *(_QWORD *)(a3 + 584);
      if ( v18 )
      {
        v19 = *(_DWORD **)(v18 + 304);
        if ( *v19 != 2 )
        {
          if ( *v19 == 1 )
            RtlFreeRangeList(*(PRTL_RANGE_LIST *)(v18 + 40));
          v20 = *(_QWORD *)(a3 + 584);
          v21 = *(struct _RTL_RANGE_LIST **)(v20 + 40);
          started = PciRangeListFromResourceList(v18, v20, v14, v12, v21);
          if ( started >= 0 )
          {
            if ( *(_QWORD *)(a3 + 96) || (started = ArbAddInaccessibleAllocationRange(v20, v21), started >= 0) )
            {
              started = ArbAddMmConfigRangeAsBootReserved(v20, v21);
              if ( started >= 0 )
                started = PciInitializeMemoryOrderingLists(v20, v14, v12);
            }
          }
          if ( started < 0 )
            goto LABEL_65;
        }
        *v19 = 1;
      }
      v22 = *(_QWORD *)(a3 + 592);
      if ( !v22 )
      {
LABEL_35:
        PciCommitStateTransition(a3, 1LL, v6);
        return 0LL;
      }
      v23 = *(_QWORD *)(v22 + 304);
      if ( v23 == 2 )
        goto LABEL_34;
      if ( v23 == 1 )
        RtlFreeRangeList(*(PRTL_RANGE_LIST *)(v22 + 40));
      started = PciProgramIoArbiter(
                  a3,
                  *(_QWORD *)(a3 + 592),
                  v14,
                  v12,
                  *(PRTL_RANGE_LIST *)(*(_QWORD *)(a3 + 592) + 40LL));
      if ( started >= 0 )
      {
LABEL_34:
        *(_QWORD *)(*(_QWORD *)(a3 + 592) + 304LL) = 1LL;
        goto LABEL_35;
      }
    }
LABEL_65:
    PciCancelStateTransition(a3, 1LL, v6);
    return (unsigned int)started;
  }
  return result;
}
