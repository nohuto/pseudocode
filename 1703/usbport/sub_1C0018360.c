/*
 * XREFs of sub_1C0018360 @ 0x1C0018360
 * Callers:
 *     sub_1C0017B50 @ 0x1C0017B50 (sub_1C0017B50.c)
 * Callees:
 *     sub_1C0006F80 @ 0x1C0006F80 (sub_1C0006F80.c)
 *     sub_1C0007F60 @ 0x1C0007F60 (sub_1C0007F60.c)
 *     sub_1C0008478 @ 0x1C0008478 (sub_1C0008478.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0016E1C @ 0x1C0016E1C (sub_1C0016E1C.c)
 *     sub_1C0017004 @ 0x1C0017004 (sub_1C0017004.c)
 *     sub_1C0018A80 @ 0x1C0018A80 (sub_1C0018A80.c)
 *     sub_1C0018BF0 @ 0x1C0018BF0 (sub_1C0018BF0.c)
 *     sub_1C0019B58 @ 0x1C0019B58 (sub_1C0019B58.c)
 *     sub_1C001A5E8 @ 0x1C001A5E8 (sub_1C001A5E8.c)
 *     sub_1C001C6DC @ 0x1C001C6DC (sub_1C001C6DC.c)
 *     sub_1C001C9EC @ 0x1C001C9EC (sub_1C001C9EC.c)
 *     sub_1C001CA8C @ 0x1C001CA8C (sub_1C001CA8C.c)
 *     sub_1C001D608 @ 0x1C001D608 (sub_1C001D608.c)
 *     sub_1C0021C9C @ 0x1C0021C9C (sub_1C0021C9C.c)
 *     sub_1C0021DB4 @ 0x1C0021DB4 (sub_1C0021DB4.c)
 *     _guard_dispatch_icall_nop @ 0x1C0023300 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00233C0 (memmove.c)
 *     sub_1C0023700 @ 0x1C0023700 (sub_1C0023700.c)
 *     sub_1C0033D38 @ 0x1C0033D38 (sub_1C0033D38.c)
 *     sub_1C00368B4 @ 0x1C00368B4 (sub_1C00368B4.c)
 *     sub_1C0038F18 @ 0x1C0038F18 (sub_1C0038F18.c)
 *     sub_1C00390E0 @ 0x1C00390E0 (sub_1C00390E0.c)
 *     sub_1C0039D2C @ 0x1C0039D2C (sub_1C0039D2C.c)
 *     sub_1C003A3CC @ 0x1C003A3CC (sub_1C003A3CC.c)
 *     sub_1C00405FC @ 0x1C00405FC (sub_1C00405FC.c)
 *     sub_1C00410E8 @ 0x1C00410E8 (sub_1C00410E8.c)
 *     sub_1C0041A64 @ 0x1C0041A64 (sub_1C0041A64.c)
 */

