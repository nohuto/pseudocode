/*
 * XREFs of WfpIsOffloadPossibleEx @ 0x1C003B1C0
 * Callers:
 *     OlmQuerySegmentationOffloadSupport @ 0x1C003AEC0 (OlmQuerySegmentationOffloadSupport.c)
 *     TcpLoopbackTcbSend @ 0x1C00B64C0 (TcpLoopbackTcbSend.c)
 *     InetInspectOffload @ 0x1C00B7064 (InetInspectOffload.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     IppDereferenceInterface @ 0x1C0020FE4 (IppDereferenceInterface.c)
 *     WfpAleReauthorizeConnection @ 0x1C0031394 (WfpAleReauthorizeConnection.c)
 *     IpNlpDereferenceNextHop @ 0x1C003CEE0 (IpNlpDereferenceNextHop.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     WfpIsLayerOffloadPossible @ 0x1C00C1030 (WfpIsLayerOffloadPossible.c)
 *     CanAbortOffloadProcessing @ 0x1C00C23B4 (CanAbortOffloadProcessing.c)
 *     IsALEReclassifyNeeded @ 0x1C01398F8 (IsALEReclassifyNeeded.c)
 *     WfpAleInitializeEpochContext @ 0x1C0142E04 (WfpAleInitializeEpochContext.c)
 *     IppInspectAcquireNexthopInterface @ 0x1C015FDB4 (IppInspectAcquireNexthopInterface.c)
 *     IPsecSaOnConnectionOffloaded @ 0x1C01753D4 (IPsecSaOnConnectionOffloaded.c)
 *     IPSecLsoOffloadDisabled @ 0x1C0178780 (IPSecLsoOffloadDisabled.c)
 */

__int64 __fastcall WfpIsOffloadPossibleEx(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        unsigned __int16 a4,
        __int16 a5,
        __int64 *a6,
        __int64 a7,
        char a8,
        _BYTE *a9)
{
  __int64 v9; // r12
  __int64 IsLayerOffloadPossible; // rbp
  __int64 v13; // rdi
  void *v14; // r15
  __int64 v15; // rsi
  _BYTE *v16; // rbx
  char IsLsoOffloadPossibleV4; // al
  int v19; // eax
  unsigned __int16 v20; // cx
  int v21; // edx
  __int16 v22; // r9
  char v23; // dl
  __int16 v24; // r9
  unsigned __int16 v25; // cx
  char v26; // dl
  __int16 v27; // r9
  unsigned __int16 v28; // cx
  __int64 v29; // rax
  __int64 v30; // rax
  signed __int32 v31; // eax
  signed __int32 v32; // ett
  int v33; // eax
  __int64 v34; // [rsp+48h] [rbp-C0h]
  __int64 v35; // [rsp+B0h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B8h] [rbp-50h] BYREF
  int v37; // [rsp+120h] [rbp+18h] BYREF
  unsigned __int16 v38; // [rsp+128h] [rbp+20h]

  v38 = a4;
  v9 = a7;
  v37 = 0;
  v35 = 0LL;
  IsLayerOffloadPossible = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  if ( !a7 )
  {
    v30 = IppInspectAcquireNexthopInterface(a6, &v35);
    v15 = v35;
    v14 = (void *)v30;
    v9 = v35;
  }
  v16 = a9;
  a9[3] = 0;
  v16[3] |= 9u;
  if ( *v16 )
  {
    if ( a2 == 2 )
    {
      IsLsoOffloadPossibleV4 = KfdIsLsoOffloadPossibleV4();
    }
    else
    {
      if ( a2 != 23 )
        goto LABEL_55;
      IsLsoOffloadPossibleV4 = KfdIsLsoOffloadPossibleV6();
    }
    if ( IsLsoOffloadPossibleV4 )
    {
      v16[3] |= 1u;
      goto LABEL_8;
    }
LABEL_55:
    if ( *v16 )
      goto LABEL_16;
  }
  if ( (*(_DWORD *)(a1 + 36) & 0x200) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)(a1 + 36), 0xFFFFFDFF);
    v29 = WfpReportSysErrorAsNtStatus(a1, "WfpIsOffloadPossible", 3221225473LL);
    v15 = v35;
    goto LABEL_53;
  }
