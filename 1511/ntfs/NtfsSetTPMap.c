/*
 * XREFs of NtfsSetTPMap @ 0x1C0187688
 * Callers:
 *     NtfsPreAllocateClusters @ 0x1C00AF358 (NtfsPreAllocateClusters.c)
 *     NtfsAllocateClustersPriv @ 0x1C00AF830 (NtfsAllocateClustersPriv.c)
 *     NtfsIsNoSpaceForReserve @ 0x1C0104F20 (NtfsIsNoSpaceForReserve.c)
 *     NtfsInitializeClusterAllocation @ 0x1C0114B20 (NtfsInitializeClusterAllocation.c)
 *     NtfsScanEntireBitmap @ 0x1C0114F30 (NtfsScanEntireBitmap.c)
 *     NtfsChangeVolumeSize @ 0x1C0198238 (NtfsChangeVolumeSize.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0001F84 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0005420 (ExFreeToNPagedLookasideList.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_xxxxx @ 0x1C00380F4 (WPP_SF_xxxxx.c)
 *     NtfsDeviceIoControlAsync3 @ 0x1C00FC2DC (NtfsDeviceIoControlAsync3.c)
 *     NtfsUpdateTPInfo @ 0x1C0187EB0 (NtfsUpdateTPInfo.c)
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
  __int64 v20; // rdx
  int v21; // r14d
  int v22; // eax
  unsigned int v23; // ecx
  BOOLEAN v24; // al
  ULONG v25; // r8d
  __int64 v26; // r14
  __int64 v27; // rdi
  __int64 v28; // rax
  unsigned __int32 v29; // [rsp+50h] [rbp-B8h]
  ULONG v30; // [rsp+54h] [rbp-B4h]
  int NumberToSet; // [rsp+5Ch] [rbp-ACh]
  _DWORD *v32; // [rsp+60h] [rbp-A8h]
  ULONG StartingIndex; // [rsp+70h] [rbp-98h]
  PIRP Irp; // [rsp+80h] [rbp-88h] BYREF
  __int64 v36; // [rsp+88h] [rbp-80h]
  __int64 v37; // [rsp+90h] [rbp-78h]
  unsigned int LockArray_high; // [rsp+98h] [rbp-70h]
  __int64 v39; // [rsp+A0h] [rbp-68h]
  __int64 *v40; // [rsp+A8h] [rbp-60h]
  __int64 v41; // [rsp+B0h] [rbp-58h]
  struct _KEVENT Event; // [rsp+B8h] [rbp-50h] BYREF
  ULONG v43; // [rsp+110h] [rbp+8h]
  __int64 v44; // [rsp+118h] [rbp+10h]
  __int64 v45; // [rsp+120h] [rbp+18h]

  v45 = a3;
  v44 = a2;
  v4 = a3;
  v5 = a2;
  v7 = *(_QWORD *)(a1 + 64);
  v8 = 0LL;
  v32 = 0LL;
  v29 = -1073741697;
  v9 = a3;
  v36 = a3;
  if ( !a3 )
    return 0LL;
  while ( 1 )
  {
    v11 = v9 == 0;
    if ( v9 <= 0 )
      break;
    v12 = *(_BYTE *)(v7 + 472);
    v13 = v5 << v12;
    v41 = v5 << v12;
    v37 = v4 << v12;
    v39 = v4 << v12;
    v14 = *(_QWORD *)(v7 + 8160);
    if ( v5 << v12 < v14 )
      v15 = 0;
    else
      v15 = (v14 != 0) + (unsigned int)((v13 - v14) / *(_QWORD *)(v7 + 8128));
    v43 = v15;
    StartingIndex = v15;
    v16 = (v4 << v12) + v13 - 1;
    if ( v16 < v14 )
      v17 = 0;
    else
      v17 = (v14 != 0) + (unsigned int)((v16 - v14) / *(_QWORD *)(v7 + 8128));
    NumberToSet = v17 - v15 + 1;
    v30 = RtlNumberOfClearBitsInRange((PRTL_BITMAP)(v7 + 8112), v15, NumberToSet);
    if ( !v30 )
    {
      v29 = 0;
      goto LABEL_43;
    }
    if ( (a4 & 1) == 0 )
    {
      v18 = *(_DWORD *)(a1 + 12);
      if ( (v18 & 0x80u) != 0
        && a3 == v4
        && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (v18 & 0x100000) == 0 )
      {
        WPP_SF_xxxxx(*((_QWORD *)WPP_GLOBAL_Control + 3));
      }
    }
    if ( !v8 )
    {
      v8 = ExAllocateFromNPagedLookasideList(&NtfsTPMapLookasideList);
      v32 = v8;
    }
    memset(v8, 0, 0x30uLL);
    *v8 = 28;
    v8[1] = -2147483636;
    v8[5] = 32;
    v8[6] = 16;
    v19 = (__int64 *)((char *)v8 + (unsigned int)v8[5]);
    v40 = v19;
    *v19 = v13;
    v19[1] = v37;
    KeInitializeEvent(&Event, NotificationEvent, 0);
    v21 = NtfsDeviceIoControlAsync3(
            *(_QWORD *)(v7 + 208),
            v20,
            (__int64)NtfsDsmMapOrAllocationCompletionRoutine,
            (__int64)&Event,
            (__int64)v8,
            0x30u,
            0,
            1,
            0LL,
            &Irp);
    v29 = v21;
    if ( v21 >= 0 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      v21 = *((_DWORD *)Irp + 12);
      v29 = v21;
      IoFreeIrp(Irp);
      Irp = 0LL;
      if ( v21 != -1073741637 )
      {
        v22 = *(_DWORD *)(v7 + 8140);
        if ( (v22 & 2) == 0 )
          *(_DWORD *)(v7 + 8140) = v22 | 2;
        if ( v21 == -1073740703 )
        {
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          ++*(_DWORD *)(576LL * (LockArray_high % NtfsNumberProcessors) + *(_QWORD *)(v7 + 816) + 504);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741697, 279293);
          v21 = -1073741697;
          v29 = -1073741697;
          v4 = v45;
          v8 = v32;
          v9 = v36;
          StartingIndex = v43;
        }
      }
    }
    a2 = 0x80000000LL;
    if ( (int)(v21 + 0x80000000) < 0 || v21 == -1073741637 )
    {
      if ( (a4 & 2) == 0 )
      {
        v23 = *(_DWORD *)(v7 + 8112);
        if ( v17 == v23 - 1 && v23 > 1 )
        {
          v24 = RtlTestBit((PRTL_BITMAP)(v7 + 8112), v17);
          v25 = v30;
          if ( !v24 )
          {
            v25 = v30 - 1;
            *(_QWORD *)(v7 + 272) += *(_QWORD *)(v7 + 8168) / (unsigned __int64)*(unsigned int *)(v7 + 340);
          }
        }
        else
        {
          v25 = v30;
        }
        *(_QWORD *)(v7 + 272) += v25 * *(_DWORD *)(v7 + 8136);
        RtlSetBits((PRTL_BITMAP)(v7 + 8112), StartingIndex, NumberToSet);
      }
      v21 = 0;
      v29 = 0;
    }
    if ( v21 >= 0 )
    {
LABEL_43:
      v9 -= v4;
      v36 = v9;
      v5 = v4 + v44;
      v44 += v4;
      if ( v9 < v4 )
        v4 = v9;
      v45 = v4;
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
      v45 = v4;
      v5 = v44;
    }
  }
  if ( v11 )
  {
    v29 = 0;
  }
  else if ( (a4 & 1) == 0 )
  {
    v26 = *(_QWORD *)(v7 + 272);
    v27 = v26 + *(_QWORD *)(v7 + 288) - *(_QWORD *)(v7 + 312) - *(_QWORD *)(v7 + 280);
    if ( v27 >= a3 )
    {
      *(_DWORD *)(a1 + 12) |= 0x80u;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741608, 279394);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 279394LL);
    }
    if ( (*(_DWORD *)(v7 + 8140) & 1) != 0 )
    {
      LOBYTE(a2) = 1;
      NtfsUpdateTPInfo(a1, a2);
      v28 = *(_QWORD *)(v7 + 272);
      if ( v28 > v26 && v28 - v26 + v27 >= a3 )
      {
        *(_DWORD *)(a1 + 12) |= 0x80u;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741608, 279415);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 279415LL);
      }
    }
  }
  if ( v8 )
    ExFreeToNPagedLookasideList(&NtfsTPMapLookasideList, v8);
  if ( !v9 )
    return 0LL;
  _InterlockedIncrement((volatile signed __int32 *)(v7 + 8144));
  if ( (_BYTE)NtfsStatusDebugFlags && v29 )
    NtfsStatusTraceAndDebugInternal(0LL, v29, 279437);
  return v29;
}
