/*
 * XREFs of PciBus_Start @ 0x1C0039630
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_ArmForWake @ 0x1C0009934 (PciBus_ArmForWake.c)
 *     _guard_dispatch_icall_nop @ 0x1C000A8B0 (_guard_dispatch_icall_nop.c)
 *     PciBeginStateTransition @ 0x1C00333A0 (PciBeginStateTransition.c)
 *     PciCancelStateTransition @ 0x1C0039248 (PciCancelStateTransition.c)
 *     PciInitializeMemoryOrderingLists @ 0x1C0039960 (PciInitializeMemoryOrderingLists.c)
 *     ArbAddMmConfigRangeAsBootReserved @ 0x1C0039BE4 (ArbAddMmConfigRangeAsBootReserved.c)
 *     PciProgramIoArbiter @ 0x1C0039DF0 (PciProgramIoArbiter.c)
 *     PciRangeListFromResourceList @ 0x1C0039F50 (PciRangeListFromResourceList.c)
 *     PciCommitStateTransition @ 0x1C003A09C (PciCommitStateTransition.c)
 *     PciInitializeArbiters @ 0x1C003A108 (PciInitializeArbiters.c)
 *     BusPowerRegisterPep @ 0x1C003A1D0 (BusPowerRegisterPep.c)
 *     PciBridgeStart @ 0x1C003AD74 (PciBridgeStart.c)
 *     PciRootSetCustomProperties @ 0x1C0041694 (PciRootSetCustomProperties.c)
 *     PciRootFilterStartResources @ 0x1C0041B8C (PciRootFilterStartResources.c)
 *     ArbAddInaccessibleAllocationRange @ 0x1C00423A0 (ArbAddInaccessibleAllocationRange.c)
 */

