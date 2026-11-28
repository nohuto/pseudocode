/*
 * XREFs of NtfsUpdateTPInfo @ 0x1C017DBC4
 * Callers:
 *     NtfsInitializeClusterAllocation @ 0x1C011BA5C (NtfsInitializeClusterAllocation.c)
 *     NtfsSetTPMap @ 0x1C017D2F0 (NtfsSetTPMap.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsDeviceIoControlAsync3 @ 0x1C00FD0C4 (NtfsDeviceIoControlAsync3.c)
 *     NtfsSyncTPMap @ 0x1C017D910 (NtfsSyncTPMap.c)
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
  __int64 v13; // r8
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
  PVOID v26; // [rsp+38h] [rbp-C0h]
  unsigned __int64 v27; // [rsp+60h] [rbp-98h]
  PIRP Irp; // [rsp+70h] [rbp-88h] BYREF
  _DWORD *v29; // [rsp+78h] [rbp-80h]
  unsigned int v30; // [rsp+80h] [rbp-78h]
  char *v31; // [rsp+88h] [rbp-70h]
  unsigned __int64 v32; // [rsp+90h] [rbp-68h]
  unsigned __int64 v33; // [rsp+98h] [rbp-60h]
  unsigned __int64 v34; // [rsp+A0h] [rbp-58h]
  struct _KEVENT Event; // [rsp+A8h] [rbp-50h] BYREF
  unsigned __int32 v36; // [rsp+100h] [rbp+8h]
  unsigned __int64 v37; // [rsp+100h] [rbp+8h]
  unsigned int Size; // [rsp+110h] [rbp+18h]
  unsigned int v40; // [rsp+118h] [rbp+20h]

  v3 = *(_QWORD *)(a1 + 64);
  v29 = 0LL;
  v4 = 0LL;
  v5 = *(_QWORD *)(v3 + 288) << *(_BYTE *)(v3 + 480);
  v33 = v5 + 1;
  v27 = v5 + 1;
  v6 = ((((unsigned int)(((v5 + 0xFFFFFFF) & 0xFFFFFFFFF0000000uLL) >> 28) + 7) >> 3) + 3) & 0xFFFFFFFC;
  v7 = 0;
  while ( 1 )
  {
    v40 = v6 + 80;
    v8 = v6 + 80;
    if ( v6 + 80 < 0x40 )
      v8 = 64;
    Size = v8;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v8, 0x4246744Eu);
    v29 = PoolWithTag;
    if ( PoolWithTag )
      break;
    v6 >>= 1;
    v30 = v6;
    if ( !v6 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 279542LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 279542LL);
    }
  }
  v10 = v27;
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
    LODWORD(v26) = v40;
    v14 = NtfsDeviceIoControlAsync3(
            *(_QWORD *)(v3 + 216),
            v3,
            v13,
            (__int64)NtfsDsmMapOrAllocationCompletionRoutine,
            (__int64)&Event,
            (__int64)PoolWithTag,
            0x40u,
            v26,
            1,
            0LL,
            &Irp);
    v36 = v14;
    if ( v14 >= 0 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      v14 = *((_DWORD *)Irp + 12);
      v36 = v14;
      IoFreeIrp(Irp);
      Irp = 0LL;
    }
    if ( v14 == -1073741789 )
    {
      v10 >>= 1;
      v27 = v10;
      v34 = v10;
      if ( !v10 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 279618LL);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 279618LL);
      }
      goto LABEL_21;
    }
    if ( v14 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, v36, 279627LL);
      NtfsRaiseStatusInternal(a1, v36, 0, 0, 279627LL);
    }
    v15 = (unsigned int)PoolWithTag[7];
    if ( (unsigned int)v15 < 0x24 || (v16 = PoolWithTag[8], v16 < 0x28) || (unsigned int)v15 + v16 > v40 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000183, 279638LL);
      NtfsRaiseStatusInternal(a1, -1073741437, 0, 0, 279638LL);
    }
    v17 = (__int64)PoolWithTag + v15;
    v31 = (char *)PoolWithTag + v15;
    if ( a2 )
    {
      *(_DWORD *)(v3 + 8164) |= 1u;
      RtlClearAllBits((PRTL_BITMAP)(v3 + 8136));
      RtlSetBit((PRTL_BITMAP)(v3 + 8136), 0);
      *(_QWORD *)(v3 + 280) = *(_QWORD *)(v3 + 8184) / (unsigned __int64)*(unsigned int *)(v3 + 348);
    }
    else if ( !v4 )
    {
      if ( *(_QWORD *)(v17 + 16) % (unsigned __int64)*(unsigned int *)(v3 + 348) )
        break;
      v18 = *(_QWORD *)(v17 + 8);
      *(_QWORD *)(v3 + 8152) = v18;
      v19 = *(_BYTE *)(v3 + 480);
      *(_DWORD *)(v3 + 8160) = (v18 + *(unsigned int *)(v3 + 472)) >> v19;
      v37 = *(_QWORD *)(v3 + 288) << v19;
      v20 = *(_QWORD *)(v17 + 16);
      *(_QWORD *)(v3 + 8184) = v20;
      *(_QWORD *)(v3 + 8176) = v20;
      if ( v37 < v20 )
        v21 = 0;
      else
        v21 = (v20 != 0) + (unsigned int)((v37 - v20) / *(_QWORD *)(v3 + 8152));
      v22 = v21 + 1;
      v23 = (((v21 + 8) >> 3) + 3) & 0xFFFFFFFC;
      v24 = ExAllocatePoolWithTag((POOL_TYPE)17, v23, 0x4246744Eu);
      memset(v24, 0, v23);
      RtlInitializeBitMap((PRTL_BITMAP)(v3 + 8136), (PULONG)v24, v22);
      if ( v22 <= 1 )
      {
        v25 = *(_QWORD *)(v3 + 8184);
        if ( v37 < v25 )
          v25 = v37;
        *(_QWORD *)(v3 + 8184) = v25;
      }
      else
      {
        *(_QWORD *)(v3 + 0x2000) = (*(_QWORD *)(v3 + 288) * (unsigned __int64)*(unsigned int *)(v3 + 348)
                                  - *(_QWORD *)(v3 + 8184))
                                 % *(_QWORD *)(v3 + 8152);
      }
      RtlSetBit((PRTL_BITMAP)(v3 + 8136), 0);
      *(_QWORD *)(v3 + 280) = *(_QWORD *)(v3 + 8184) / (unsigned __int64)*(unsigned int *)(v3 + 348);
      v17 = (__int64)v31;
      v10 = v27;
    }
    NtfsSyncTPMap(a1, v4, v17);
    *(_DWORD *)(v3 + 8164) &= ~1u;
    if ( !v4 )
    {
      v4 = *(_QWORD *)(v3 + 8184);
      v32 = v4;
    }
    v4 += *(_QWORD *)(v17 + 8) * *(unsigned int *)(v17 + 24);
    v32 = v4;
    if ( v4 >= v33 )
      break;
    if ( v10 + v4 > v33 )
    {
      v10 = v33 - v4;
      v27 = v33 - v4;
      v34 = v33 - v4;
    }
LABEL_21:
    v7 = 1;
  }
  ExFreePoolWithTag(PoolWithTag, 0);
}
