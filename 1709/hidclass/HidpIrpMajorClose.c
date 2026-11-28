/*
 * XREFs of HidpIrpMajorClose @ 0x1C0001110
 * Callers:
 *     HidpMajorHandler @ 0x1C0001E50 (HidpMajorHandler.c)
 * Callees:
 *     WPP_RECORDER_SF_qdqqLLlll @ 0x1C0001510 (WPP_RECORDER_SF_qdqqLLlll.c)
 *     WPP_RECORDER_SF_qdqqd @ 0x1C00031A0 (WPP_RECORDER_SF_qdqqd.c)
 *     WPP_RECORDER_SF_qd @ 0x1C00053E0 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_qsL @ 0x1C0005D60 (WPP_RECORDER_SF_qsL.c)
 *     HidFdoRunTimePolicyEngine @ 0x1C0005E40 (HidFdoRunTimePolicyEngine.c)
 *     WPP_RECORDER_SF_qdqd @ 0x1C0006C60 (WPP_RECORDER_SF_qdqd.c)
 *     WPP_RECORDER_SF_ @ 0x1C000EEF8 (WPP_RECORDER_SF_.c)
 *     TraceLoggingIrpCloseFailed @ 0x1C000FEF0 (TraceLoggingIrpCloseFailed.c)
 *     WPP_RECORDER_SF_qdqLd @ 0x1C001031C (WPP_RECORDER_SF_qdqLd.c)
 *     DequeueInterruptReadIrp @ 0x1C0011DD8 (DequeueInterruptReadIrp.c)
 *     DequeueInterruptReport @ 0x1C0012484 (DequeueInterruptReport.c)
 *     TraceLoggingGetClassCollectionFailed @ 0x1C00138EC (TraceLoggingGetClassCollectionFailed.c)
 *     HidpCleanUpFdo @ 0x1C002E3AC (HidpCleanUpFdo.c)
 */

