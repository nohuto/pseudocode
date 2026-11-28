/*
 * XREFs of NtfsUpdateTPInfo @ 0x1C0187EB0
 * Callers:
 *     NtfsInitializeClusterAllocation @ 0x1C0114B20 (NtfsInitializeClusterAllocation.c)
 *     NtfsSetTPMap @ 0x1C0187688 (NtfsSetTPMap.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeviceIoControlAsync3 @ 0x1C00FC2DC (NtfsDeviceIoControlAsync3.c)
 *     NtfsSyncTPMap @ 0x1C0187C88 (NtfsSyncTPMap.c)
 */

void __fastcall NtfsUpdateTPInfo(__int64 a1, char a2)
{
  __int64 v3; // r14
  unsigned __int64 v4; // r12
  __int64 v5; // rax
  unsigned int v6; // ebx
  char v7; // di
  unsigned int v8; // ecx
  _DWORD *PoolWithTag; // r15
  unsigned __int64 v10; // rsi
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rdx
  int v14; // ebx
  __int64 v15; // rcx
  unsigned int v16; // eax
  __int64 v17; // rdi
  __int64 v18; // rax
  char v19; // cl
  unsigned __int64 v20; // rdx
  unsigned int v21; // eax
  ULONG v22; // esi
  unsigned int v23; // ebx
  PVOID v24; // rdi
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // [rsp+50h] [rbp-98h]
  PIRP Irp; // [rsp+68h] [rbp-80h] BYREF
  unsigned __int64 v28; // [rsp+70h] [rbp-78h]
  unsigned __int64 v29; // [rsp+78h] [rbp-70h]
  char *v30; // [rsp+80h] [rbp-68h]
  unsigned __int64 v31; // [rsp+88h] [rbp-60h]
  unsigned int v32; // [rsp+90h] [rbp-58h]
  struct _KEVENT Event; // [rsp+98h] [rbp-50h] BYREF
  NTSTATUS v34; // [rsp+F0h] [rbp+8h]
  unsigned __int64 v35; // [rsp+F0h] [rbp+8h]
  unsigned int Size; // [rsp+100h] [rbp+18h]
  unsigned int v38; // [rsp+108h] [rbp+20h]

  v3 = *(_QWORD *)(a1 + 64);
  v4 = 0LL;
  v5 = *(_QWORD *)(v3 + 280) << *(_BYTE *)(v3 + 472);
  v29 = v5 + 1;
  v26 = v5 + 1;
  v6 = ((((unsigned int)(((v5 + 0xFFFFFFF) & 0xFFFFFFFFF0000000uLL) >> 28) + 7) >> 3) + 3) & 0xFFFFFFFC;
  v7 = 0;
  while ( 1 )
  {
    v38 = v6 + 80;
    v8 = v6 + 80;
    if ( v6 + 80 < 0x40 )
      v8 = 64;
    Size = v8;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v8, 0x4246744Eu);
    if ( PoolWithTag )
      break;
    v6 >>= 1;
    v32 = v6;
    if ( !v6 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741670, 279526);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 279526LL);
    }
  }
  v10 = v26;
  while ( 1 )
  {
    memset(PoolWithTag, 0, Size);
    *PoolWithTag = 28;
    PoolWithTag[1] = -2147483643;
    PoolWithTag[3] = 32;
    PoolWithTag[4] = 16;
    v11 = (unsigned int)PoolWithTag[3];
    *(_DWORD *)((char *)PoolWithTag + v11) = 1;
    *(_DWORD *)((char *)PoolWithTag + v11 + 4) = 16;
    *(_DWORD *)((char *)PoolWithTag + v11 + 12) = 40;
    if ( v7 )
    {
      PoolWithTag[5] = 48;
      PoolWithTag[6] = 16;
      v12 = (unsigned int)PoolWithTag[5];
      *(_QWORD *)((char *)PoolWithTag + v12) = v4;
      *(_QWORD *)((char *)PoolWithTag + v12 + 8) = v10;
    }
    else
    {
      PoolWithTag[2] |= 1u;
    }
    KeInitializeEvent(&Event, NotificationEvent, 0);
    v14 = NtfsDeviceIoControlAsync3(
            *(_QWORD *)(v3 + 208),
            v13,
            (__int64)NtfsDsmMapOrAllocationCompletionRoutine,
            (__int64)&Event,
            (__int64)PoolWithTag,
            0x40u,
            v38,
            1,
            0LL,
            &Irp);
    v34 = v14;
    if ( v14 >= 0 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      v14 = *((_DWORD *)Irp + 12);
      v34 = v14;
      IoFreeIrp(Irp);
      Irp = 0LL;
    }
    if ( v14 == -1073741789 )
    {
      v10 >>= 1;
      v26 = v10;
      v31 = v10;
      if ( !v10 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741670, 279601);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 279601LL);
      }
      goto LABEL_21;
    }
    if ( v14 < 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, v34, 279610);
      NtfsRaiseStatusInternal(a1, v34, 0, 0, 279610LL);
    }
    v15 = (unsigned int)PoolWithTag[7];
    if ( (unsigned int)v15 < 0x24 || (v16 = PoolWithTag[8], v16 < 0x28) || (unsigned int)v15 + v16 > v38 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741437, 279621);
      NtfsRaiseStatusInternal(a1, -1073741437, 0, 0, 279621LL);
    }
    v17 = (__int64)PoolWithTag + v15;
    v30 = (char *)PoolWithTag + v15;
    if ( a2 )
    {
      *(_DWORD *)(v3 + 8140) |= 1u;
      RtlClearAllBits((PRTL_BITMAP)(v3 + 8112));
      RtlSetBit((PRTL_BITMAP)(v3 + 8112), 0);
      *(_QWORD *)(v3 + 272) = *(_QWORD *)(v3 + 8160) / (unsigned __int64)*(unsigned int *)(v3 + 340);
    }
    else if ( !v4 )
    {
      if ( *(_QWORD *)(v17 + 16) % (unsigned __int64)*(unsigned int *)(v3 + 340) )
        break;
      v18 = *(_QWORD *)(v17 + 8);
      *(_QWORD *)(v3 + 8128) = v18;
      v19 = *(_BYTE *)(v3 + 472);
      *(_DWORD *)(v3 + 8136) = (v18 + *(unsigned int *)(v3 + 464)) >> v19;
      v35 = *(_QWORD *)(v3 + 280) << v19;
      v20 = *(_QWORD *)(v17 + 16);
      *(_QWORD *)(v3 + 8160) = v20;
      *(_QWORD *)(v3 + 8152) = v20;
      if ( v35 < v20 )
        v21 = 0;
      else
        v21 = (v20 != 0) + (unsigned int)((v35 - v20) / *(_QWORD *)(v3 + 8128));
      v22 = v21 + 1;
      v23 = (((v21 + 8) >> 3) + 3) & 0xFFFFFFFC;
      v24 = ExAllocatePoolWithTag((POOL_TYPE)17, v23, 0x4246744Eu);
      memset(v24, 0, v23);
      RtlInitializeBitMap((PRTL_BITMAP)(v3 + 8112), (PULONG)v24, v22);
      if ( v22 <= 1 )
      {
        v25 = *(_QWORD *)(v3 + 8160);
        if ( v35 < v25 )
          v25 = v35;
        *(_QWORD *)(v3 + 8160) = v25;
      }
      else
      {
        *(_QWORD *)(v3 + 8168) = (*(_QWORD *)(v3 + 280) * (unsigned __int64)*(unsigned int *)(v3 + 340)
                                - *(_QWORD *)(v3 + 8160))
                               % *(_QWORD *)(v3 + 8128);
      }
      RtlSetBit((PRTL_BITMAP)(v3 + 8112), 0);
      *(_QWORD *)(v3 + 272) = *(_QWORD *)(v3 + 8160) / (unsigned __int64)*(unsigned int *)(v3 + 340);
      v17 = (__int64)v30;
      v10 = v26;
    }
    NtfsSyncTPMap(a1, v4, v17);
    *(_DWORD *)(v3 + 8140) &= ~1u;
    if ( !v4 )
    {
      v4 = *(_QWORD *)(v3 + 8160);
      v28 = v4;
    }
    v4 += *(_QWORD *)(v17 + 8) * *(unsigned int *)(v17 + 24);
    v28 = v4;
    if ( v4 >= v29 )
      break;
    if ( v10 + v4 > v29 )
    {
      v10 = v29 - v4;
      v26 = v29 - v4;
      v31 = v29 - v4;
    }
LABEL_21:
    v7 = 1;
  }
  ExFreePoolWithTag(PoolWithTag, 0);
}