NTSTATUS __fastcall sub_1C0018360(_DEVICE_OBJECT *Object, _QWORD *Irp)
{
  ULONG_PTR v2; // rbx
  __int64 v5; // r13
  __int64 v6; // rcx
  int v7; // ecx
  PVOID PoolWithTag; // rax
  __int64 v9; // rcx
  __int64 v10; // rsi
  __int64 v11; // rdi
  KIRQL v12; // al
  __int64 *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rdi
  int v16; // eax
  KIRQL v17; // al
  KSPIN_LOCK *v18; // rcx
  int v19; // r13d
  unsigned int v20; // ecx
  _QWORD *v21; // rax
  _QWORD *v22; // r13
  void *v23; // rcx
  ULONG_PTR v24; // rbx
  __int64 v26; // rdi
  __int64 v27; // rax
  int v28; // r9d
  int v29; // r15d
  __int64 v30; // rdx
  __int64 v31; // rcx
  int v32; // r9d
  int v33; // edi
  __int64 v34; // r8
  _DEVICE_OBJECT *v35; // rcx
  __int64 v36; // rcx
  ULONG_PTR v37; // rdi
  __int64 v38; // r8
  __int64 v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // rcx
  KIRQL v42; // al
  KSPIN_LOCK *v43; // rcx
  ULONG_PTR v44; // rdi
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // rdx
  __int64 v52; // rax
  __int64 v53; // r8
  __int64 v54; // rdi
  __int64 v55; // rdx
  __int64 v56; // rdx
  __int64 v57; // rdx
  int v58; // eax
  __int64 v59; // r8
  __int64 v60; // rdx
  __int64 v61; // rax
  __int64 v62; // r8
  __int64 v63; // r13
  int v64; // eax
  __int64 v65; // r8
  __int64 v66; // rdx
  __int64 v67; // rax
  _DEVICE_OBJECT *v68; // rdi
  __int64 v69; // r8
  ULONG_PTR v70; // rax
  void *v71; // rcx
  __int64 v72; // r8
  int v73; // r9d
  __int64 v74; // rax
  void (__fastcall *v75)(_QWORD); // rax
  int v76; // eax
  __int64 v77; // r8
  int v78; // esi
  __int64 v79; // r8
  __int64 v80; // rdx
  __int64 v81; // r9
  __int64 v82; // rcx
  void *v83; // rdi
  void *v84; // rcx
  __int64 v85; // r8
  __int64 v86; // rcx
  void *v87; // rcx
  unsigned int v88; // eax
  int v89; // r9d
  __int64 v90; // rcx
  __int64 v91; // rdx
  __int64 v92; // rdx
  __int64 v93; // rcx
  __int64 v94; // rdx
  __int64 v95; // rcx
  int v96; // r9d
  int v97; // eax
  __int64 v98; // rcx
  __int64 v99; // [rsp+48h] [rbp-49h] BYREF
  struct _KEVENT Objecta; // [rsp+50h] [rbp-41h] BYREF
  struct _KEVENT v101; // [rsp+68h] [rbp-29h] BYREF
  struct _KEVENT v102; // [rsp+80h] [rbp-11h] BYREF
  struct _KEVENT Event; // [rsp+98h] [rbp+7h] BYREF
  KIRQL P; // [rsp+F8h] [rbp+67h]
  unsigned int *Pa; // [rsp+F8h] [rbp+67h]
  int Pb; // [rsp+F8h] [rbp+67h]
  int Pc; // [rsp+F8h] [rbp+67h]
  int Pd; // [rsp+F8h] [rbp+67h]
  int Pe; // [rsp+F8h] [rbp+67h]
  _QWORD *v110; // [rsp+108h] [rbp+77h]
  __int64 v111; // [rsp+110h] [rbp+7Fh]
  ULONG_PTR v112; // [rsp+110h] [rbp+7Fh]

  v2 = *((_QWORD *)Object + 8);
  if ( *(_DWORD *)v2 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v2, 0x4F444648uLL, 0LL);
  v5 = Irp[23];
  if ( *(_QWORD *)(v2 + 40) )
  {
    v6 = *(_QWORD *)(v2 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v2 + 24)) & *(_DWORD *)(v2 + 32));
    *(_DWORD *)v6 = 1349406822;
    *(_QWORD *)(v6 + 8) = *(unsigned __int8 *)(v5 + 1);
    *(_QWORD *)(v6 + 16) = 0LL;
    *(_QWORD *)(v6 + 24) = 0LL;
  }
  v7 = *(unsigned __int8 *)(v5 + 1);
  *(_DWORD *)(v2 + 68) = v7;
  *(_BYTE *)((((unsigned __int8)_InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 72), 1u) + 1) & 0xF) + v2 + 76) = v7;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x70627375u);
  v10 = (__int64)PoolWithTag;
  if ( PoolWithTag )
    sub_1C0023700(PoolWithTag, 0LL, 56LL);
  else
    v10 = *((_QWORD *)Object + 8) + 552LL;
  if ( !v10 )
  {
    sub_1C0016E1C(v9, (__int64)Irp, 0LL, -1073741670, 0LL);
    return -1073741670;
  }
  v11 = *((_QWORD *)Object + 8);
  v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v11 + 512));
  *(_DWORD *)(v10 + 24) = 1380927861;
  P = v12;
  *(_QWORD *)(v10 + 16) = Object;
  if ( v10 == v11 + 552 )
  {
    *(_WORD *)(v10 + 48) = 256;
    ++*(_DWORD *)(v11 + 544);
  }
  else
  {
    *(_DWORD *)(v10 + 28) = 1886285894;
    *(_WORD *)(v10 + 48) = 1;
    *(_QWORD *)(v10 + 32) = Irp;
    *(_QWORD *)(v10 + 40) = Irp;
    v13 = *(__int64 **)(v11 + 536);
    if ( *v13 != v11 + 528 )
      __fastfail(3u);
    *(_QWORD *)v10 = v11 + 528;
    *(_QWORD *)(v10 + 8) = v13;
    *v13 = v10;
    *(_QWORD *)(v11 + 536) = v10;
  }
  ++*(_DWORD *)(v11 + 520);
  KeReadStateEvent((PRKEVENT)(v11 + 744));
  KeReleaseSpinLock((PKSPIN_LOCK)(v11 + 512), P);
  v15 = v10;
  if ( *(_DWORD *)(v2 + 64) == 7 )
  {
    sub_1C0016E1C(v14, (__int64)Irp, v10, -1073741738, 0LL);
    return -1073741738;
  }
  v16 = *(unsigned __int8 *)(v5 + 1);
  if ( v16 == 8 )
    goto LABEL_26;
  if ( v16 == 9 )
  {
    v26 = *(_QWORD *)(v5 + 8);
    if ( v26 && *(_WORD *)(v26 + 2) && *(_WORD *)v26 >= 0x40u )
    {
      KeInitializeEvent(&Event, NotificationEvent, 0);
      v27 = Irp[23];
      LOBYTE(v28) = 1;
      *(_OWORD *)(v27 - 72) = *(_OWORD *)v27;
      *(_OWORD *)(v27 - 56) = *(_OWORD *)(v27 + 16);
      *(_OWORD *)(v27 - 40) = *(_OWORD *)(v27 + 32);
      *(_QWORD *)(v27 - 24) = *(_QWORD *)(v27 + 48);
      *(_BYTE *)(v27 - 69) = 0;
      v29 = sub_1C0019B58(
              (_DWORD)Object,
              (unsigned int)&sub_1C0021D90,
              (unsigned int)&Event,
              v28,
              1,
              1,
              (__int64)Irp,
              v10);
      if ( v29 == 259 )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        v29 = *((_DWORD *)Irp + 12);
      }
      if ( v29 >= 0 )
      {
        *(_OWORD *)(v2 + 444) = *(_OWORD *)v26;
        *(_OWORD *)(v2 + 460) = *(_OWORD *)(v26 + 16);
        *(_OWORD *)(v2 + 476) = *(_OWORD *)(v26 + 32);
        *(_OWORD *)(v2 + 492) = *(_OWORD *)(v26 + 48);
      }
    }
    else
    {
      v29 = -1073741823;
    }
    *((_DWORD *)Irp + 12) = v29;
    Irp[7] = 0LL;
    sub_1C0018BF0(*(_QWORD *)(v10 + 16), Irp);
    sub_1C0017004(v10);
    IofCompleteRequest((PIRP)Irp, 0);
    return v29;
  }
  switch ( *(_BYTE *)(v5 + 1) )
  {
    case 0:
      v30 = *((_QWORD *)Object + 8);
      if ( *(_QWORD *)(v30 + 40) )
      {
        v31 = *(_QWORD *)(v30 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v30 + 24)) & *(_DWORD *)(v30 + 32));
        *(_DWORD *)v31 = 728921203;
        *(_QWORD *)(v31 + 8) = 0LL;
        *(_QWORD *)(v31 + 16) = *(int *)(v2 + 64);
        *(_QWORD *)(v31 + 24) = Irp;
      }
      KeInitializeEvent(&Objecta, NotificationEvent, 0);
      LOBYTE(v32) = 1;
      v33 = sub_1C0019B58(
              (_DWORD)Object,
              (unsigned int)&USBD_SyncCompletionRoutine,
              (unsigned int)&Objecta,
              v32,
              1,
              1,
              (__int64)Irp,
              v10);
      if ( v33 == 259 )
      {
        KeWaitForSingleObject(&Objecta, Executive, 0, 0, 0LL);
        v33 = *((_DWORD *)Irp + 12);
      }
      if ( *(_DWORD *)(v2 + 64) == 1 )
      {
        v38 = *((_QWORD *)Object + 8);
        if ( *(_QWORD *)(v38 + 40) )
        {
          v39 = *(_QWORD *)(v38 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v38 + 24)) & *(_DWORD *)(v38 + 32));
          *(_DWORD *)v39 = 1934377540;
          *(_QWORD *)(v39 + 8) = 0LL;
          *(_QWORD *)(v39 + 16) = *(int *)(v2 + 64);
          *(_QWORD *)(v39 + 24) = v33;
        }
        sub_1C001A5E8(Object, 1LL, 103LL);
        goto LABEL_48;
      }
      if ( (v33 & 0xC0000000) == 0xC0000000 )
      {
        v40 = *((_QWORD *)Object + 8);
        if ( *(_QWORD *)(v40 + 40) )
        {
          v41 = *(_QWORD *)(v40 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v40 + 24)) & *(_DWORD *)(v40 + 32));
          *(_DWORD *)v41 = 558658675;
          *(_QWORD *)(v41 + 8) = 0LL;
          *(_QWORD *)(v41 + 16) = *(int *)(v2 + 64);
          *(_QWORD *)(v41 + 24) = v33;
        }
        goto LABEL_67;
      }
      Pb = sub_1C0007F60(Object, (__int64)Irp);
      v33 = Pb;
      if ( Pb < 0 )
      {
LABEL_67:
        sub_1C001A5E8(Object, 2LL, 103LL);
        goto LABEL_49;
      }
      if ( *(_DWORD *)(v2 + 64) != 3 )
      {
        v34 = 103LL;
        v35 = Object;
LABEL_47:
        sub_1C001A5E8(v35, 1LL, v34);
        sub_1C0008478(v2, *(_QWORD *)(v2 + 1024), (__int64)&unk_1C0043688);
        sub_1C0006F80((__int64)Object);
        sub_1C0021C9C(Object);
LABEL_48:
        v33 = 0;
        goto LABEL_49;
      }
      v42 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 1048));
      v43 = (KSPIN_LOCK *)(v2 + 1048);
      if ( *(_QWORD *)(v2 + 1040) )
      {
        KeReleaseSpinLock(v43, v42);
        v44 = *(_QWORD *)(*(_QWORD *)(v2 + 1040) + 64LL);
        sub_1C0014520(v44, *(_DWORD *)v44, 0x4F445052u);
        if ( *(_QWORD *)(v44 + 1024) )
          v33 = Pb;
        else
          v33 = sub_1C0039D2C(*(_QWORD *)(v2 + 1040));
      }
      else
      {
        KeReleaseSpinLock(v43, v42);
        v45 = *((_QWORD *)Object + 8);
        v33 = 0;
        if ( *(_QWORD *)(v45 + 40) )
        {
          v46 = *(_QWORD *)(v45 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v45 + 24)) & *(_DWORD *)(v45 + 32));
          *(_DWORD *)v46 = 827551827;
          *(_QWORD *)(v46 + 8) = 0LL;
          *(_QWORD *)(v46 + 16) = *(int *)(v2 + 64);
          *(_QWORD *)(v46 + 24) = 0LL;
        }
      }
      v47 = *((_QWORD *)Object + 8);
      if ( *(_QWORD *)(v47 + 40) )
      {
        v48 = *(_QWORD *)(v47 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v47 + 24)) & *(_DWORD *)(v47 + 32));
        *(_DWORD *)v48 = 844329043;
        *(_QWORD *)(v48 + 8) = 0LL;
        *(_QWORD *)(v48 + 16) = *(int *)(v2 + 64);
        *(_QWORD *)(v48 + 24) = v33;
      }
      v34 = 106LL;
      v35 = Object;
      if ( v33 >= 0 )
        goto LABEL_47;
      sub_1C001A5E8(Object, 2LL, 106LL);