__int64 __fastcall PciBus_Start(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  int started; // edi
  __int64 v7; // rbp
  __int64 v8; // rsi
  bool v9; // r14
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r8
  unsigned int v13; // r15d
  __int64 v14; // rax
  __int64 v15; // rsi
  __int64 v16; // rdi
  void (__fastcall *v17)(_QWORD, __int64, __int64); // rax
  _DWORD *v18; // r14
  __int64 v19; // rcx
  _DWORD *v20; // r14
  __int64 v21; // rbp
  struct _RTL_RANGE_LIST *v22; // r12
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // r9
  bool v27; // zf
  int v28; // r10d
  int v29; // r10d
  int v30; // r8d
  __int64 v31; // rcx
  unsigned int v32; // r8d
  __int64 v33; // r9
  int v34; // ecx
  int v35; // ecx
  __int64 v36; // rcx
  __int64 v37; // rax

  result = PciBeginStateTransition(a3, 1);
  started = result;
  if ( (int)result >= 0 )
  {
    v7 = *(_QWORD *)(a2 + 8);
    v8 = *(_QWORD *)(a2 + 16);
    if ( (*(_DWORD *)(a3 + 616) & 0x40) == 0 )
      started = BusPowerRegisterPep(a3);
    if ( started < 0 )
      goto LABEL_65;
    v9 = (*(_DWORD *)(a3 + 616) & 0x40) == 0;
    _InterlockedOr((volatile signed __int32 *)(a3 + 616), 0x40u);
    v10 = *(_QWORD *)(a3 + 96);
    if ( v10 )
    {
      started = PciBridgeStart(v10, v7, v8);
      if ( started < 0 )
        goto LABEL_65;
      v13 = 6;
      v14 = *(_QWORD *)(a3 + 96);
      v15 = v14 + 520;
      if ( !*(_DWORD *)(a3 + 4) )
      {
        v16 = *(_QWORD *)(v14 + 672);
        if ( v16 )
        {
          if ( v14 && ((*(_DWORD *)v16 - 4) & 0xFFFFFFFD) == 0 && *(_QWORD *)(v16 + 1296) )
            PciBus_ArmForWake(a3);
          if ( v9 )
          {
            v17 = *(void (__fastcall **)(_QWORD, __int64, __int64))(v16 + 40);
            if ( v17 )
            {
              v18 = (_DWORD *)(v16 + 1076);
              v17(*(_QWORD *)(*(_QWORD *)(v16 + 8) + 696LL), v16 + 1076, v16 + 1080);
              v12 = *(unsigned int *)(v16 + 1076);
              if ( *(_DWORD *)v16 == 5 )
              {
                if ( (_DWORD)v12 )
                {
                  v26 = ((unsigned __int64)(v12 & 0x3FF) << (5 * (((unsigned int)v12 >> 10) & 7))) + 1024;
                  v27 = !_BitScanReverse((unsigned int *)&v28, HIDWORD(v26));
                  if ( v27 )
                    _BitScanReverse((unsigned int *)&v29, v26);
                  else
                    v29 = v28 + 32;
                  v30 = v12 & 0xFFFFE3FF;
                  if ( v29 >= 10 )
                  {
                    v11 = (v29 - 5) / 5u;
                    v31 = v11;
                    do
                    {
                      v26 >>= 5;
                      v30 ^= ((unsigned __int16)v30 ^ (unsigned __int16)((v30 & 0xFC00) + 1024)) & 0x1C00;
                      --v31;
                    }
                    while ( v31 );
                  }
                  v32 = ((unsigned __int16)v30 ^ (unsigned __int16)v26) & 0x3FF ^ v30;
                  v33 = ((unsigned __int64)(HIWORD(v32) & 0x3FF) << (5 * ((v32 >> 26) & 7))) + 1024;
                  v27 = !_BitScanReverse((unsigned int *)&v34, HIDWORD(v33));
                  if ( v27 )
                    _BitScanReverse((unsigned int *)&v35, v33);
                  else
                    v35 = v34 + 32;
                  v12 = v32 & 0xE3FFFFFF;
                  if ( v35 >= 10 )
                  {
                    v11 = (v35 - 5) / 5u;
                    v36 = v11;
                    do
                    {
                      v33 >>= 5;
                      v12 = ((unsigned int)v12 ^ ((v12 & 0xFC000000) + 0x4000000)) & 0x1C000000 ^ (unsigned int)v12;
                      --v36;
                    }
                    while ( v36 );
                  }
                  *v18 = v12 ^ (v12 ^ ((_DWORD)v33 << 16)) & 0x3FF0000;
                }
                else
                {
                  *v18 = 0;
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
        v25 = *(_QWORD *)(*(_QWORD *)(a3 + 88) + 8LL);
        if ( *(_QWORD *)(v25 + 16) == *(_QWORD *)(v25 + 24)
          && !(unsigned __int8)*(_DWORD *)(a3 + 244)
          && !(unsigned __int8)*(_DWORD *)(a3 + 248) )
        {
          RtlAreBitsClear((PRTL_BITMAP)(v25 + 40), 1u, 0xFFu);
          v37 = *(_QWORD *)(a3 + 88);
          *(_DWORD *)(a3 + 248) = 255;
          RtlSetBits((PRTL_BITMAP)(*(_QWORD *)(v37 + 8) + 40LL), 1u, 0xFFu);
        }
      }
      KeSetEvent((PRKEVENT)&WPP_MAIN_CB.DeviceQueue.32, 0, 0);
      KeLeaveCriticalRegion();
      if ( v7 )
      {
        v13 = *(_DWORD *)(v7 + 16);
        v15 = v7 + 20;
      }
      else
      {
        v15 = 0LL;
        v13 = 0;
      }
    }
    if ( (*(_DWORD *)(a3 + 616) & 4) != 0 || (started = PciInitializeArbiters(a3, v11, v12), started >= 0) )
    {
      if ( !v15 )
        goto LABEL_35;
      v19 = *(_QWORD *)(a3 + 592);
      if ( v19 )
      {
        v20 = *(_DWORD **)(v19 + 304);
        if ( *v20 != 2 )
        {
          if ( *v20 == 1 )
            RtlFreeRangeList(*(PRTL_RANGE_LIST *)(v19 + 40));
          v21 = *(_QWORD *)(a3 + 592);
          v22 = *(struct _RTL_RANGE_LIST **)(v21 + 40);
          started = PciRangeListFromResourceList(v19, v21, v15, v13, v22);
          if ( started >= 0 )
          {
            if ( *(_QWORD *)(a3 + 96) || (started = ArbAddInaccessibleAllocationRange(v21, v22), started >= 0) )
            {
              started = ArbAddMmConfigRangeAsBootReserved(v21, v22);
              if ( started >= 0 )
                started = PciInitializeMemoryOrderingLists(v21, v15, v13);
            }
          }
          if ( started < 0 )
            goto LABEL_65;
        }
        *v20 = 1;
      }
      v23 = *(_QWORD *)(a3 + 600);
      if ( !v23 )
      {
LABEL_35:
        PciCommitStateTransition(a3, 1LL);
        return 0LL;
      }
      v24 = *(_QWORD *)(v23 + 304);
      if ( v24 == 2 )
        goto LABEL_34;
      if ( v24 == 1 )
        RtlFreeRangeList(*(PRTL_RANGE_LIST *)(v23 + 40));
      started = PciProgramIoArbiter(
                  a3,
                  *(_QWORD *)(a3 + 600),
                  v15,
                  v13,
                  *(PRTL_RANGE_LIST *)(*(_QWORD *)(a3 + 600) + 40LL));
      if ( started >= 0 )
      {
LABEL_34:
        *(_QWORD *)(*(_QWORD *)(a3 + 600) + 304LL) = 1LL;
        goto LABEL_35;
      }
    }
LABEL_65:
    PciCancelStateTransition(a3, 1);
    return (unsigned int)started;
  }
  return result;
}
