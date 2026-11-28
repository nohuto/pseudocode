/*
 * XREFs of NtfsGetVolumeBitmap @ 0x1C00B24B8
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00D7D54 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000EAB0 (NtfsAcquireSharedFcb.c)
 *     NtfsMapUserBuffer @ 0x1C0015690 (NtfsMapUserBuffer.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C003F3E0 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A71D4 (NtfsAcquireSharedVcb.c)
 *     NtfsMapStream @ 0x1C00B2A6C (NtfsMapStream.c)
 *     NtfsSetBitmapBits @ 0x1C0131570 (NtfsSetBitmapBits.c)
 */

__int64 __fastcall NtfsGetVolumeBitmap(__int64 a1, __int64 a2)
{
  int v4; // edi
  __int64 v5; // rdx
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rbx
  unsigned int v9; // r15d
  _QWORD *v10; // r12
  unsigned int v11; // r14d
  __int64 v12; // r9
  int v13; // eax
  NTSTATUS v14; // ebx
  __int64 v15; // rbx
  __int64 v16; // r12
  unsigned int v17; // r14d
  signed __int64 v18; // rbx
  ULONG v19; // r15d
  ULONG v20; // ebx
  _QWORD *v21; // r14
  unsigned __int64 v22; // rcx
  __int64 v23; // r15
  __int64 v24; // r9
  unsigned __int32 v25; // ebx
  int v27; // r8d
  __int64 v28; // r9
  unsigned int v29; // [rsp+34h] [rbp-A4h]
  NTSTATUS v30; // [rsp+38h] [rbp-A0h]
  unsigned int v31; // [rsp+3Ch] [rbp-9Ch]
  PVOID Bcb; // [rsp+40h] [rbp-98h] BYREF
  __int64 v33; // [rsp+48h] [rbp-90h]
  volatile void *Address; // [rsp+50h] [rbp-88h]
  __int64 v35; // [rsp+58h] [rbp-80h]
  __int64 v36; // [rsp+60h] [rbp-78h]
  __int64 v37; // [rsp+68h] [rbp-70h]
  _RTL_BITMAP BitMapHeader; // [rsp+70h] [rbp-68h] BYREF
  _QWORD *v39; // [rsp+80h] [rbp-58h]
  __int64 v40; // [rsp+88h] [rbp-50h]
  PULONG BitMapBuffer[9]; // [rsp+90h] [rbp-48h] BYREF
  __int64 v42; // [rsp+E8h] [rbp+10h] BYREF
  unsigned int v43; // [rsp+F0h] [rbp+18h]
  unsigned int v44; // [rsp+F8h] [rbp+20h]

  v4 = 0;
  BitMapHeader.SizeOfBitMap = 0;
  BitMapHeader.Buffer = 0LL;
  Bcb = 0LL;
  LOBYTE(v42) = 0;
  *(_DWORD *)(a1 + 8) |= 1u;
  v5 = *(_QWORD *)(a2 + 184);
  v6 = *(_QWORD *)(v5 + 48);
  v7 = *(_QWORD *)(v6 + 24);
  v36 = v7;
  if ( v7 )
  {
    v33 = *(_QWORD *)(v7 + 176);
    v8 = *(_QWORD *)(v6 + 32);
    BitMapBuffer[1] = *(PULONG *)(v7 + 168);
  }
  else
  {
    v8 = 0LL;
  }
  v40 = v8;
  v9 = *(_DWORD *)(v5 + 16);
  v10 = *(_QWORD **)(v5 + 32);
  v11 = *(_DWORD *)(v5 + 8);
  Address = NtfsMapUserBuffer(a2, 16);
  if ( !v8 || (*(_WORD *)(v8 + 104) & 0x200) == 0 )
  {
    v25 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741790, 1195458);
    LOBYTE(v12) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v12, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v25;
    v27 = 1195459;
    goto LABEL_67;
  }
  if ( v11 < 0x18 )
  {
    v25 = -1073741789;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741789, 1195463);
    LOBYTE(v12) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, v12, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v25;
    v27 = 1195464;
    goto LABEL_67;
  }
  if ( v9 >= 8 )
  {
    if ( *(_BYTE *)(a2 + 64) )
    {
      ProbeForRead(v10, v9, 1u);
      ProbeForWrite(Address, v11, 1u);
    }
    v37 = *v10;
    NtfsAcquireSharedVcb(a1, v33, 1);
    if ( (*(_DWORD *)(v33 + 4) & 1) != 0 )
    {
      v39 = (_QWORD *)(v33 + 72);
      v36 = *(_QWORD *)(v33 + 72);
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(v36 + 168), v36, 0);
      ExReleaseResourceLite((PERESOURCE)(v33 + 2176));
      v13 = *(_DWORD *)(v36 + 496);
      if ( (v13 & 0x10000) != 0 )
        v14 = -1073741202;
      else
        v14 = (v13 & 0x1000000) != 0 ? 0xC0000008 : 0;
      v30 = v14;
      if ( v14 < 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, v14, 1195526);
      }
      else
      {
        v15 = v37;
        if ( v37 < 0 || (v16 = v33, v37 >= *(_QWORD *)(v33 + 280)) )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1195533);
          v30 = -1073741811;
        }
        else
        {
          v17 = v11 - 16;
          v31 = v17;
          v44 = v17;
          v35 = v37;
          v29 = 0;
          while ( v15 < *(_QWORD *)(v16 + 280) )
          {
            if ( Bcb )
            {
              CcUnpinData(Bcb);
              Bcb = 0LL;
            }
            v18 = v15 & 0xFFFFFFFFFFFF8000uLL;
            v35 = v18;
            if ( *(_QWORD *)(v16 + 280) - v18 < 0x8000 )
              v19 = *(_DWORD *)(v16 + 280) - v18;
            else
              v19 = 0x8000;
            NtfsMapStream(a1, *v39, v18 >> 3, (v19 + 7) >> 3, &Bcb, BitMapBuffer);
            RtlInitializeBitMap(&BitMapHeader, BitMapBuffer[0], v19);
            if ( !v29 )
              v43 = (unsigned int)(v37 - v18) >> 3;
            v20 = ((BitMapHeader.SizeOfBitMap + 7) >> 3) - v43;
            if ( v20 > v17 )
            {
              v20 = v17;
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, -2147483643, 1195586);
              v30 = -2147483643;
              if ( !v31 )
                break;
            }
            LOBYTE(v42) = 1;
            v21 = Address;
            memmove((char *)Address + ((unsigned __int64)v29 >> 3) + 16, (char *)BitMapHeader.Buffer + v43, v20);
            LOBYTE(v42) = 0;
            if ( v30 == -2147483643 )
            {
              v29 += 8 * v20;
              goto LABEL_31;
            }
            v29 += BitMapHeader.SizeOfBitMap - 8 * v43;
            v17 = v31 - v20;
            v31 -= v20;
            v43 = 0;
            v15 = BitMapHeader.SizeOfBitMap + v35;
            v35 = v15;
          }
          v21 = Address;