LABEL_49:
      sub_1C0016E1C(v36, (__int64)Irp, v10, v33, 0LL);
      return v33;
    case 1:
      *((_DWORD *)Irp + 12) = 0;
      v56 = *((_QWORD *)Object + 8);
      if ( !*(_QWORD *)(v56 + 40) )
        goto LABEL_26;
      v50 = *(_QWORD *)(v56 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v56 + 24)) & *(_DWORD *)(v56 + 32));
      *(_DWORD *)v50 = 1986884209;
      goto LABEL_80;
    case 2:
      v64 = sub_1C001A5E8(Object, 7LL, 101LL);
      v65 = *((_QWORD *)Object + 8);
      Pd = v64;
      if ( *(_QWORD *)(v65 + 40) )
      {
        v66 = *(_QWORD *)(v65 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v65 + 24)) & *(_DWORD *)(v65 + 32));
        *(_DWORD *)v66 = 1297245032;
        *(_QWORD *)(v66 + 8) = 0LL;
        *(_QWORD *)(v66 + 16) = 0LL;
        *(_QWORD *)(v66 + 24) = v64;
      }
      if ( v64 == 5 )
      {
        sub_1C0021DB4(Object, 0LL);
      }
      else
      {
        v67 = sub_1C001CA8C(Object, 11LL);
        v68 = (_DEVICE_OBJECT *)v67;
        if ( v67 )
        {
          v112 = *(_QWORD *)(v67 + 64);
          sub_1C0014520(v112, *(_DWORD *)v112, 0x4F445052u);
          if ( (unsigned int)sub_1C001C6DC(v68, 7LL, 101LL) != 5 )
          {
            if ( Pd == 1 )
              sub_1C00390E0(Object);
            sub_1C0038F18(v112);
          }
          sub_1C003A3CC(Object, v68);
          v70 = v112;
          v71 = *(void **)(v112 + 1080);
          if ( v71 )
          {
            ExFreePoolWithTag(v71, 0x70627375u);
            v70 = v112;
            *(_QWORD *)(v112 + 1080) = 0LL;
          }
          LOBYTE(v69) = 1;
          sub_1C0018A80(v68, v70 + 688, v69);
          KeWaitForSingleObject((PVOID)(v112 + 744), Executive, 0, 0, 0LL);
          sub_1C001C6DC(v68, 8LL, 101LL);
          sub_1C001C9EC(Object, v68, 11LL);
          sub_1C0021DB4(Object, 0LL);
          IoDeleteDevice(v68);
        }
      }
      sub_1C00368B4(Object);
      LOBYTE(v72) = 1;
      sub_1C0018A80(Object, v10, v72);
      if ( Pd != 5 )
      {
        sub_1C0033D38(Object);
        sub_1C0038F18(v2);
      }
      v74 = *(_QWORD *)(v2 + 1096);
      if ( *(_DWORD *)(v74 + 32) >= 0x12Cu )
      {
        v75 = *(void (__fastcall **)(_QWORD))(v74 + 880);
        if ( v75 )
          v75(*(_QWORD *)(v2 + 1088));
      }
      LOBYTE(v73) = 1;
      *((_DWORD *)Irp + 12) = 0;
      v76 = sub_1C0019B58((_DWORD)Object, 0, 0, v73, 1, 1, (__int64)Irp, 0LL);
      LOBYTE(v77) = 1;
      v78 = v76;
      sub_1C0018A80(Object, v2 + 688, v77);
      v79 = *((_QWORD *)Object + 8);
      if ( *(_QWORD *)(v79 + 40) )
      {
        v80 = *(_QWORD *)(v79 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v79 + 24)) & *(_DWORD *)(v79 + 32));
        *(_DWORD *)v80 = 1349804407;
        *(_QWORD *)(v80 + 8) = 0LL;
        *(_QWORD *)(v80 + 16) = 0LL;
        *(_QWORD *)(v80 + 24) = Object;
      }
      KeWaitForSingleObject((PVOID)(v2 + 744), Suspended, 0, 0, 0LL);
      v81 = *((_QWORD *)Object + 8);
      if ( *(_QWORD *)(v81 + 40) )
      {
        v82 = *(_QWORD *)(v81 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v81 + 24)) & *(_DWORD *)(v81 + 32));
        *(_DWORD *)v82 = 1146118519;
        *(_QWORD *)(v82 + 8) = 0LL;
        *(_QWORD *)(v82 + 16) = 0LL;
        *(_QWORD *)(v82 + 24) = Object;
      }
      sub_1C001A5E8(Object, 8LL, 101LL);
      v83 = *(void **)(v2 + 5024);
      if ( v83 )
      {
        IoUninitializeWorkItem(*(PIO_WORKITEM *)(v2 + 5024));
        ExFreePoolWithTag(v83, 0x70627375u);
        *(_QWORD *)(v2 + 5024) = 0LL;
      }
      v84 = *(void **)(v2 + 5976);
      if ( v84 )
      {
        ExFreePoolWithTag(v84, 0x70627375u);
        *(_QWORD *)(v2 + 5976) = 0LL;
      }
      sub_1C0041A64(Object);
      v86 = *(_QWORD *)(v2 + 5224);
      if ( v86 )
      {
        LOBYTE(v85) = 1;
        ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))qword_1C004A588)(v86, 1LL, v85, 0LL);
      }
      sub_1C00405FC(v86, v2 + 24);
      IoDetachDevice(*(PDEVICE_OBJECT *)(v2 + 1032));
      v87 = *(void **)(v2 + 5264);
      if ( v87 )
        ExFreePoolWithTag(v87, 0x70627375u);
      IoDeleteDevice(Object);
      return v78;
    case 3:
      *((_DWORD *)Irp + 12) = 0;
      v57 = *((_QWORD *)Object + 8);
      if ( !*(_QWORD *)(v57 + 40) )
        goto LABEL_26;
      v50 = *(_QWORD *)(v57 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v57 + 24)) & *(_DWORD *)(v57 + 32));
      *(_DWORD *)v50 = 1986884195;
      goto LABEL_80;
    case 4:
      sub_1C001A5E8(Object, 3LL, 102LL);
      v52 = sub_1C001CA8C(Object, 6LL);
      v54 = v52;
      if ( v52 )
      {
        sub_1C003A3CC(Object, v52);
        sub_1C001C9EC(Object, v54, 6LL);
      }
      LOBYTE(v53) = 1;
      sub_1C0018A80(Object, v10, v53);
      v15 = 0LL;
      sub_1C0033D38(Object);
      *((_DWORD *)Irp + 12) = 0;
      v55 = *((_QWORD *)Object + 8);
      if ( !*(_QWORD *)(v55 + 40) )
        goto LABEL_26;
      v50 = *(_QWORD *)(v55 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v55 + 24)) & *(_DWORD *)(v55 + 32));
      *(_DWORD *)v50 = 1347376211;
      goto LABEL_80;
    case 5:
      *((_DWORD *)Irp + 12) = 0;
      v49 = *((_QWORD *)Object + 8);
      if ( !*(_QWORD *)(v49 + 40) )
        goto LABEL_26;
      v50 = *(_QWORD *)(v49 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v49 + 24)) & *(_DWORD *)(v49 + 32));
      *(_DWORD *)v50 = 1886679921;
      goto LABEL_80;
    case 6:
      *((_DWORD *)Irp + 12) = 0;
      v51 = *((_QWORD *)Object + 8);
      if ( !*(_QWORD *)(v51 + 40) )
        goto LABEL_26;
      v50 = *(_QWORD *)(v51 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v51 + 24)) & *(_DWORD *)(v51 + 32));
      *(_DWORD *)v50 = 1886679907;
