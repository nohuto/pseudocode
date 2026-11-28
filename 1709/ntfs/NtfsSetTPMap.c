/*
 * XREFs of NtfsSetTPMap @ 0x1C01AFCA8
 * Callers:
 *     NtfsIsNoSpaceForReserve @ 0x1C00A7F5C (NtfsIsNoSpaceForReserve.c)
 *     NtfsAllocateClustersPriv @ 0x1C0109548 (NtfsAllocateClustersPriv.c)
 *     NtfsScanEntireBitmap @ 0x1C010B430 (NtfsScanEntireBitmap.c)
 *     NtfsPreAllocateClusters @ 0x1C010CC80 (NtfsPreAllocateClusters.c)
 *     NtfsInitializeClusterAllocation @ 0x1C01315AC (NtfsInitializeClusterAllocation.c)
 *     NtfsChangeVolumeSize @ 0x1C01C3E84 (NtfsChangeVolumeSize.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0006458 (ExFreeToNPagedLookasideList.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C0007ED8 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     WPP_SF_xxxxx @ 0x1C003D2C4 (WPP_SF_xxxxx.c)
 *     NtfsDeviceIoControlAsync3 @ 0x1C01357AC (NtfsDeviceIoControlAsync3.c)
 *     NtfsUpdateTPInfo @ 0x1C01B04FC (NtfsUpdateTPInfo.c)
 */