__int64 __fastcall HidpIrpMajorClose(__int64 a1, _IRP *a2)
{
  _IRP *v2; // r13
  unsigned int v4; // ebp
  char v5; // al
  __int64 v6; // rcx
  __int64 v7; // r14
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _QWORD *FsContext; // rsi
  KIRQL v10; // al
  int v11; // edx
  int v12; // r8d
  int v13; // r9d
  int v14; // ecx
  char *v15; // r9
  KSPIN_LOCK *v16; // r15
  unsigned int v17; // r10d
  unsigned int v18; // r8d
  int v19; // eax
  char *v20; // rcx
  KIRQL v21; // al
  _QWORD **v22; // r8
  void **v23; // rdx
  KIRQL i; // al
  KIRQL v25; // al
  _QWORD *v26; // rdx
  KIRQL v27; // r15
  KIRQL v28; // r12
  __int64 Irp; // r15
  volatile signed __int32 *v30; // r8
  __int64 **v31; // rcx
  __int64 *v32; // rbx
  int v33; // edx
  int v34; // r8d
  int v35; // r9d
  int v36; // edx
  __int64 v38; // rdx
  __int64 v39; // rax
  _QWORD *v40; // rax
  __int64 v41; // rcx
  __int64 *v42; // r15
  __int64 *v43; // rax
  _QWORD *v44; // rax
  _QWORD *v45; // rax
  __int64 ***v46; // r15
  __int64 *v47; // rax
  _IRP *v48; // rbx
  __int64 v49; // rdx
  __int64 v50; // rax
  int v51; // [rsp+20h] [rbp-A8h]
  __int64 v52; // [rsp+70h] [rbp-58h]
  __int64 v53; // [rsp+78h] [rbp-50h]
  __int64 *v54; // [rsp+80h] [rbp-48h] BYREF
  __int64 **v55; // [rsp+88h] [rbp-40h]
  KIRQL v56; // [rsp+D0h] [rbp+8h] BYREF
  int v57; // [rsp+E0h] [rbp+18h]
  char *v58; // [rsp+E8h] [rbp+20h]

  v2 = a2;
  v4 = 0;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      4,
      24,
      (__int64)&WPP_9a409a1d4a6b3c77d57b3cd344aac6c2_Traceguids);
  }
  v5 = *(_BYTE *)(a1 + 24);
  if ( v5 )
    v6 = *(_QWORD *)(a1 + 96);
  else
    v6 = a1;
  v7 = v6 + 32;
  if ( !v5 )
  {
    v4 = -1073741823;
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(v6 + 632),
      (_DWORD)a2,
      4,
      25,
      (__int64)&WPP_9a409a1d4a6b3c77d57b3cd344aac6c2_Traceguids,
      *(_QWORD *)v7,
      1);
    TraceLoggingIrpCloseFailed(v7);
    goto LABEL_44;
  }
  CurrentStackLocation = v2->Tail.Overlay.CurrentStackLocation;
  v2->IoStatus.Information = 0LL;
  FsContext = CurrentStackLocation->FileObject->FsContext;
  if ( !FsContext )
  {
    v4 = -1073741667;
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_qdqd(
      *(_QWORD *)(v6 + 632),
      (_DWORD)a2,
      4,
      26,
      (__int64)&WPP_9a409a1d4a6b3c77d57b3cd344aac6c2_Traceguids,
      *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
      *(_DWORD *)(a1 + 40),
      *(_QWORD *)(a1 + 80),
      157);
    goto LABEL_44;
  }
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 1728));
  v14 = --*(_DWORD *)(v7 + 176);
  v56 = v10;
  v57 = v14;
  if ( v14 == 1 )
  {
    WPP_RECORDER_SF_qsL(*(_QWORD *)(v7 + 600), v11, v12, v13, v51, *(_QWORD *)v7, (__int64)"decremented", 1);
    HidFdoRunTimePolicyEngine(v7, &v56);
    v10 = v56;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 1696), v10);
  v15 = *(char **)(v7 + 80);
  v16 = 0LL;
  v17 = *(_DWORD *)(a1 + 40);
  v58 = 0LL;
  if ( !v15 )
    goto LABEL_50;
  if ( v15 == MmBadPointer )
    goto LABEL_50;
  v18 = *(_DWORD *)(v7 + 96);
  v19 = 0;
  if ( !v18 )
    goto LABEL_50;
  while ( 1 )
  {
    v20 = &v15[336 * v19];
    if ( *(_DWORD *)v20 == v17 )
      break;
    if ( ++v19 >= v18 )
      goto LABEL_50;
  }
  v58 = &v15[336 * v19];
  v16 = (KSPIN_LOCK *)v58;
  if ( !v20 )
  {
LABEL_50:
    TraceLoggingGetClassCollectionFailed(v7, v17);
    if ( !v16 )
    {
      v4 = -1073741667;
      v38 = *(_QWORD *)(a1 + 96);
      v39 = *(_QWORD *)(v38 + 32);
      LOBYTE(v38) = 2;
      WPP_RECORDER_SF_qdqLd(
        *(_QWORD *)(v7 + 600),
        v38,
        4,
        27,
        (__int64)&WPP_9a409a1d4a6b3c77d57b3cd344aac6c2_Traceguids,
        v39,
        *(_DWORD *)(a1 + 40),
        *(_QWORD *)(a1 + 80),
        *(_DWORD *)(a1 + 40),
        157);
      goto LABEL_44;
    }
  }
  v21 = KeAcquireSpinLockRaiseToDpc(v16 + 4);
  FsContext[17] = 0LL;
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 168));
  if ( (*((_DWORD *)FsContext + 27) & 1) != 0 )
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 172));
  if ( (*((_DWORD *)FsContext + 27) & 2) != 0 )
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 176));
  if ( (FsContext[14] & 1) == 0 )
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 180));
  if ( (FsContext[14] & 2) == 0 )
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 184));
  if ( !*((_WORD *)FsContext + 56) )
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 188));
  v22 = (_QWORD **)FsContext[7];
  if ( v22[1] != FsContext + 7 || (v23 = (void **)FsContext[8], *v23 != FsContext + 7) )
    __fastfail(3u);
  *v23 = v22;
  v22[1] = v23;
  KeReleaseSpinLock(v16 + 4, v21);
  if ( *((_BYTE *)FsContext + 118) )
  {
    for ( i = KeAcquireSpinLockRaiseToDpc(v16 + 38); *((_DWORD *)FsContext + 30); --*((_DWORD *)v16 + 74) )
      --*((_DWORD *)FsContext + 30);
    KeReleaseSpinLock(v16 + 38, i);
  }
  v25 = KeAcquireSpinLockRaiseToDpc(FsContext + 9);
  v26 = FsContext + 5;
  v27 = v25;
  if ( (_QWORD *)*v26 != v26 )
  {
    v40 = (_QWORD *)*v26;
    if ( *(_QWORD **)(*v26 + 8LL) != v26 || (v41 = *v40, *(_QWORD **)(*v40 + 8LL) != v40) )
      __fastfail(3u);
    *v26 = v41;
    *(_QWORD *)(v41 + 8) = v26;
    v40[1] = v40;
    *v40 = v40;
    --*((_DWORD *)FsContext + 22);
    do
    {
      ExFreePoolWithTag(v40, 0);
      v40 = (_QWORD *)DequeueInterruptReport(FsContext, 0xFFFFFFFFLL);
    }
    while ( v40 );
  }
  KeReleaseSpinLock(FsContext + 9, v27);
  v53 = FsContext[1];
  v52 = FsContext[2];
  v55 = &v54;
  v54 = (__int64 *)&v54;
  v28 = KeAcquireSpinLockRaiseToDpc(FsContext + 9);
  Irp = 0LL;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      5,
      15,
      (__int64)&WPP_bf26937aaa2e32ff2ff2f7b0f17f8895_Traceguids);
  v30 = (volatile signed __int32 *)v58;
  v31 = (__int64 **)(FsContext + 3);
  while ( *v31 != (__int64 *)v31 )
  {
    v42 = *v31;
    if ( (__int64 **)(*v31)[1] != v31 || (v43 = (__int64 *)*v42, *(__int64 **)(*v42 + 8) != v42) )
      __fastfail(3u);
    *v31 = v43;
    Irp = (__int64)(v42 - 21);
    v43[1] = (__int64)v31;
    if ( _InterlockedExchange64((volatile __int64 *)(Irp + 104), 0LL) )
    {
      _InterlockedDecrement(v30 + 3);
      if ( Irp )
        break;
    }
    else
    {
      v44 = (_QWORD *)(Irp + 168);
      Irp = 0LL;
      v44[1] = v44;
      *v44 = v44;
    }
  }
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      5,
      16,
      (__int64)&WPP_bf26937aaa2e32ff2ff2f7b0f17f8895_Traceguids);
    v30 = (volatile signed __int32 *)v58;
  }
  if ( Irp )
  {
    while ( 1 )
    {
      v45 = v55;
      v46 = (__int64 ***)(Irp + 168);
      if ( *v55 != (__int64 *)&v54 )
        __fastfail(3u);
      v46[1] = v55;
      *v46 = &v54;
      *v45 = v46;
      v55 = (__int64 **)v46;
      Irp = DequeueInterruptReadIrp(v30, FsContext);
      if ( !Irp )
        break;
      v30 = (volatile signed __int32 *)v58;
    }
  }
  KeReleaseSpinLock(FsContext + 9, v28);
  while ( 1 )
  {
    v32 = v54;
    if ( v54 == (__int64 *)&v54 )
      break;
    if ( (__int64 **)v54[1] != &v54 || (v47 = (__int64 *)*v54, *(__int64 **)(*v54 + 8) != v54) )
      __fastfail(3u);
    v54 = (__int64 *)*v54;
    v48 = (_IRP *)(v32 - 21);
    v47[1] = (__int64)&v54;
    v48->IoStatus.Status = -1073741667;
    v49 = *(_QWORD *)(v52 + 64);
    v50 = *(_QWORD *)(v49 + 32);
    LOBYTE(v49) = 4;
    WPP_RECORDER_SF_qdqqd(
      *(_QWORD *)(v53 + 600),
      v49,
      5,
      11,
      (__int64)&WPP_d8ac539e7289381fc5aae84b894ab65e_Traceguids,
      v50,
      *(_DWORD *)(v52 + 8),
      *(_QWORD *)(v52 + 48),
      (char)v48,
      157);
    IofCompleteRequest(v48, 0);
  }
  ExFreePoolWithTag(FsContext, 0);
  if ( !v57 )
    HidpCleanUpFdo(v7);
  WPP_RECORDER_SF_qdqqLLlll(
    *(_QWORD *)(v7 + 600),
    v33,
    v34,
    v35,
    v51,
    *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
    *(_DWORD *)(a1 + 40),
    *(_QWORD *)(a1 + 80),
    (char)v2,
    *(_DWORD *)(a1 + 168),
    *(_DWORD *)(v7 + 176),
    *(_DWORD *)(a1 + 180),
    *(_DWORD *)(a1 + 184),
    *(_DWORD *)(a1 + 188));
LABEL_44:
  v2->IoStatus.Status = v4;
  IofCompleteRequest(v2, 0);
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v36) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v36,
      4,
      29,
      (__int64)&WPP_9a409a1d4a6b3c77d57b3cd344aac6c2_Traceguids);
  }
  return v4;
}
