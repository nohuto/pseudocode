/*
 * XREFs of HidpIrpMajorClose @ 0x1C00011E0
 * Callers:
 *     HidpMajorHandler @ 0x1C0001F30 (HidpMajorHandler.c)
 * Callees:
 *     WPP_RECORDER_SF_qdqqLLlll @ 0x1C00015F0 (WPP_RECORDER_SF_qdqqLLlll.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C0004424 (WPP_RECORDER_SF_qqd.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0005144 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_qsL @ 0x1C0005AD0 (WPP_RECORDER_SF_qsL.c)
 *     HidFdoRunTimePolicyEngine @ 0x1C0005BB0 (HidFdoRunTimePolicyEngine.c)
 *     WPP_RECORDER_SF_qdqd @ 0x1C00069C0 (WPP_RECORDER_SF_qdqd.c)
 *     WPP_RECORDER_SF_ @ 0x1C000EF38 (WPP_RECORDER_SF_.c)
 *     TraceLoggingIrpCloseFailed @ 0x1C000FF14 (TraceLoggingIrpCloseFailed.c)
 *     WPP_RECORDER_SF_qdqLd @ 0x1C001045C (WPP_RECORDER_SF_qdqLd.c)
 *     DequeueInterruptReadIrp @ 0x1C0011DF8 (DequeueInterruptReadIrp.c)
 *     DequeueInterruptReport @ 0x1C00124A4 (DequeueInterruptReport.c)
 *     TraceLoggingGetClassCollectionFailed @ 0x1C0013334 (TraceLoggingGetClassCollectionFailed.c)
 *     HidpCleanUpFdo @ 0x1C002C2DC (HidpCleanUpFdo.c)
 */