LABEL_80:
      *(_QWORD *)(v50 + 8) = 0LL;
      *(_QWORD *)(v50 + 16) = *(int *)(v2 + 64);
      *(_QWORD *)(v50 + 24) = 0LL;
      goto LABEL_26;
    case 7:
      if ( *(_DWORD *)(v5 + 8) )
        goto LABEL_26;
      Pa = (unsigned int *)Irp[7];
      v110 = 0LL;
      v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 1048));
      v18 = (KSPIN_LOCK *)(v2 + 1048);
      if ( *(_QWORD *)(v2 + 1040) )
      {
        KeReleaseSpinLock(v18, v17);
        v37 = *(_QWORD *)(*(_QWORD *)(v2 + 1040) + 64LL);
        sub_1C0014520(v37, *(_DWORD *)v37, 0x4F445052u);
        if ( *(_QWORD *)(v37 + 1024) )
        {
          v15 = v10;
        }
        else
        {
          v19 = sub_1C0039D2C(*(_QWORD *)(v2 + 1040));
          v15 = v10;
          if ( v19 < 0 )
            goto LABEL_138;
        }
      }
      else
      {
        KeReleaseSpinLock(v18, v17);
        v19 = sub_1C001D608(Object, &v99);
        if ( (v19 & 0xC0000000) == 0xC0000000 )
          goto LABEL_138;
        sub_1C0021DB4(Object, v99);
      }
      v20 = 16;
      if ( !Pa || !*Pa )
        goto LABEL_19;
      v88 = 8 * *Pa + 16;
      v20 = -1;
      if ( v88 >= 0x10 )
        v20 = 8 * *Pa + 16;
      v19 = 8 * *Pa >= 0xFFFFFFF0 ? 0xC0000095 : 0;
      if ( v88 >= 0x10 )
      {
LABEL_19:
        v110 = 0LL;
        v111 = v20;
        v21 = ExAllocatePoolWithTag(PagedPool, v20, 0x70627375u);
        v22 = v21;
        if ( v21 )
        {
          sub_1C0023700(v21, 0LL, v111);
          *(_DWORD *)v22 = 1;
          v22[1] = *(_QWORD *)(v2 + 1040);
          v110 = v22;
          ObfReferenceObject(*(PVOID *)(v2 + 1040));
          v23 = Pa;
          if ( Pa && *Pa )
          {
            *(_DWORD *)v22 = *Pa + 1;
            memmove(v22 + 2, Pa + 2, 8LL * *Pa);
            v23 = Pa;
          }
          v19 = 0;
LABEL_22:
          if ( v23 )
            ExFreePoolWithTag(v23, 0);
          if ( v19 < 0 )
          {
            sub_1C0016E1C((__int64)v23, (__int64)Irp, v10, v19, 0LL);
            sub_1C001A5E8(Object, *(unsigned int *)(v2 + 64), 104LL);
            return v19;
          }
          sub_1C001A5E8(Object, *(unsigned int *)(v2 + 64), 105LL);
          Irp[7] = v110;
          *((_DWORD *)Irp + 12) = v19;
LABEL_26:
          v24 = *((_QWORD *)Object + 8);
          if ( *(_DWORD *)v24 != 1329874504 )
            KeBugCheckEx(0xFEu, 6uLL, v24, 0x4F444648uLL, 0LL);
          ++*((_BYTE *)Irp + 67);
          Irp[23] += 72LL;
          if ( v15 )
          {
            sub_1C0018BF0(*(_QWORD *)(v15 + 16), Irp);
            sub_1C0018A80(*(_QWORD *)(v15 + 16), v15, 0LL);
          }
          return IofCallDriver(*(PDEVICE_OBJECT *)(v24 + 1032), (PIRP)Irp);
        }
        v19 = -1073741670;
      }
