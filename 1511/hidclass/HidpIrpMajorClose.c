/*
 * XREFs of HidpIrpMajorClose @ 0x1C00037E0
 * Callers:
 *     HidpMajorHandler @ 0x1C00024D0 (HidpMajorHandler.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0004050 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_ @ 0x1C0004110 (WPP_RECORDER_SF_.c)
 *     GetDeviceRecorderLog @ 0x1C00058E0 (GetDeviceRecorderLog.c)
 *     WPP_RECORDER_SF_qsd @ 0x1C0005B84 (WPP_RECORDER_SF_qsd.c)
 *     HidFdoRunTimePolicyEngine @ 0x1C0005C60 (HidFdoRunTimePolicyEngine.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0006BA0 (WPP_RECORDER_SF_qd_ea_1C0006BA0.c)
 *     WPP_RECORDER_SF_dd @ 0x1C000D3C0 (WPP_RECORDER_SF_dd.c)
 *     TraceLoggingIrpCloseFailed @ 0x1C000D8E4 (TraceLoggingIrpCloseFailed.c)
 *     DequeueInterruptReadIrp @ 0x1C000EC50 (DequeueInterruptReadIrp.c)
 *     DequeueInterruptReport @ 0x1C000F094 (DequeueInterruptReport.c)
 *     TraceLoggingGetClassCollectionFailed @ 0x1C000F85C (TraceLoggingGetClassCollectionFailed.c)
 *     HidpCleanUpFdo @ 0x1C0027830 (HidpCleanUpFdo.c)
 */

