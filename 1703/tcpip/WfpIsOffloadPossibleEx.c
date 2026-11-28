/*
 * XREFs of WfpIsOffloadPossibleEx @ 0x1C002E110
 * Callers:
 *     OlmQuerySegmentationOffloadSupport @ 0x1C002DE20 (OlmQuerySegmentationOffloadSupport.c)
 *     TcpLoopbackTcbSend @ 0x1C00B0CE0 (TcpLoopbackTcbSend.c)
 *     InetInspectOffload @ 0x1C00B58C0 (InetInspectOffload.c)
 * Callees:
 *     WfpAleInitializeEpochContext @ 0x1C00134D0 (WfpAleInitializeEpochContext.c)
 *     WfpAleReauthorizeConnection @ 0x1C00180A0 (WfpAleReauthorizeConnection.c)
 *     IpNlpDereferenceNextHop @ 0x1C002C260 (IpNlpDereferenceNextHop.c)
 *     IppDereferenceInterface @ 0x1C003AA20 (IppDereferenceInterface.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     WfpIsLayerOffloadPossible @ 0x1C00BE374 (WfpIsLayerOffloadPossible.c)
 *     CanAbortOffloadProcessing @ 0x1C00BE4AC (CanAbortOffloadProcessing.c)
 *     IsALEReclassifyNeeded @ 0x1C0138414 (IsALEReclassifyNeeded.c)
 *     IppInspectAcquireNexthopInterface @ 0x1C01622E8 (IppInspectAcquireNexthopInterface.c)
 *     IPsecSaOnConnectionOffloaded @ 0x1C017AE58 (IPsecSaOnConnectionOffloaded.c)
 *     IPSecLsoOffloadDisabled @ 0x1C017E50C (IPSecLsoOffloadDisabled.c)
 */

__int64 __fastcall WfpIsOffloadPossibleEx(
        volatile signed __int32 *SpinLock,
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
  PKSPIN_LOCK v13; // rdi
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
  signed __int32 v30; // eax
  signed __int32 v31; // ett
  __int64 v32; // rax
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
    v32 = IppInspectAcquireNexthopInterface(a6, &v35);
    v15 = v35;
    v14 = (void *)v32;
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
        goto LABEL_54;
      IsLsoOffloadPossibleV4 = KfdIsLsoOffloadPossibleV6();
    }
    if ( IsLsoOffloadPossibleV4 )
    {
      v16[3] |= 1u;
      goto LABEL_8;
    }
LABEL_54:
    if ( *v16 )
      goto LABEL_18;
  }
  if ( (SpinLock[9] & 0x200) != 0 )
  {
    _InterlockedAnd(SpinLock + 9, 0xFFFFFDFF);
    v29 = WfpReportSysErrorAsNtStatus(SpinLock, "WfpIsOffloadPossible", 3221225473LL);
    v15 = v35;
    goto LABEL_53;
  }