LABEL_138:
      v23 = Pa;
      goto LABEL_22;
    case 0x14:
      if ( (*(_DWORD *)(v2 + 1676) & 0x40) != 0 )
      {
        v92 = *((_QWORD *)Object + 8);
        if ( *(_QWORD *)(v92 + 40) )
        {
          v93 = *(_QWORD *)(v92 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v92 + 24)) & *(_DWORD *)(v92 + 32));
          *(_DWORD *)v93 = 558253136;
          *(_QWORD *)(v93 + 8) = 0LL;
          *(_QWORD *)(v93 + 16) = 0LL;
          *(_QWORD *)(v93 + 24) = Object;
        }
        Irp[7] |= 4uLL;
      }
      else
      {
        if ( (*(_DWORD *)(v2 + 1328) & 0x10) == 0 )
          goto LABEL_53;
        v94 = *((_QWORD *)Object + 8);
        if ( *(_QWORD *)(v94 + 40) )
        {
          v95 = *(_QWORD *)(v94 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v94 + 24)) & *(_DWORD *)(v94 + 32));
          *(_DWORD *)v95 = 558124370;
          *(_QWORD *)(v95 + 8) = 0LL;
          *(_QWORD *)(v95 + 16) = 0LL;
          *(_QWORD *)(v95 + 24) = Object;
        }
        Irp[7] |= 8uLL;
      }
      *((_DWORD *)Irp + 12) = 0;
