/*
 * XREFs of NtfsGetVolumeBitmap @ 0x1C00E7194
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00C60E0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsMapUserBuffer @ 0x1C0006AD8 (NtfsMapUserBuffer.c)
 *     NtfsAcquireSharedFcb @ 0x1C000CA60 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C003E7DC (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsAcquireSharedVcb @ 0x1C00ABADC (NtfsAcquireSharedVcb.c)
 *     NtfsMapStream @ 0x1C00E776C (NtfsMapStream.c)
 *     NtfsSetBitmapBits @ 0x1C01A0480 (NtfsSetBitmapBits.c)
 */

__int64 __fastcall NtfsGetVolumeBitmap(__int64 a1, __int64 a2)
{
  int v4; // edi
  __int64 v5; // rdx
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rbx
  unsigned int v9; // esi
  unsigned __int64 *v10; // r13
  unsigned int v11; // r15d
  __int64 v12; // rsi
  int v13; // eax
  signed __int32 v14; // ebx
  struct _ERESOURCE *v15; // r13
  unsigned int v16; // r15d
  __int64 v17; // rbx
  signed __int64 v18; // rbx
  ULONG v19; // r13d
  ULONG v20; // ebx
  _QWORD *v21; // r15
  unsigned __int64 v22; // rsi
  struct _ERESOURCE *v23; // r13
  unsigned __int32 v24; // ebx
  __int64 v26; // r8
  unsigned int v27; // [rsp+34h] [rbp-B4h]
  signed __int32 v28; // [rsp+38h] [rbp-B0h]
  unsigned int v29; // [rsp+3Ch] [rbp-ACh]
  PVOID Bcb; // [rsp+40h] [rbp-A8h] BYREF
  struct _ERESOURCE *v31; // [rsp+48h] [rbp-A0h]
  volatile void *Address; // [rsp+50h] [rbp-98h]
  unsigned __int64 v33; // [rsp+58h] [rbp-90h]
  __int64 v34; // [rsp+60h] [rbp-88h]
  struct _ERESOURCE *v35; // [rsp+68h] [rbp-80h]
  __int64 v36; // [rsp+70h] [rbp-78h]
  _RTL_BITMAP BitMapHeader; // [rsp+78h] [rbp-70h] BYREF
  ULONG *p_NumberOfSharedWaiters; // [rsp+88h] [rbp-60h]
  __int64 v39; // [rsp+90h] [rbp-58h]
  PULONG BitMapBuffer[10]; // [rsp+98h] [rbp-50h] BYREF
  __int64 v41; // [rsp+F8h] [rbp+10h] BYREF
  unsigned int v42; // [rsp+100h] [rbp+18h]
  unsigned int v43; // [rsp+108h] [rbp+20h]

  v4 = 0;
  BitMapHeader.SizeOfBitMap = 0;
  BitMapHeader.Buffer = 0LL;
  Bcb = 0LL;
  LOBYTE(v41) = 0;
  *(_DWORD *)(a1 + 8) |= 1u;
  v5 = *(_QWORD *)(a2 + 184);
  v6 = *(_QWORD *)(v5 + 48);
  v7 = *(_QWORD *)(v6 + 24);
  v36 = v7;
  if ( v7 )
  {
    v31 = *(struct _ERESOURCE **)(v7 + 176);
    v8 = *(_QWORD *)(v6 + 32);
    BitMapBuffer[1] = *(PULONG *)(v7 + 168);
  }
  else
  {
    v8 = 0LL;
  }
  v39 = v8;
  v9 = *(_DWORD *)(v5 + 16);
  v10 = *(unsigned __int64 **)(v5 + 32);
  v11 = *(_DWORD *)(v5 + 8);
  Address = NtfsMapUserBuffer(a2, 16);
  if ( !v8 || (*(_WORD *)(v8 + 104) & 0x200) == 0 )
  {
    v24 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 1196094LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v24;
    v26 = 1196095LL;
    goto LABEL_67;
  }
  if ( v11 < 0x18 )
  {
    v24 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 1196099LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741789, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v24;
    v26 = 1196100LL;
    goto LABEL_67;
  }
  if ( v9 >= 8 )
  {
    if ( *(_BYTE *)(a2 + 64) )
    {
      ProbeForRead(v10, v9, 1u);
      ProbeForWrite(Address, v11, 1u);
    }
    v12 = *v10;
    v33 = *v10;
    NtfsAcquireSharedVcb(a1, v31, 1);
    if ( (HIDWORD(v31->SystemResourcesList.Flink) & 1) != 0 )
    {
      p_NumberOfSharedWaiters = &v31->NumberOfSharedWaiters;
      v36 = *(_QWORD *)&v31->NumberOfSharedWaiters;
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(v36 + 168), v36, 0);
      ExReleaseResourceLite(v31 + 21);
      v13 = *(_DWORD *)(v36 + 496);
      if ( (v13 & 0x10000) != 0 )
        v14 = -1073741202;
      else
        v14 = (v13 & 0x1000000) != 0 ? 0xC0000008 : 0;
      v28 = v14;
      if ( v14 < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, v14, 1196170LL);
      }
      else if ( v12 < 0 || (v15 = v31, v35 = v31, v12 >= (__int64)v31[2].Reserved2) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 1196177LL);
        v28 = -1073741811;
      }
      else
      {
        v16 = v11 - 16;
        v29 = v16;
        v43 = v16;
        v17 = v12;
        v34 = v12;
        v27 = 0;
        while ( v17 < (__int64)v15[2].Reserved2 )
        {
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
          v18 = v17 & 0xFFFFFFFFFFFF8000uLL;
          v34 = v18;
          if ( (__int64)v15[2].Reserved2 - v18 < 0x8000 )
            v19 = LODWORD(v15[2].Reserved2) - v18;
          else
            v19 = 0x8000;
          NtfsMapStream(a1, *(_QWORD *)p_NumberOfSharedWaiters, v18 >> 3, (v19 + 7) >> 3, &Bcb, BitMapBuffer);
          RtlInitializeBitMap(&BitMapHeader, BitMapBuffer[0], v19);
          if ( !v27 )
            v42 = (unsigned int)(v12 - v18) >> 3;
          v20 = ((BitMapHeader.SizeOfBitMap + 7) >> 3) - v42;
          if ( v20 > v16 )
          {
            v20 = v16;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0x80000005, 1196230LL);
            v28 = -2147483643;
            if ( !v29 )
            {
              v12 = v33;
              v15 = v35;
              break;
            }
          }
          LOBYTE(v41) = 1;
          v21 = Address;
          memmove((char *)Address + ((unsigned __int64)v27 >> 3) + 16, (char *)BitMapHeader.Buffer + v42, v20);
          LOBYTE(v41) = 0;
          if ( v28 == -2147483643 )
          {
            v27 += 8 * v20;
            v12 = v33;
            v15 = v35;
            goto LABEL_27;
          }
          v27 += BitMapHeader.SizeOfBitMap - 8 * v42;
          v16 = v29 - v20;
          v29 -= v20;
          v42 = 0;
          v17 = BitMapHeader.SizeOfBitMap + v34;
          v34 = v17;
          v12 = v33;
          v15 = v35;
        }
        v21 = Address;