LABEL_18:
  if ( !SpinLock || *((_DWORD *)SpinLock + 6) != 6 || (v19 = *((_DWORD *)SpinLock + 8), (v19 & 0x10) != 0) )
  {
    LODWORD(a7) = 6;
    goto LABEL_29;
  }
  LODWORD(a7) = 6;
  if ( (v19 & 0x1000) == 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &LockHandle);
    while ( *((_DWORD *)SpinLock + 2) )
      ;
    _m_prefetchw((const void *)(SpinLock + 8));
    v30 = *((_DWORD *)SpinLock + 8);
    do
    {
      v31 = v30;
      v30 = _InterlockedCompareExchange(SpinLock + 8, v30 | 0x1000, v30);
    }
    while ( v31 != v30 );
    if ( (v30 & 0x1000) == 0 )
      WfpAleInitializeEpochContext(a2, 6, 0LL, 0, 0, (__int64)(SpinLock + 82));
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v15 = v35;
  }
  v13 = (PKSPIN_LOCK)(SpinLock + 82);
  if ( SpinLock == (volatile signed __int32 *)-328LL )
  {
LABEL_29:
    if ( !*v16 && !v16[1] && (SpinLock[8] & 0x20) != 0 && (unsigned __int8)IsALEReclassifyNeeded(v13, &a9) )
    {
      if ( !v14 )
        v14 = (void *)IppInspectAcquireNexthopInterface(a6, 0LL);
      v33 = WfpAleReauthorizeConnection(
              (__int64)SpinLock,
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
      *((_DWORD *)SpinLock + 94) = (_DWORD)a9;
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
    if ( *((_DWORD *)SpinLock + 102) == v37 )
    {
      v16[3] = *((_BYTE *)SpinLock + 413);
      if ( (SpinLock[42] & 0x800) != 0 && (*((_BYTE *)SpinLock + 413) & 8) != 0 )
        v16[3] |= 1u;
      goto LABEL_8;
    }
    goto LABEL_29;
  }
  if ( *((_DWORD *)SpinLock + 101) != v37 )
  {
LABEL_31:
    if ( a2 == 2 )
    {
      v20 = 16;
      LOWORD(a9) = 12;
    }
    else
    {
      v20 = 18;
      LODWORD(a9) = 14;
    }
    IsLayerOffloadPossible = WfpIsLayerOffloadPossible(
                               a2,
                               v20,
                               16,
                               a4,
                               v38,
                               a5,
                               (__int64)a6,
                               v9,
                               (__int64)&a8,
                               (__int64)SpinLock,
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
                                 15,
                                 v22,
                                 v38,
                                 a5,
                                 (__int64)a6,
                                 v9,
                                 (__int64)&a8,
                                 (__int64)SpinLock,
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
                               10,
                               v22,
                               v38,
                               a5,
                               (__int64)a6,
                               v9,
                               (__int64)&a8,
                               (__int64)SpinLock,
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
                                 10,
                                 v24,
                                 v38,
                                 a5,
                                 (__int64)a6,
                                 v9,
                                 (__int64)&a8,
                                 (__int64)SpinLock,
                                 1,
                                 (__int64)v16);
      if ( IsLayerOffloadPossible || (unsigned int)CanAbortOffloadProcessing(v16, 0LL) )
        goto LABEL_8;
    }
    v25 = a2 == 2 ? 70 : 71;
    IsLayerOffloadPossible = WfpIsLayerOffloadPossible(
                               a2,
                               v25,
                               12,
                               v24,
                               v38,
                               a5,
                               (__int64)a6,
                               v9,
                               (__int64)&a8,
                               (__int64)SpinLock,
                               0,
                               (__int64)v16);
    if ( IsLayerOffloadPossible || (unsigned int)CanAbortOffloadProcessing(v16, 0LL) || *v16 != v26 )
      goto LABEL_8;
    if ( a2 == 2 )
      v28 = 70;
    else
      v28 = 71;
    v29 = WfpIsLayerOffloadPossible(
            a2,
            v28,
            12,
            v27,
            v38,
            a5,
            (__int64)a6,
            v9,
            (__int64)&a8,
            (__int64)SpinLock,
            1,
            (__int64)v16);
LABEL_53:
    IsLayerOffloadPossible = v29;
    goto LABEL_8;
  }
  v16[3] = *((_BYTE *)SpinLock + 412);
  if ( (SpinLock[42] & 0x800) != 0 && (SpinLock[103] & 8) != 0 )
  {
    v16[3] |= 1u;
  }
  else if ( (SpinLock[103] & 2) != 0 )
  {
    if ( v16[2]
      && !(unsigned __int8)IPSecLsoOffloadDisabled()
      && (unsigned __int8)IPsecSaOnConnectionOffloaded(
                            a2,
                            (_DWORD)a6,
                            (unsigned int)&a8,
                            v38,
                            a5,
                            (__int64)SpinLock,
                            *((_QWORD *)SpinLock + 52),
                            *((_QWORD *)SpinLock + 53)) )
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
      *((_DWORD *)v13 + 19) = v37;
      *((_BYTE *)v13 + 84) = v16[3];
    }
    else
    {
      *((_DWORD *)v13 + 20) = v37;
      *((_BYTE *)v13 + 85) = v16[3];
    }
  }
  return (unsigned int)IsLayerOffloadPossible;
}