LABEL_53:
      if ( !*(_BYTE *)(v2 + 2096) )
        goto LABEL_26;
      KeInitializeEvent(&v102, NotificationEvent, 0);
      LOBYTE(v96) = 1;
      v97 = sub_1C0019B58(
              (_DWORD)Object,
              (unsigned int)&sub_1C0021D90,
              (unsigned int)&v102,
              v96,
              1,
              1,
              (__int64)Irp,
              v10);
      v33 = v97;
      if ( v97 == 259 )
      {
        KeWaitForSingleObject(&v102, Executive, 0, 0, 0LL);
        v33 = *((_DWORD *)Irp + 12);
      }
      if ( v33 >= 0 )
      {
        if ( (*(_DWORD *)(v2 + 1676) & 0x40) != 0 )
        {
          Irp[7] |= 4uLL;
        }
        else if ( (*(_DWORD *)(v2 + 1328) & 0x10) != 0 )
        {
          Irp[7] |= 8uLL;
        }
      }
      sub_1C0016E1C(v98, (__int64)Irp, v10, v33, Irp[7]);
      return v33;
    case 0x16:
      Pe = *(_DWORD *)(v5 + 16);
      KeInitializeEvent(&v101, NotificationEvent, 0);
      LOBYTE(v89) = 1;
      v33 = sub_1C0019B58(
              (_DWORD)Object,
              (unsigned int)&sub_1C0021D90,
              (unsigned int)&v101,
              v89,
              1,
              1,
              (__int64)Irp,
              v10);
      if ( v33 == 259 )
      {
        KeWaitForSingleObject(&v101, Executive, 0, 0, 0LL);
        v33 = *((_DWORD *)Irp + 12);
      }
      if ( v33 >= 0 && (unsigned int)(Pe - 1) <= 2 )
      {
        if ( *(_BYTE *)(v5 + 8) )
          v33 = sub_1C00410E8();
        if ( v33 >= 0 )
        {
          if ( *(_BYTE *)(v5 + 8) )
            _InterlockedIncrement((volatile signed __int32 *)(v2 + 6072));
          else
            _InterlockedDecrement((volatile signed __int32 *)(v2 + 6072));
          if ( *(_DWORD *)(v5 + 16) == 2 )
          {
            if ( *(_BYTE *)(v5 + 8) )
              _InterlockedIncrement((volatile signed __int32 *)(v2 + 6076));
            else
              _InterlockedDecrement((volatile signed __int32 *)(v2 + 6076));
          }
          if ( *(_DWORD *)(v2 + 6072) )
            *((_DWORD *)Object + 12) &= ~0x2000u;
          else
            *((_DWORD *)Object + 12) |= 0x2000u;
        }
      }
      v91 = *((_QWORD *)Object + 8);
      if ( *(_QWORD *)(v91 + 40) )
      {
        v90 = *(_QWORD *)(v91 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v91 + 24)) & *(_DWORD *)(v91 + 32));
        *(_DWORD *)v90 = 1869509988;
        *(_QWORD *)(v90 + 8) = 0LL;
        *(_QWORD *)(v90 + 16) = *(int *)(v2 + 64);
        *(_QWORD *)(v90 + 24) = v33;
      }
      sub_1C0016E1C(v90, (__int64)Irp, v10, v33, 0LL);
      return v33;
    case 0x17:
      v58 = sub_1C001A5E8(Object, 5LL, 100LL);
      v59 = *((_QWORD *)Object + 8);
      Pc = v58;
      if ( *(_QWORD *)(v59 + 40) )
      {
        v60 = *(_QWORD *)(v59 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v59 + 24)) & *(_DWORD *)(v59 + 32));
        *(_DWORD *)v60 = 1381196648;
        *(_QWORD *)(v60 + 8) = 0LL;
        *(_QWORD *)(v60 + 16) = -1LL;
        *(_QWORD *)(v60 + 24) = 0LL;
      }
      v61 = sub_1C001CA8C(Object, 10LL);
      v63 = v61;
      if ( v61 )
      {
        sub_1C001C6DC(v61, 4LL, 100LL);
        sub_1C001C9EC(Object, v63, 10LL);
      }
      if ( Pc != 3 )
      {
        LOBYTE(v62) = 1;
        sub_1C0018A80(Object, v10, v62);
        v15 = 0LL;
        sub_1C0033D38(Object);
      }
      sub_1C0038F18(v2);
      goto LABEL_26;
    default:
      goto LABEL_26;
  }
}