__int64 __fastcall HidpIrpMajorClose(__int64 a1, _IRP *a2, __int64 a3)
{
  _IRP *v3; // r13
  unsigned int v5; // r14d
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  __int64 v7; // r15
  _FILE_OBJECT *FileObject; // rdx
  char *FsContext; // rbx
  KIRQL v10; // al
  int v11; // edx
  int v12; // r8d
  int v13; // r9d
  int v14; // ecx
  _DWORD *v15; // r9
  unsigned int v16; // r10d
  unsigned int v17; // r8d
  int v18; // eax
  char *v19; // r12
  KIRQL v20; // al
  char **v21; // r8
  void **v22; // rdx
  KIRQL i; // al
  KIRQL v24; // si
  __int64 **v25; // rax
  KIRQL v26; // bp
  __int64 Irp; // rsi
  __int64 **v28; // rcx
  __int64 *v29; // rax
  int v30; // edx
  char v31; // bl
  int v32; // edx
  int DeviceRecorderLog; // eax
  int v35; // r9d
  int v36; // edx
  int v37; // edx
  __int64 *v38; // rcx
  __int64 v39; // rdx
  __int64 *v40; // rsi
  __int64 v41; // rax
  _QWORD *v42; // rax
  __int64 ***v43; // rax
  __int64 ***v44; // rsi
  __int64 *v45; // rcx
  _IRP *v46; // rdi
  int v47; // [rsp+20h] [rbp-68h]
  __int64 *v48; // [rsp+40h] [rbp-48h] BYREF
  __int64 **v49; // [rsp+48h] [rbp-40h]
  KIRQL v50; // [rsp+90h] [rbp+8h] BYREF
  int v51; // [rsp+A0h] [rbp+18h]

  v3 = a2;
  v5 = 0;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      4,
      23,
      (__int64)&WPP_47512ef2e67d99c2a1fdc7f167f2ed25_Traceguids);
  }
  if ( *(_BYTE *)(a1 + 24) )
  {
    CurrentStackLocation = v3->Tail.Overlay.CurrentStackLocation;
    v7 = *(_QWORD *)(a1 + 96) + 32LL;
    v3->IoStatus.Information = 0LL;
    FileObject = CurrentStackLocation->FileObject;
    FsContext = (char *)FileObject->FsContext;
    if ( FsContext )
    {
      v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 1672));
      v14 = --*(_DWORD *)(v7 + 176);
      v50 = v10;
      v51 = v14;
      if ( v14 == 1 )
      {
        WPP_RECORDER_SF_qsd(*(_QWORD *)(v7 + 592), v11, v12, v13, v47, *(_QWORD *)v7, (__int64)"decremented", 1);
        HidFdoRunTimePolicyEngine(v7, &v50);
        v10 = v50;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 1672), v10);
      v15 = *(_DWORD **)(v7 + 80);
      v16 = *(_DWORD *)(a1 + 40);
      if ( !v15 )
        goto LABEL_48;
      if ( v15 == MmBadPointer )
        goto LABEL_48;
      v17 = *(_DWORD *)(v7 + 96);
      v18 = 0;
      if ( !v17 )
        goto LABEL_48;
      while ( v15[78 * v18] != v16 )
      {
        if ( ++v18 >= v17 )
          goto LABEL_48;
      }
      v19 = (char *)&v15[78 * v18];
      if ( v19 )
      {
        v20 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v19 + 4);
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
        v21 = (char **)*((_QWORD *)FsContext + 6);
        v22 = (void **)*((_QWORD *)FsContext + 7);
        if ( v21[1] != FsContext + 48 || *v22 != FsContext + 48 )
          __fastfail(3u);
        *v22 = v21;
        v21[1] = (char *)v22;
        KeReleaseSpinLock((PKSPIN_LOCK)v19 + 4, v20);
        if ( FsContext[110] )
        {
          for ( i = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v19 + 38); *((_DWORD *)FsContext + 28); --*((_DWORD *)v19 + 74) )
            --*((_DWORD *)FsContext + 28);
          KeReleaseSpinLock((PKSPIN_LOCK)v19 + 38, i);
        }
        v24 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)FsContext + 8);
        v25 = (__int64 **)(FsContext + 32);
        if ( *v25 != (__int64 *)v25 )
        {
          v38 = *v25;
          v39 = **v25;
          if ( (__int64 **)(*v25)[1] != v25 || *(__int64 **)(v39 + 8) != v38 )
            __fastfail(3u);
          *v25 = (__int64 *)v39;
          *(_QWORD *)(v39 + 8) = v25;
          v38[1] = (__int64)v38;
          *v38 = (__int64)v38;
          --*((_DWORD *)FsContext + 20);
          do
          {
            ExFreePoolWithTag(v38, 0);
            v38 = (__int64 *)DequeueInterruptReport(FsContext, 0xFFFFFFFFLL);
          }
          while ( v38 );
        }
        KeReleaseSpinLock((PKSPIN_LOCK)FsContext + 8, v24);
        v49 = &v48;
        v48 = (__int64 *)&v48;
        v26 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)FsContext + 8);
        Irp = 0LL;
        if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
          WPP_RECORDER_SF_(
            WPP_GLOBAL_Control->DeviceExtension,
            5,
            5,
            15,
            (__int64)&WPP_d865506b90d5d6b09e3df1402f560934_Traceguids);
        v28 = (__int64 **)(FsContext + 16);
        while ( *v28 != (__int64 *)v28 )
        {
          v40 = *v28;
          v41 = **v28;
          if ( (__int64 **)(*v28)[1] != v28 || *(__int64 **)(v41 + 8) != v40 )
            __fastfail(3u);
          *v28 = (__int64 *)v41;
          Irp = (__int64)(v40 - 21);
          *(_QWORD *)(v41 + 8) = v28;
          if ( _InterlockedExchange64((volatile __int64 *)(Irp + 104), 0LL) )
          {
            _InterlockedDecrement((volatile signed __int32 *)v19 + 2);
            if ( Irp )
              break;
          }
          else
          {
            v42 = (_QWORD *)(Irp + 168);
            Irp = 0LL;
            v42[1] = v42;
            *v42 = v42;
          }
        }
        if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
          WPP_RECORDER_SF_(
            WPP_GLOBAL_Control->DeviceExtension,
            5,
            5,
            16,
            (__int64)&WPP_d865506b90d5d6b09e3df1402f560934_Traceguids);
        for ( ; Irp; Irp = DequeueInterruptReadIrp(v19, FsContext) )
        {
          v43 = (__int64 ***)v49;
          v44 = (__int64 ***)(Irp + 168);
          *v44 = &v48;
          v44[1] = (__int64 **)v43;
          if ( *v43 != &v48 )
            __fastfail(3u);
          *v43 = (__int64 **)v44;
          v49 = (__int64 **)v44;
        }
        KeReleaseSpinLock((PKSPIN_LOCK)FsContext + 8, v26);
        while ( 1 )
        {
          v29 = v48;
          if ( v48 == (__int64 *)&v48 )
            break;
          v45 = (__int64 *)*v48;
          if ( (__int64 **)v48[1] != &v48 || (__int64 *)v45[1] != v48 )
            __fastfail(3u);
          v48 = (__int64 *)*v48;
          v46 = (_IRP *)(v29 - 21);
          v45[1] = (__int64)&v48;
          *((_DWORD *)v29 - 30) = -1073741667;
          if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
            WPP_RECORDER_SF_qd(
              WPP_MAIN_CB.Dpc.DeferredContext,
              5,
              5,
              11,
              (__int64)&WPP_d49d29e65423213414d37531c304f989_Traceguids,
              (_BYTE)v29 + 88,
              157);
          IofCompleteRequest(v46, 0);
        }
        ExFreePoolWithTag(FsContext, 0);
        v31 = v51;
        if ( !v51 )
          HidpCleanUpFdo(v7);
        if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          LOBYTE(v30) = 5;
          WPP_RECORDER_SF_dd(
            *(_QWORD *)(v7 + 592),
            v30,
            4,
            27,
            (__int64)&WPP_47512ef2e67d99c2a1fdc7f167f2ed25_Traceguids,
            v31,
            *(_DWORD *)(v7 + 176));
        }
      }
      else
      {
LABEL_48:
        TraceLoggingGetClassCollectionFailed(v7, v16);
        v5 = -1073741667;
        LOBYTE(v37) = 2;
        WPP_RECORDER_SF_qd(
          *(_QWORD *)(v7 + 592),
          v37,
          4,
          26,
          (__int64)&WPP_47512ef2e67d99c2a1fdc7f167f2ed25_Traceguids,
          *(_QWORD *)v7,
          157);
      }
    }
    else
    {
      v5 = -1073741667;
      LOBYTE(FileObject) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(v7 + 592),
        (_DWORD)FileObject,
        4,
        25,
        (__int64)&WPP_47512ef2e67d99c2a1fdc7f167f2ed25_Traceguids,
        157);
    }
  }
  else
  {
    v5 = -1073741823;
    DeviceRecorderLog = GetDeviceRecorderLog(a1, a2, a3, 24LL);
    LOBYTE(v36) = 2;
    WPP_RECORDER_SF_d(
      DeviceRecorderLog,
      v36,
      v35 - 20,
      v35,
      (__int64)&WPP_47512ef2e67d99c2a1fdc7f167f2ed25_Traceguids,
      1);
    TraceLoggingIrpCloseFailed(a1 + 32);
  }
  v3->IoStatus.Status = v5;
  IofCompleteRequest(v3, 0);
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v32) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v32,
      4,
      28,
      (__int64)&WPP_47512ef2e67d99c2a1fdc7f167f2ed25_Traceguids);
  }
  return v5;
}