__int64 __fastcall HidpIrpMajorClose(__int64 a1, _IRP *a2)
{
  PIRP v2; // r14
  unsigned int v4; // r15d
  char v5; // al
  __int64 v6; // rcx
  __int64 v7; // r12
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  char *FsContext; // rdi
  KIRQL v10; // al
  int v11; // edx
  int v12; // r8d
  int v13; // r9d
  int v14; // ecx
  char *v15; // r9
  KSPIN_LOCK *v16; // rbp
  unsigned int v17; // r10d
  unsigned int v18; // r8d
  unsigned int v19; // eax
  __int64 v20; // rdx
  KIRQL v21; // al
  char **v22; // r8
  void **v23; // rdx
  KIRQL i; // al
  KIRQL v25; // al
  __int64 **v26; // rdx
  KIRQL v27; // bp
  _QWORD *v28; // r13
  KIRQL v29; // r14
  __int64 *v30; // rbp
  volatile signed __int32 *v31; // r8
  __int64 **v32; // rcx
  __int64 *v33; // rax
  int v34; // edx
  int v35; // r8d
  int v36; // r9d
  int v37; // edx
  __int64 v39; // rdx
  __int64 v40; // rax
  __int64 *v41; // rax
  __int64 v42; // rcx
  __int64 *v43; // rbp
  __int64 v44; // rax
  _QWORD *v45; // rax
  _QWORD *v46; // rax
  __int64 ***v47; // rbp
  __int64 v48; // rax
  __int64 *v49; // rcx
  _IRP *v50; // rsi
  int v51; // [rsp+20h] [rbp-A8h]
  __int64 *v52; // [rsp+70h] [rbp-58h] BYREF
  __int64 **v53; // [rsp+78h] [rbp-50h]
  KIRQL v54; // [rsp+D0h] [rbp+8h] BYREF
  PIRP Irp; // [rsp+D8h] [rbp+10h]
  int v56; // [rsp+E0h] [rbp+18h]
  char *v57; // [rsp+E8h] [rbp+20h]

  Irp = a2;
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
      (__int64)&WPP_c88aa066c266392bb595528843f1b3bc_Traceguids);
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
      *(_QWORD *)(v6 + 624),
      (_DWORD)a2,
      4,
      25,
      (__int64)&WPP_c88aa066c266392bb595528843f1b3bc_Traceguids,
      *(_QWORD *)v7,
      1);
    TraceLoggingIrpCloseFailed(v7);
    goto LABEL_44;
  }
  CurrentStackLocation = v2->Tail.Overlay.CurrentStackLocation;
  v2->IoStatus.Information = 0LL;
  FsContext = (char *)CurrentStackLocation->FileObject->FsContext;
  if ( !FsContext )
  {
    v4 = -1073741667;
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_qdqd(
      *(_QWORD *)(v6 + 624),
      (_DWORD)a2,
      4,
      26,
      (__int64)&WPP_c88aa066c266392bb595528843f1b3bc_Traceguids,
      *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
      *(_DWORD *)(a1 + 40),
      *(_QWORD *)(a1 + 80),
      157);
    goto LABEL_44;
  }
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 1720));
  v14 = --*(_DWORD *)(v7 + 176);
  v54 = v10;
  v56 = v14;
  if ( v14 == 1 )
  {
    WPP_RECORDER_SF_qsL(*(_QWORD *)(v7 + 592), v11, v12, v13, v51, *(_QWORD *)v7, (__int64)"decremented", 1);
    HidFdoRunTimePolicyEngine(v7, &v54);
    v10 = v54;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 1688), v10);
  v15 = *(char **)(v7 + 80);
  v16 = 0LL;
  v17 = *(_DWORD *)(a1 + 40);
  v57 = 0LL;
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
    v20 = 336LL * v19;
    if ( *(_DWORD *)&v15[v20] == v17 )
      break;
    if ( ++v19 >= v18 )
      goto LABEL_50;
  }
  v16 = (KSPIN_LOCK *)&v15[v20];
  v57 = &v15[v20];
  if ( !&v15[v20] )
  {
LABEL_50:
    TraceLoggingGetClassCollectionFailed(v7, v17);
    if ( !v16 )
    {
      v4 = -1073741667;
      v39 = *(_QWORD *)(a1 + 96);
      v40 = *(_QWORD *)(v39 + 32);
      LOBYTE(v39) = 2;
      WPP_RECORDER_SF_qdqLd(
        *(_QWORD *)(v7 + 592),
        v39,
        4,
        27,
        (__int64)&WPP_c88aa066c266392bb595528843f1b3bc_Traceguids,
        v40,
        *(_DWORD *)(a1 + 40),
        *(_QWORD *)(a1 + 80),
        *(_DWORD *)(a1 + 40),
        157);
      goto LABEL_44;
    }
  }
  v21 = KeAcquireSpinLockRaiseToDpc(v16 + 4);
  *((_QWORD *)FsContext + 16) = 0LL;
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 168));
  if ( (*((_DWORD *)FsContext + 25) & 1) != 0 )
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 172));
  if ( (*((_DWORD *)FsContext + 25) & 2) != 0 )
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 176));
  if ( (FsContext[104] & 1) == 0 )
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 180));
  if ( (FsContext[104] & 2) == 0 )
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 184));
  if ( !*((_WORD *)FsContext + 52) )
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 188));
  v22 = (char **)*((_QWORD *)FsContext + 6);
  v23 = (void **)*((_QWORD *)FsContext + 7);
  if ( v22[1] != FsContext + 48 || *v23 != FsContext + 48 )
    __fastfail(3u);
  *v23 = v22;
  v22[1] = (char *)v23;
  KeReleaseSpinLock(v16 + 4, v21);
  if ( FsContext[110] )
  {
    for ( i = KeAcquireSpinLockRaiseToDpc(v16 + 38); *((_DWORD *)FsContext + 28); --*((_DWORD *)v16 + 74) )
      --*((_DWORD *)FsContext + 28);
    KeReleaseSpinLock(v16 + 38, i);
  }
  v25 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)FsContext + 8);
  v26 = (__int64 **)(FsContext + 32);
  v27 = v25;
  if ( *v26 != (__int64 *)v26 )
  {
    v41 = *v26;
    v42 = **v26;
    if ( (__int64 **)(*v26)[1] != v26 || *(__int64 **)(v42 + 8) != v41 )
      __fastfail(3u);
    *v26 = (__int64 *)v42;
    *(_QWORD *)(v42 + 8) = v26;
    v41[1] = (__int64)v41;
    *v41 = (__int64)v41;
    --*((_DWORD *)FsContext + 20);
    do
    {
      ExFreePoolWithTag(v41, 0);
      v41 = (__int64 *)DequeueInterruptReport(FsContext, 0xFFFFFFFFLL);
    }
    while ( v41 );
  }
  KeReleaseSpinLock((PKSPIN_LOCK)FsContext + 8, v27);
  v28 = (_QWORD *)*((_QWORD *)FsContext + 1);
  v53 = &v52;
  v52 = (__int64 *)&v52;
  v29 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)FsContext + 8);
  v30 = 0LL;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      5,
      15,
      (__int64)&WPP_bf26937aaa2e32ff2ff2f7b0f17f8895_Traceguids);
  v31 = (volatile signed __int32 *)v57;
  v32 = (__int64 **)(FsContext + 16);
  while ( *v32 != (__int64 *)v32 )
  {
    v43 = *v32;
    v44 = **v32;
    if ( (__int64 **)(*v32)[1] != v32 || *(__int64 **)(v44 + 8) != v43 )
      __fastfail(3u);
    *v32 = (__int64 *)v44;
    v30 = v43 - 21;
    *(_QWORD *)(v44 + 8) = v32;
    if ( _InterlockedExchange64(v30 + 13, 0LL) )
    {
      _InterlockedDecrement(v31 + 3);
      if ( v30 )
        break;
    }
    else
    {
      v45 = v30 + 21;
      v30 = 0LL;
      v45[1] = v45;
      *v45 = v45;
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
    v31 = (volatile signed __int32 *)v57;
  }
  if ( v30 )
  {
    do
    {
      v46 = v53;
      v47 = (__int64 ***)(v30 + 21);
      if ( *v53 != (__int64 *)&v52 )
        __fastfail(3u);
      v47[1] = v53;
      *v47 = &v52;
      *v46 = v47;
      v53 = (__int64 **)v47;
      v48 = DequeueInterruptReadIrp(v31, FsContext);
      v31 = (volatile signed __int32 *)v57;
      v30 = (__int64 *)v48;
    }
    while ( v48 );
  }
  KeReleaseSpinLock((PKSPIN_LOCK)FsContext + 8, v29);
  while ( 1 )
  {
    v33 = v52;
    if ( v52 == (__int64 *)&v52 )
      break;
    v49 = (__int64 *)*v52;
    if ( (__int64 **)v52[1] != &v52 || (__int64 *)v49[1] != v52 )
      __fastfail(3u);
    v52 = (__int64 *)*v52;
    v50 = (_IRP *)(v33 - 21);
    v49[1] = (__int64)&v52;
    *((_DWORD *)v33 - 30) = -1073741667;
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_qqd(
        v28[74],
        5,
        5,
        11,
        (__int64)&WPP_ecd2ca24c11633ef0ad81a84ac23a698_Traceguids,
        *v28,
        (_BYTE)v33 + 88,
        157);
    IofCompleteRequest(v50, 0);
  }
  ExFreePoolWithTag(FsContext, 0);
  if ( !v56 )
    HidpCleanUpFdo(v7);
  v2 = Irp;
  WPP_RECORDER_SF_qdqqLLlll(
    *(_QWORD *)(v7 + 592),
    v34,
    v35,
    v36,
    v51,
    *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
    *(_DWORD *)(a1 + 40),
    *(_QWORD *)(a1 + 80),
    (char)Irp,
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
    LOBYTE(v37) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v37,
      4,
      29,
      (__int64)&WPP_c88aa066c266392bb595528843f1b3bc_Traceguids);
  }
  return v4;
}