LABEL_31:
          LOBYTE(v42) = 1;
          v22 = v37 & 0xFFFFFFFFFFFFFFF8uLL;
          *v21 = v37 & 0xFFFFFFFFFFFFFFF8uLL;
          v21[1] = *(_QWORD *)(v16 + 280) - v22;
          LOBYTE(v42) = 0;
          *(_QWORD *)(a2 + 56) = ((v29 + 7) >> 3) + 16;
          v23 = v33;
          if ( (*(_DWORD *)(v33 + 4) & 0x2000000) != 0 )
          {
            NtfsSetBitmapBits(a1, *(_QWORD *)(*(_QWORD *)(v33 + 48) + 168LL), (__int64)&v42);
            NtfsSetBitmapBits(a1, *(_QWORD *)(*v39 + 168LL), (__int64)&v42);
            NtfsSetBitmapBits(a1, *(_QWORD *)(*(_QWORD *)(v23 + 104) + 168LL), (__int64)&v42);
          }
        }
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      NtfsReleaseFcb(a1, *(_QWORD *)(v36 + 168));
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        if ( v30 )
          NtfsStatusTraceAndDebugInternal(a1, v30, 1195685);
      }
      v25 = v30;
      LOBYTE(v4) = v30 >= 0;
      LOBYTE(v24) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, v30, v24, v4);
      return v25;
    }
    ExReleaseResourceLite((PERESOURCE)(v33 + 2176));
    v25 = -1073741202;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741202, 1195501);
    LOBYTE(v28) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741202, v28, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v25;
    v27 = 1195502;
LABEL_67:
    NtfsStatusTraceAndDebugInternal(0LL, v25, v27);
    return v25;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1195468);
  LOBYTE(v12) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v12, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1195469);
  return 3221225485LL;
}