LABEL_16:
  if ( !a1 || *(_DWORD *)(a1 + 24) != 6 || (v19 = *(_DWORD *)(a1 + 32), (v19 & 0x10) != 0) )
  {
    LODWORD(a7) = 6;
    goto LABEL_29;
  }
  LODWORD(a7) = 6;
  if ( (v19 & 0x1000) == 0 )
  {
    RtlAcquireWriteLock(a1, &LockHandle);
    _m_prefetchw((const void *)(a1 + 32));
    v31 = *(_DWORD *)(a1 + 32);
    do
    {
      v32 = v31;
      v31 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 32), v31 | 0x1000, v31);
    }
    while ( v32 != v31 );
    if ( (v31 & 0x1000) == 0 )
      WfpAleInitializeEpochContext(a2, 6, 0, 0, 0, a1 + 328);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v15 = v35;
  }
  v13 = a1 + 328;
  if ( a1 == -328 )
  {
LABEL_29:
    if ( !*v16 && !v16[1] && (*(_DWORD *)(a1 + 32) & 0x20) != 0 && (unsigned __int8)IsALEReclassifyNeeded(v13, &a9) )
    {
      if ( !v14 )
        v14 = (void *)IppInspectAcquireNexthopInterface(a6, 0LL);
      v33 = WfpAleReauthorizeConnection(
              a1,
              a2,
              0LL,
              0,
              *a6,
              v38,
              6,
              a6[2],
              a5,
              v34,
              0LL,
              0,
              0,
              (__int64)v14,
              0,
              0,
              0,
              v9,
              0LL,
              0LL,
              0LL,
              0LL);
      *(_DWORD *)(a1 + 376) = (_DWORD)a9;
      if ( v33 < 0 )
      {
        v16[3] &= 0xF0u;
        goto LABEL_8;
      }
    }
    goto LABEL_31;
  }
  KfdGetOffloadEpoch(&v37);
  if ( !*v16 )
  {
    if ( *(_DWORD *)(a1 + 392) == v37 )
    {
      v16[3] = *(_BYTE *)(a1 + 397);
      if ( (*(_DWORD *)(a1 + 168) & 0x800) != 0 && (*(_BYTE *)(a1 + 397) & 8) != 0 )
        v16[3] |= 1u;
      goto LABEL_8;
    }
    goto LABEL_29;
  }
  if ( *(_DWORD *)(a1 + 388) != v37 )
  {
LABEL_31:
    if ( a2 == 2 )
    {
      v20 = 16;
      LODWORD(a9) = 12;
    }
    else
    {
      v20 = 18;
      LOWORD(a9) = 14;
    }
    IsLayerOffloadPossible = WfpIsLayerOffloadPossible(
                               a2,
                               v20,
                               15,
                               a4,
                               v38,
                               a5,
                               (__int64)a6,
                               v9,
                               (__int64)&a8,
                               a1,
                               0,
                               (__int64)v16);
    if ( IsLayerOffloadPossible )
      goto LABEL_8;
    if ( (unsigned int)CanAbortOffloadProcessing(v16, 1LL) )
      goto LABEL_8;
    if ( !*v16 )
    {
      IsLayerOffloadPossible = WfpIsLayerOffloadPossible(
                                 a2,
                                 (unsigned __int16)a9,
                                 14,
                                 v22,
                                 v38,
                                 a5,
                                 (__int64)a6,
                                 v9,
                                 (__int64)&a8,
                                 a1,
                                 v21,
                                 (__int64)v16);
      if ( IsLayerOffloadPossible || (unsigned int)CanAbortOffloadProcessing(v16, 1LL) )
        goto LABEL_8;
    }
    if ( a2 == 2 )
    {
      LOWORD(a7) = 4;
      LOWORD(a9) = 0;
    }
    else
    {
      LODWORD(a9) = 2;
    }
    IsLayerOffloadPossible = WfpIsLayerOffloadPossible(
                               a2,
                               (unsigned __int16)a7,
                               9,
                               v22,
                               v38,
                               a5,
                               (__int64)a6,
                               v9,
                               (__int64)&a8,
                               a1,
                               0,
                               (__int64)v16);
    if ( IsLayerOffloadPossible )
      goto LABEL_8;
    if ( (unsigned int)CanAbortOffloadProcessing(v16, 0LL) )
      goto LABEL_8;
    if ( *v16 == v23 )
    {
      IsLayerOffloadPossible = WfpIsLayerOffloadPossible(
                                 a2,
                                 (unsigned __int16)a9,
                                 9,
                                 v24,
                                 v38,
                                 a5,
                                 (__int64)a6,
                                 v9,
                                 (__int64)&a8,
                                 a1,
                                 1,
                                 (__int64)v16);
      if ( IsLayerOffloadPossible || (unsigned int)CanAbortOffloadProcessing(v16, 0LL) )
        goto LABEL_8;
    }
    v25 = a2 == 2 ? 70 : 71;
    IsLayerOffloadPossible = WfpIsLayerOffloadPossible(
                               a2,
                               v25,
                               11,
                               v24,
                               v38,
                               a5,
                               (__int64)a6,
                               v9,
                               (__int64)&a8,
                               a1,
                               0,
                               (__int64)v16);
    if ( IsLayerOffloadPossible || (unsigned int)CanAbortOffloadProcessing(v16, 0LL) || *v16 != v26 )
      goto LABEL_8;
    if ( a2 == 2 )
      v28 = 70;
    else
      v28 = 71;
    v29 = WfpIsLayerOffloadPossible(a2, v28, 11, v27, v38, a5, (__int64)a6, v9, (__int64)&a8, a1, 1, (__int64)v16);
LABEL_53:
    IsLayerOffloadPossible = v29;
    goto LABEL_8;
  }
  v16[3] = *(_BYTE *)(a1 + 396);
  if ( (*(_DWORD *)(a1 + 168) & 0x800) != 0 && (*(_BYTE *)(a1 + 396) & 8) != 0 )
  {
    v16[3] |= 1u;
  }
  else if ( (*(_BYTE *)(a1 + 396) & 2) != 0 )
  {
    if ( v16[2]
      && !(unsigned __int8)IPSecLsoOffloadDisabled()
      && (unsigned __int8)IPsecSaOnConnectionOffloaded(
                            a2,
                            (_DWORD)a6,
                            (unsigned int)&a8,
                            v38,
                            a5,
                            a1,
                            *(_QWORD *)(a1 + 400),
                            *(_QWORD *)(a1 + 408)) )
    {
      v16[3] |= 5u;
    }
    else
    {
      v16[3] &= 0xFAu;
    }
  }
LABEL_8:
  if ( v14 )
    IppDereferenceInterface(v14);
  if ( v15 )
    IpNlpDereferenceNextHop(v15);
  if ( !IsLayerOffloadPossible && v13 )
  {
    if ( *v16 )
    {
      *(_DWORD *)(v13 + 60) = v37;
      *(_BYTE *)(v13 + 68) = v16[3];
    }
    else
    {
      *(_DWORD *)(v13 + 64) = v37;
      *(_BYTE *)(v13 + 69) = v16[3];
    }
  }
  return (unsigned int)IsLayerOffloadPossible;
}