LABEL_27:
        LOBYTE(v41) = 1;
        v22 = v12 & 0xFFFFFFFFFFFFFFF8uLL;
        v33 = v22;
        *v21 = v22;
        v21[1] = (char *)v15[2].Reserved2 - v22;
        LOBYTE(v41) = 0;
        *(_QWORD *)(a2 + 56) = ((v27 + 7) >> 3) + 16;
        v23 = v31;
        if ( (HIDWORD(v31->SystemResourcesList.Flink) & 0x2000000) != 0 )
        {
          NtfsSetBitmapBits(a1, *(_QWORD *)(v31->OwnerEntry.OwnerThread + 168), v22, (__int64)&v41);
          NtfsSetBitmapBits(a1, *(_QWORD *)(*(_QWORD *)p_NumberOfSharedWaiters + 168LL), v22, (__int64)&v41);
          NtfsSetBitmapBits(a1, (int)v23[1].SystemResourcesList.Flink[10].Blink, v22, (__int64)&v41);
        }
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      NtfsReleaseFcb(a1, *(_QWORD *)(v36 + 168));
      if ( NtfsStatusDebugFlags )
      {
        if ( v28 )
          NtfsStatusTraceAndDebugInternal(a1, v28, 1196347LL);
      }
      v24 = v28;
      LOBYTE(v4) = v28 >= 0;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v28, 1u, v4);
      return v24;
    }
    ExReleaseResourceLite(v31 + 21);
    v24 = -1073741202;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 1196145LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741202, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v24;
    v26 = 1196146LL;
LABEL_67:
    NtfsStatusTraceAndDebugInternal(0LL, v24, v26);
    return v24;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1196104LL);
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 1196105LL);
  return 3221225485LL;
}
