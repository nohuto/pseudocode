/*
 * XREFs of NtfsCommonQueryEa @ 0x1C00DA174
 * Callers:
 *     NtfsFspDispatch @ 0x1C001D150 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00CA8F0 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C000CE00 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsMapUserBuffer @ 0x1C0015690 (NtfsMapUserBuffer.c)
 *     NtfsDecodeFileObject @ 0x1C00158B4 (NtfsDecodeFileObject.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsMapExistingEas @ 0x1C0096628 (NtfsMapExistingEas.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsQueryEaUserEaList @ 0x1C00DA968 (NtfsQueryEaUserEaList.c)
 *     NtfsTelemetryEA @ 0x1C00DABF4 (NtfsTelemetryEA.c)
 *     NtfsQueryEaSimpleScan @ 0x1C0104A70 (NtfsQueryEaSimpleScan.c)
 *     NtfsQueryEaIndexSpecified @ 0x1C01948E0 (NtfsQueryEaIndexSpecified.c)
 */

__int64 __fastcall NtfsCommonQueryEa(__int64 a1, __int64 a2)
{
  int v4; // ebx
  PVOID PoolWithTag; // rsi
  __int64 v6; // r9
  __int64 v7; // r12
  __int64 v8; // rax
  __int64 v9; // r13
  char v10; // cl
  char v11; // r8
  char v12; // cl
  PVOID v13; // rax
  void *v14; // rax
  char v15; // al
  int v16; // edx
  __int64 *v17; // rax
  _OWORD *EaUserEaList; // rax
  int v19; // r12d
  int v20; // ecx
  unsigned __int32 v21; // esi
  int v23; // r8d
  char v24; // [rsp+50h] [rbp-158h]
  char v25; // [rsp+51h] [rbp-157h]
  char v26; // [rsp+52h] [rbp-156h]
  unsigned int Size; // [rsp+54h] [rbp-154h]
  NTSTATUS Size_4; // [rsp+58h] [rbp-150h]
  int v29; // [rsp+5Ch] [rbp-14Ch] BYREF
  char v30; // [rsp+60h] [rbp-148h]
  char v31; // [rsp+61h] [rbp-147h]
  char v32; // [rsp+62h] [rbp-146h]
  PVOID v33; // [rsp+68h] [rbp-140h] BYREF
  __int64 v34; // [rsp+70h] [rbp-138h] BYREF
  PVOID v35; // [rsp+78h] [rbp-130h]
  int v36; // [rsp+80h] [rbp-128h]
  __int64 v37; // [rsp+88h] [rbp-120h] BYREF
  void *v38; // [rsp+90h] [rbp-118h]
  __int64 *v39; // [rsp+98h] [rbp-110h]
  __int64 v40; // [rsp+A0h] [rbp-108h] BYREF
  __int64 v41; // [rsp+B0h] [rbp-F8h] BYREF
  __int64 *v42; // [rsp+B8h] [rbp-F0h]
  unsigned int v43; // [rsp+C0h] [rbp-E8h]
  __int64 v44; // [rsp+C8h] [rbp-E0h] BYREF
  __int64 v45; // [rsp+D0h] [rbp-D8h] BYREF
  __int64 v46; // [rsp+D8h] [rbp-D0h] BYREF
  int v47; // [rsp+E8h] [rbp-C0h]
  __int64 v48; // [rsp+F0h] [rbp-B8h]
  _QWORD v49[12]; // [rsp+100h] [rbp-A8h] BYREF
  char v50; // [rsp+160h] [rbp-48h] BYREF
  unsigned __int64 HighLimit; // [rsp+1C0h] [rbp+18h] BYREF
  unsigned __int64 LowLimit; // [rsp+1C8h] [rbp+20h] BYREF

  v4 = 0;
  PoolWithTag = 0LL;
  v35 = 0LL;
  v38 = 0LL;
  v24 = 0;
  v33 = 0LL;
  v46 = 0LL;
  v39 = 0LL;
  HighLimit = *(_QWORD *)(a2 + 184);
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(HighLimit + 48),
                       (__int64)&v44,
                       &v34,
                       (__int64)&v41,
                       (__int64)&v45,
                       1)
     - 2 <= 1 )
  {
    v7 = v45;
    if ( (*(_DWORD *)(v45 + 4) & 2) != 0 )
    {
      v8 = *(_QWORD *)(v45 + 80);
      if ( v8 && *(_QWORD *)(v8 + 56) )
      {
        v21 = -1073741745;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741745, 917804);
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_56;
        v23 = 917810;
LABEL_63:
        NtfsStatusTraceAndDebugInternal(a1, v21, v23);
LABEL_56:
        LOBYTE(v6) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, v21, v6, v4);
        return v21;
      }
      v9 = v34;
      NtfsAcquireExclusiveFcb(a1, v34, 0LL, 0);
      if ( (*(_DWORD *)(v41 + 496) & 0x10000) != 0 )
      {
        v21 = -1073741202;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 917826);
        NtfsReleaseFcb(a1, v34);
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_56;
        v23 = 917833;
        goto LABEL_63;
      }
      Size = *(_DWORD *)(HighLimit + 8);
      v43 = Size;
      v40 = *(_QWORD *)(HighLimit + 16);
      v48 = v40;
      v36 = *(_DWORD *)(HighLimit + 32);
      v47 = v36;
      v10 = *(_BYTE *)(HighLimit + 2);
      v11 = v10 & 1;
      v26 = v10 & 1;
      v30 = v10 & 1;
      LOBYTE(HighLimit) = (v10 & 2) != 0;
      v32 = HighLimit;
      v12 = (v10 & 4) != 0;
      LOBYTE(LowLimit) = v12;
      v31 = v12;
      v25 = 0;
      v33 = 0LL;
      if ( Size )
      {
        v13 = NtfsMapUserBuffer(a2, 16);
        PoolWithTag = v13;
        v35 = v13;
        if ( *(_BYTE *)(a2 + 64) )
        {
          v38 = v13;
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, Size, 0x4546744Eu);
          v35 = PoolWithTag;
          v24 = 1;
        }
        memset(PoolWithTag, 0, Size);
        v12 = LowLimit;
        v11 = v26;
      }
      if ( v40
        || !*(_DWORD *)(v7 + 36)
        || v12
        || v11
        || (*(_DWORD *)(v9 + 4) & 0x20100) != 0
        || *(_WORD *)(v9 + 34) == *(_WORD *)(v7 + 34) )
      {
        *(_WORD *)(v7 + 34) = *(_WORD *)(v9 + 34);
        v14 = memset(v49, 0, 0x58uLL);
        v25 = 1;
        LOBYTE(v14) = 0;
        v29 = (int)v14;
        if ( NtfsLookupInFileRecord(a1, v9, (_DWORD *)(v9 + 8), 208, 0LL, 0LL, 0, 0LL, 0, (__int64)v49) )
        {
          v46 = v49[0] + *(unsigned __int16 *)(v49[0] + 20LL);
          v39 = (__int64 *)v46;
          v15 = v29;
          if ( *(_DWORD *)(v46 + 4) )
            v15 = 1;
        }
        else
        {
          v15 = v29;
        }
        if ( v15 )
        {
          v17 = (__int64 *)NtfsMapExistingEas(a1, v9, (__int64)&v33, (int)&v29);
          v16 = (int)v17;
          v42 = v17;
          LODWORD(v17) = v46;
        }
        else
        {
          v16 = 0;
          v42 = 0LL;
          v29 = 0;
          v37 = 0LL;
          v17 = &v37;
          v39 = &v37;
        }
        if ( v40 )
        {
          EaUserEaList = (_OWORD *)NtfsQueryEaUserEaList(
                                     (unsigned int)&v40,
                                     v16,
                                     (_DWORD)v17,
                                     (_DWORD)PoolWithTag,
                                     Size,
                                     v40,
                                     HighLimit);
        }
        else if ( (_BYTE)LowLimit )
        {
          EaUserEaList = (_OWORD *)NtfsQueryEaIndexSpecified(
                                     (unsigned int)&v46,
                                     v7,
                                     v16,
                                     (_DWORD)v17,
                                     (__int64)PoolWithTag,
                                     Size,
                                     v36,
                                     HighLimit);
        }
        else
        {
          v20 = 0;
          if ( !v26 )
            v20 = *(_DWORD *)(v7 + 36);
          EaUserEaList = (_OWORD *)NtfsQueryEaSimpleScan(
                                     (unsigned int)&v50,
                                     v7,
                                     v16,
                                     (_DWORD)v17,
                                     (__int64)PoolWithTag,
                                     Size,
                                     HighLimit,
                                     v20);
        }
        *(_OWORD *)(a2 + 48) = *EaUserEaList;
        v19 = *(_DWORD *)(a2 + 48);
        Size_4 = v19;
        if ( Size && v38 )
          memmove(v38, PoolWithTag, Size);
        if ( v19 < 0 || dword_1C0073040 <= 5u )
          goto LABEL_43;
        IoGetStackLimits(&LowLimit, &HighLimit);
        if ( (unsigned __int64)&HighLimit - LowLimit >= 0x200 )
        {
          NtfsTelemetryEA(v44, 0LL);
LABEL_43:
          if ( v25 )
          {
            if ( v49[2] )
            {
              CcUnpinData((PVOID)v49[2]);
              v49[2] = 0LL;
            }
            if ( v49[5] )
            {
              CcUnpinData((PVOID)v49[5]);
              v49[5] = 0LL;
            }
            if ( v49[9] )
            {
              CcUnpinData((PVOID)v49[9]);
              v49[9] = 0LL;
            }
          }
          if ( v33 )
          {
            CcUnpinData(v33);
            v33 = 0LL;
          }
          NtfsReleaseFcb(a1, v9);
          if ( v24 )
            ExFreePoolWithTag(PoolWithTag, 0);
          if ( (_BYTE)NtfsStatusDebugFlags && Size_4 )
            NtfsStatusTraceAndDebugInternal(a1, Size_4, 918087);
          v21 = Size_4;
          LOBYTE(v4) = Size_4 >= 0;
          goto LABEL_56;
        }
        _InterlockedAdd(&TelemetryGlobalData, 1u);
      }
      else
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741741, 917907);
        Size_4 = -1073741741;
      }
      PoolWithTag = v35;
      v9 = v34;
      goto LABEL_43;
    }
  }
  v21 = -1073741811;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, -1073741811, 917792);
  LOBYTE(v6) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 917793);
  return v21;
}