__int64 __fastcall NtfsSetTPMap(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v4; // rdi
  __int64 v5; // rax
  __int64 v7; // rbx
  _DWORD *v8; // r12
  __int64 v9; // r15
  bool v11; // zf
  char v12; // cl
  __int64 v13; // r14
  unsigned __int64 v14; // r8
  ULONG v15; // r9d
  unsigned __int64 v16; // rax
  ULONG v17; // r13d
  int v18; // edx
  __int64 *v19; // rcx
  __int64 v20; // r8
  int v21; // r14d
  int v22; // eax
  unsigned int v23; // ecx
  BOOLEAN v24; // al
  ULONG v25; // r8d
  __int64 v26; // r13
  __int64 v27; // r14
  __int64 v28; // rdi
  __int64 v29; // rax
  PVOID v30; // [rsp+38h] [rbp-E0h]
  unsigned int v31; // [rsp+60h] [rbp-B8h]
  ULONG v32; // [rsp+64h] [rbp-B4h]
  int NumberToSet; // [rsp+6Ch] [rbp-ACh]
  ULONG StartingIndex; // [rsp+78h] [rbp-A0h]
  _DWORD *v35; // [rsp+80h] [rbp-98h]
  PIRP Irp; // [rsp+88h] [rbp-90h] BYREF
  __int64 v37; // [rsp+90h] [rbp-88h]
  __int64 v38; // [rsp+98h] [rbp-80h]
  unsigned int LockArray_high; // [rsp+A0h] [rbp-78h]
  __int64 v40; // [rsp+A8h] [rbp-70h]
  __int64 v41; // [rsp+B0h] [rbp-68h]
  __int64 v42; // [rsp+B8h] [rbp-60h]
  __int64 *v43; // [rsp+C0h] [rbp-58h]
  struct _KEVENT Event; // [rsp+C8h] [rbp-50h] BYREF
  ULONG v45; // [rsp+120h] [rbp+8h]
  __int64 v46; // [rsp+128h] [rbp+10h]
  __int64 v47; // [rsp+130h] [rbp+18h]

  v47 = a3;
  v46 = a2;
  v4 = a3;
  v5 = a2;
  v7 = *(_QWORD *)(a1 + 64);
  v8 = 0LL;
  v35 = 0LL;
  v31 = -1073741697;
  v38 = a3;
  v9 = a3;
  v37 = a3;
  if ( !a3 )
    return 0LL;
  while ( 1 )
  {
    v11 = v9 == 0;
    if ( v9 <= 0 )
      break;
    v12 = *(_BYTE *)(v7 + 480);
    v13 = v5 << v12;
    v41 = v5 << v12;
    v40 = v4 << v12;
    v42 = v4 << v12;
    v14 = *(_QWORD *)(v7 + 8184);
    if ( v5 << v12 < v14 )
      v15 = 0;
    else
      v15 = (v14 != 0) + (unsigned int)((v13 - v14) / *(_QWORD *)(v7 + 8152));
    v45 = v15;
    StartingIndex = v15;
    v16 = (v4 << v12) + v13 - 1;
    if ( v16 < v14 )
      v17 = 0;
    else
      v17 = (v14 != 0) + (unsigned int)((v16 - v14) / *(_QWORD *)(v7 + 8152));
    NumberToSet = v17 - v15 + 1;
    v32 = RtlNumberOfClearBitsInRange((PRTL_BITMAP)(v7 + 8136), v15, NumberToSet);
    if ( !v32 )
    {
      v31 = 0;
      goto LABEL_43;
    }
    if ( (a4 & 1) == 0 )
    {
      v18 = *(_DWORD *)(a1 + 12);
      if ( (v18 & 0x80u) != 0
        && v38 == v4
        && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (v18 & 0x100000) == 0 )
      {
        v30 = *(PVOID *)(v7 + 296);
        WPP_SF_xxxxx(*((_QWORD *)WPP_GLOBAL_Control + 3));
      }
    }
    if ( !v8 )
    {
      v8 = ExAllocateFromNPagedLookasideList(&NtfsTPMapLookasideList);
      v35 = v8;
    }
    memset(v8, 0, 0x30uLL);
    *v8 = 28;
    v8[1] = -2147483636;
    v8[5] = 32;
    v8[6] = 16;
    v19 = (__int64 *)((char *)v8 + (unsigned int)v8[5]);
    v43 = v19;
    *v19 = v13;
    v19[1] = v40;
    KeInitializeEvent(&Event, NotificationEvent, 0);
    LODWORD(v30) = 0;
    v21 = NtfsDeviceIoControlAsync3(
            *(_QWORD *)(v7 + 216),
            v7,
            v20,
            (__int64)NtfsDsmMapOrAllocationCompletionRoutine,
            (__int64)&Event,
            (__int64)v8,
            0x30u,
            v30,
            1,
            0LL,
            &Irp);
    v31 = v21;
    if ( v21 >= 0 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      v21 = *((_DWORD *)Irp + 12);
      v31 = v21;
      IoFreeIrp(Irp);
      Irp = 0LL;
      if ( v21 != -1073741637 )
      {
        v22 = *(_DWORD *)(v7 + 8164);
        if ( (v22 & 2) == 0 )
          *(_DWORD *)(v7 + 8164) = v22 | 2;
        if ( v21 == -1073740703 )
        {
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          ++*(_DWORD *)(640LL * (LockArray_high % NtfsNumberProcessors) + *(_QWORD *)(v7 + 872) + 504);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225599LL, 280191LL);
          v21 = -1073741697;
          v31 = -1073741697;
          v4 = v47;
          v8 = v35;
          v9 = v37;
          StartingIndex = v45;
        }
      }
    }
    a2 = 0x80000000LL;
    if ( (int)(v21 + 0x80000000) < 0 || v21 == -1073741637 )
    {
      if ( (a4 & 2) == 0 )
      {
        v23 = *(_DWORD *)(v7 + 8136);
        if ( v17 == v23 - 1 && v23 > 1 )
        {
          v24 = RtlTestBit((PRTL_BITMAP)(v7 + 8136), v17);
          v25 = v32;
          if ( !v24 )
          {
            v25 = v32 - 1;
            *(_QWORD *)(v7 + 280) += *(_QWORD *)(v7 + 0x2000) / (unsigned __int64)*(unsigned int *)(v7 + 348);
          }
        }
        else
        {
          v25 = v32;
        }
        *(_QWORD *)(v7 + 280) += v25 * *(_DWORD *)(v7 + 8160);
        RtlSetBits((PRTL_BITMAP)(v7 + 8136), StartingIndex, NumberToSet);
      }
      v21 = 0;
      v31 = 0;
    }
    if ( v21 >= 0 )
    {
LABEL_43:
      v9 -= v4;
      v37 = v9;
      v5 = v4 + v46;
      v46 += v4;
      if ( v9 < v4 )
        v4 = v9;
      v47 = v4;
    }
    else
    {
      if ( v4 <= 1 )
      {
        v11 = v9 == 0;
        break;
      }
      a2 = v4 % 2;
      v4 /= 2LL;
      v47 = v4;
      v5 = v46;
    }
  }
  if ( v11 )
  {
    v31 = 0;
  }
  else
  {
    v26 = v38;
    if ( (a4 & 1) == 0 )
    {
      v27 = *(_QWORD *)(v7 + 280);
      v28 = v27 + *(_QWORD *)(v7 + 296) - *(_QWORD *)(v7 + 320) - *(_QWORD *)(v7 + 288);
      if ( v28 >= v38 )
      {
        *(_DWORD *)(a1 + 12) |= 0x80u;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 280292LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 280292LL);
      }
      if ( (*(_DWORD *)(v7 + 8164) & 1) != 0 )
      {
        LOBYTE(a2) = 1;
        NtfsUpdateTPInfo(a1, a2);
        v29 = *(_QWORD *)(v7 + 280);
        if ( v29 > v27 && v29 - v27 + v28 >= v26 )
        {
          *(_DWORD *)(a1 + 12) |= 0x80u;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 280313LL);
          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 280313LL);
        }
      }
    }
  }
  if ( v8 )
    ExFreeToNPagedLookasideList(&NtfsTPMapLookasideList, v8);
  if ( !v9 )
    return 0LL;
  _InterlockedIncrement((volatile signed __int32 *)(v7 + 8168));
  if ( (_BYTE)NtfsStatusDebugFlags && v31 )
    NtfsStatusTraceAndDebugInternal(0LL, v31, 280335LL);
  return v31;
}
