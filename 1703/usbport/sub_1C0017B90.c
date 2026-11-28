/*
 * XREFs of sub_1C0017B90 @ 0x1C0017B90
 * Callers:
 *     sub_1C0017B50 @ 0x1C0017B50 (sub_1C0017B50.c)
 * Callees:
 *     sub_1C00075B8 @ 0x1C00075B8 (sub_1C00075B8.c)
 *     sub_1C0008134 @ 0x1C0008134 (sub_1C0008134.c)
 *     sub_1C0008170 @ 0x1C0008170 (sub_1C0008170.c)
 *     sub_1C0008478 @ 0x1C0008478 (sub_1C0008478.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0016E1C @ 0x1C0016E1C (sub_1C0016E1C.c)
 *     sub_1C0017004 @ 0x1C0017004 (sub_1C0017004.c)
 *     sub_1C001820C @ 0x1C001820C (sub_1C001820C.c)
 *     sub_1C0018A80 @ 0x1C0018A80 (sub_1C0018A80.c)
 *     sub_1C0018BF0 @ 0x1C0018BF0 (sub_1C0018BF0.c)
 *     sub_1C001C6DC @ 0x1C001C6DC (sub_1C001C6DC.c)
 *     sub_1C001FBC0 @ 0x1C001FBC0 (sub_1C001FBC0.c)
 *     sub_1C0021E68 @ 0x1C0021E68 (sub_1C0021E68.c)
 *     sub_1C0023240 @ 0x1C0023240 (sub_1C0023240.c)
 *     memmove @ 0x1C00233C0 (memmove.c)
 *     sub_1C0023700 @ 0x1C0023700 (sub_1C0023700.c)
 *     sub_1C0038F18 @ 0x1C0038F18 (sub_1C0038F18.c)
 *     sub_1C00390E0 @ 0x1C00390E0 (sub_1C00390E0.c)
 *     sub_1C0039D2C @ 0x1C0039D2C (sub_1C0039D2C.c)
 *     sub_1C003A3CC @ 0x1C003A3CC (sub_1C003A3CC.c)
 */

__int64 __fastcall sub_1C0017B90(_DEVICE_OBJECT *DeviceObject, PIRP Irp)
{
  ULONG_PTR v2; // rbp
  __int64 v5; // rax
  _DWORD *v6; // r13
  __int64 v7; // r12
  int v8; // ecx
  __int64 v9; // rcx
  _BYTE *PoolWithTag; // rbx
  __int64 v11; // rdi
  _QWORD *v12; // rcx
  unsigned int v13; // eax
  struct _KEVENT *v14; // r14
  int v15; // r12d
  _QWORD *v16; // rdi
  __int64 v17; // rdi
  KSPIN_LOCK *v18; // rbp
  KIRQL v19; // al
  _QWORD *v20; // rdi
  _QWORD *v21; // rcx
  _IRP *v22; // rdx
  __int64 v23; // rdi
  KIRQL v24; // r15
  __int64 v25; // rdx
  _QWORD *v26; // rcx
  int v28; // ecx
  int v29; // ecx
  _OWORD *v30; // rax
  bool v31; // zf
  __int64 v32; // rdx
  _QWORD *v33; // rax
  ULONG_PTR v34; // rdi
  __int64 v35; // rax
  __int64 v36; // r8
  __int64 v37; // rdx
  __int64 v38; // rax
  int *v39; // rdi
  int v40; // edx
  __int128 *p_Src; // r13
  unsigned int v42; // ecx
  unsigned int v43; // r12d
  _QWORD *v44; // rax
  _QWORD *v45; // r15
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // rdx
  __int64 v49; // r8
  void *v50; // rcx
  void *v51; // rcx
  __int64 v52; // r8
  char v53; // r13
  PIRP v54; // rax
  PIRP v55; // rdi
  __int64 v56; // rax
  __int64 v57; // rcx
  _QWORD *v58; // [rsp+30h] [rbp-C8h]
  KIRQL v59; // [rsp+38h] [rbp-C0h]
  int v60; // [rsp+3Ch] [rbp-BCh]
  _QWORD *v61; // [rsp+40h] [rbp-B8h]
  PDEVICE_OBJECT DeviceObjecta; // [rsp+50h] [rbp-A8h]
  struct _KEVENT Event; // [rsp+58h] [rbp-A0h] BYREF
  __int128 _Src; // [rsp+70h] [rbp-88h] BYREF
  __int64 v65; // [rsp+80h] [rbp-78h]
  int v66; // [rsp+88h] [rbp-70h]
  _OWORD v67[2]; // [rsp+90h] [rbp-68h] BYREF

  v2 = *((_QWORD *)DeviceObject + 8);
  v58 = (_QWORD *)*((_QWORD *)Irp + 7);
  if ( *(_DWORD *)v2 != 1329877074 )
    KeBugCheckEx(0xFEu, 6uLL, v2, 0x4F445052uLL, 0LL);
  v5 = *(_QWORD *)(v2 + 16);
  v6 = *(_DWORD **)(v5 + 64);
  if ( *v6 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(v5 + 64), 0x4F444648uLL, 0LL);
  v7 = *((_QWORD *)Irp + 23);
  v8 = *(unsigned __int8 *)(v7 + 1);
  *(_DWORD *)(v2 + 68) = v8;
  *(_BYTE *)((((unsigned __int8)_InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 72), 1u) + 1) & 0xF) + v2 + 76) = v8;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x70627375u);
  if ( PoolWithTag )
  {
    *(_QWORD *)PoolWithTag = 0LL;
    *((_QWORD *)PoolWithTag + 1) = 0LL;
    *((_QWORD *)PoolWithTag + 2) = 0LL;
    *((_QWORD *)PoolWithTag + 3) = 0LL;
    *((_QWORD *)PoolWithTag + 4) = 0LL;
    *((_QWORD *)PoolWithTag + 5) = 0LL;
    *((_QWORD *)PoolWithTag + 6) = 0LL;
  }
  else
  {
    PoolWithTag = (_BYTE *)(*((_QWORD *)DeviceObject + 8) + 552LL);
  }
  if ( !PoolWithTag )
  {
    sub_1C0016E1C(v9, (__int64)Irp, 0LL, -1073741670, 0LL);
    return 3221225626LL;
  }
  v11 = *((_QWORD *)DeviceObject + 8);
  v59 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v11 + 512));
  *((_DWORD *)PoolWithTag + 6) = 1380927861;
  *((_QWORD *)PoolWithTag + 2) = DeviceObject;
  if ( PoolWithTag == (_BYTE *)(v11 + 552) )
  {
    *((_WORD *)PoolWithTag + 24) = 256;
    ++*(_DWORD *)(v11 + 544);
  }
  else
  {
    *((_DWORD *)PoolWithTag + 7) = 1886285904;
    *((_WORD *)PoolWithTag + 24) = 1;
    *((_QWORD *)PoolWithTag + 4) = Irp;
    *((_QWORD *)PoolWithTag + 5) = Irp;
    v12 = *(_QWORD **)(v11 + 536);
    if ( *v12 != v11 + 528 )
      __fastfail(3u);
    *(_QWORD *)PoolWithTag = v11 + 528;
    *((_QWORD *)PoolWithTag + 1) = v12;
    *v12 = PoolWithTag;
    *(_QWORD *)(v11 + 536) = PoolWithTag;
  }
  ++*(_DWORD *)(v11 + 520);
  KeReadStateEvent((PRKEVENT)(v11 + 744));
  KeReleaseSpinLock((PKSPIN_LOCK)(v11 + 512), v59);
  v13 = *(unsigned __int8 *)(v7 + 1);
  v14 = 0LL;
  if ( v13 == 8 )
  {
    v15 = sub_1C001820C(*(_QWORD *)(v2 + 16), DeviceObject, Irp);
  }
  else if ( v13 < 0x13 && v13 >= 0xA )
  {
LABEL_15:
    v15 = *((_DWORD *)Irp + 12);
  }
  else if ( v13 == 19 )
  {
    v28 = *(_DWORD *)(v7 + 8);
    if ( !v28 )
    {
      v66 = 0;
      v38 = *(_QWORD *)(v2 + 16);
      _Src = xmmword_1C0043E18;
      v39 = *(int **)(v38 + 64);
      v65 = 0x4200550048005FLL;
      v40 = *v39;
      v67[0] = xmmword_1C0043AA8;
      v67[1] = xmmword_1C0043AB8;
      sub_1C0014520((ULONG_PTR)v39, v40, 0x4F444648u);
      p_Src = &_Src;
      v42 = 28;
      if ( (v39[330] & 0x10) != 0 )
      {
        p_Src = v67;
        v42 = 32;
      }
      v43 = v42;
      v16 = 0LL;
      v61 = 0LL;
      v44 = ExAllocatePoolWithTag(PagedPool, v42, 0x70627375u);
      v45 = v44;
      if ( v44 )
      {
        sub_1C0023700(v44, 0LL, v43);
        v61 = v45;
        v16 = v45;
        memmove(v45, p_Src, v43);
      }
      v46 = *(_QWORD *)(*(_QWORD *)(v2 + 16) + 64LL);
      if ( *(_QWORD *)(v46 + 40) )
      {
        v47 = *(_QWORD *)(v46 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v46 + 24)) & *(_DWORD *)(v46 + 32));
        *(_DWORD *)v47 = 1684624964;
        *(_QWORD *)(v47 + 8) = v61;
        *(_QWORD *)(v47 + 16) = 0LL;
        *(_QWORD *)(v47 + 24) = 0LL;
      }
      v15 = 0;
      goto LABEL_18;
    }
    v29 = v28 - 1;
    if ( !v29 )
    {
      v34 = *(_QWORD *)(*(_QWORD *)(v2 + 16) + 64LL);
      sub_1C0014520(v34, *(_DWORD *)v34, 0x4F444648u);
      v35 = sub_1C001FBC0(
              *(_QWORD *)(v2 + 16),
              *(unsigned __int16 *)(v34 + 1364),
              *(unsigned __int16 *)(v34 + 1366),
              *(unsigned __int8 *)(v34 + 1368));
      v16 = (_QWORD *)v35;
      v36 = *(_QWORD *)(*(_QWORD *)(v2 + 16) + 64LL);
      if ( *(_QWORD *)(v36 + 40) )
      {
        v37 = *(_QWORD *)(v36 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v36 + 24)) & *(_DWORD *)(v36 + 32));
        *(_DWORD *)v37 = 1684625224;
        *(_QWORD *)(v37 + 8) = v35;
        *(_QWORD *)(v37 + 16) = 0LL;
        *(_QWORD *)(v37 + 24) = 0LL;
      }
      v15 = 0;
      goto LABEL_18;
    }
    if ( (unsigned int)(v29 - 1) <= 1 )
    {
      v16 = 0LL;
      v15 = 0;
      goto LABEL_18;
    }
    v15 = *((_DWORD *)Irp + 12);
  }
  else
  {
    switch ( *(_BYTE *)(v7 + 1) )
    {
      case 0:
        v31 = *(_DWORD *)(v2 + 64) == 1;
        *(_BYTE *)(v2 + 1116) = 0;
        if ( v31 )
          goto LABEL_44;
        sub_1C0008170(*(_QWORD *)(v2 + 16));
        sub_1C0008134(*(_QWORD *)(v2 + 16));
        if ( (v6[330] & 0x10) != 0 )
          sub_1C0021E68(v6);
        *(_DWORD *)(v2 + 440) = 1;
        PoSetPowerState(DeviceObject, DevicePowerState, (POWER_STATE)1);
        if ( *(_QWORD *)(v2 + 1024) || (v15 = sub_1C0039D2C(DeviceObject), v15 >= 0) )
        {
          v32 = *(_QWORD *)(v2 + 1024);
          if ( !*(_QWORD *)(v32 + 472) )
            sub_1C00075B8(DeviceObject, v32 + 464);
          sub_1C0008478(v2, (__int64)DeviceObject, (__int64)&unk_1C0043600);
          sub_1C001C6DC(DeviceObject, 1LL, 3LL);
          v15 = 0;
        }
        else
        {
          sub_1C001C6DC(DeviceObject, 2LL, 3LL);
        }
        break;
      case 1:
      case 3:
      case 5:
      case 6:
        goto LABEL_44;
      case 2:
        if ( (unsigned int)sub_1C001C6DC(DeviceObject, 7LL, 1LL) == 4 )
        {
          sub_1C003A3CC(*(_QWORD *)(v2 + 16), DeviceObject);
          v50 = *(void **)(v2 + 1080);
          if ( v50 )
          {
            ExFreePoolWithTag(v50, 0x70627375u);
            *(_QWORD *)(v2 + 1080) = 0LL;
          }
          v51 = *(void **)(v2 + 1104);
          if ( v51 )
          {
            ExFreePoolWithTag(v51, 0x70627375u);
            *(_QWORD *)(v2 + 1104) = 0LL;
          }
          sub_1C0018BF0(*((_QWORD *)PoolWithTag + 2), Irp);
          sub_1C0017004((__int64)PoolWithTag);
          LOBYTE(v52) = 1;
          PoolWithTag = 0LL;
          sub_1C0018A80(DeviceObject, v2 + 688, v52);
          KeWaitForSingleObject((PVOID)(v2 + 744), Executive, 0, 0, 0LL);
          sub_1C001C6DC(DeviceObject, 8LL, 1LL);
          IoDeleteDevice(DeviceObject);
LABEL_44:
          v15 = 0;
          break;
        }
        v48 = 6LL;
        v49 = 1LL;
LABEL_74:
        sub_1C001C6DC(DeviceObject, v48, v49);
        if ( v6[16] != 1 )
          goto LABEL_44;
        sub_1C00390E0(*(PVOID *)(v2 + 16));
        v15 = 0;
        break;
      case 4:
        v48 = 3LL;
        v49 = 2LL;
        goto LABEL_74;
      case 7:
        if ( *(_DWORD *)(v7 + 8) != 4 )
          goto LABEL_15;
        v16 = ExAllocatePoolWithTag(PagedPool, 0x10uLL, 0x70627375u);
        if ( v16 )
        {
          *v16 = 0LL;
          v16[1] = 0LL;
          *(_DWORD *)v16 = 1;
          ObfReferenceObject(DeviceObject);
          v16[1] = DeviceObject;
          v15 = 0;
        }
        else
        {
          v15 = -1073741670;
          v16 = 0LL;
        }
        goto LABEL_18;
      case 9:
        v30 = *(_OWORD **)(v7 + 8);
        *v30 = *(_OWORD *)(v2 + 444);
        v30[1] = *(_OWORD *)(v2 + 460);
        v30[2] = *(_OWORD *)(v2 + 476);
        v30[3] = *(_OWORD *)(v2 + 492);
        goto LABEL_44;
      case 0x15:
        v33 = ExAllocatePoolWithTag(PagedPool, 0x18uLL, 0x70627375u);
        if ( !v33 )
          goto LABEL_96;
        v15 = 0;
        v16 = v33;
        *(_OWORD *)v33 = xmmword_1C0043DB0;
        v33[2] = 15LL;
        goto LABEL_18;
      case 0x16:
        v53 = *(_BYTE *)(v7 + 8);
        v60 = *(_DWORD *)(v7 + 16);
        DeviceObjecta = IoGetAttachedDevice(*(PDEVICE_OBJECT *)(v2 + 16));
        v54 = IoAllocateIrp(*((_BYTE *)DeviceObjecta + 76), 0);
        v55 = v54;
        if ( !v54 )
        {
LABEL_96:
          v15 = -1073741670;
          break;
        }
        *((_DWORD *)v54 + 12) = -1073741637;
        KeInitializeEvent(&Event, NotificationEvent, 0);
        v56 = *((_QWORD *)v55 + 23);
        *(_QWORD *)(v56 - 16) = &sub_1C0021D90;
        *(_QWORD *)(v56 - 8) = &Event;
        *(_BYTE *)(v56 - 69) = -32;
        v57 = *((_QWORD *)v55 + 23);
        *(_BYTE *)(v57 - 72) = *(_BYTE *)v7;
        *(_BYTE *)(v57 - 71) = *(_BYTE *)(v7 + 1);
        *(_QWORD *)(v57 - 24) = *(_QWORD *)(v7 + 48);
        *(_DWORD *)(v57 - 56) = v60;
        *(_BYTE *)(v57 - 64) = v53;
        if ( IofCallDriver(DeviceObjecta, v55) == 259 )
          KeWaitForSingleObject(&Event, Suspended, 0, 0, 0LL);
        v15 = *((_DWORD *)v55 + 12);
        IoFreeIrp(v55);
        if ( v15 < 0 || (unsigned int)(v60 - 1) > 2 )
          break;
        if ( v53 )
          _InterlockedIncrement((volatile signed __int32 *)(v2 + 1152));
        else
          _InterlockedDecrement((volatile signed __int32 *)(v2 + 1152));
        v16 = v58;
        if ( *(_DWORD *)(v2 + 1152) )
          *((_DWORD *)DeviceObject + 12) &= ~0x2000u;
        else
          *((_DWORD *)DeviceObject + 12) |= 0x2000u;
        goto LABEL_18;
      case 0x17:
        if ( (unsigned int)sub_1C001C6DC(DeviceObject, 5LL, 0LL) == 3 )
          goto LABEL_44;
        if ( v6[16] == 1 )
          sub_1C00390E0(*(PVOID *)(v2 + 16));
        sub_1C0038F18(v2);
        v15 = 0;
        break;
      default:
        goto LABEL_15;
    }
  }
  v16 = v58;
LABEL_18:
  *((_DWORD *)Irp + 12) = v15;
  *((_QWORD *)Irp + 7) = v16;
  if ( PoolWithTag )
  {
    v17 = *(_QWORD *)(*((_QWORD *)PoolWithTag + 2) + 64LL);
    v18 = (KSPIN_LOCK *)(v17 + 512);
    v19 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v17 + 512));
    v20 = (_QWORD *)(v17 + 528);
    v21 = (_QWORD *)*v20;
    if ( (_QWORD *)*v20 != v20 )
    {
      while ( 1 )
      {
        v22 = (_IRP *)v21[4];
        if ( v22 == Irp )
        {
          if ( v22 )
            break;
        }
        v21 = (_QWORD *)*v21;
        if ( v21 == v20 )
          goto LABEL_25;
      }
      v21[4] = 0LL;
      *((_BYTE *)v21 + 49) = 1;
    }
LABEL_25:
    KeReleaseSpinLock(v18, v19);
    v23 = *(_QWORD *)(*((_QWORD *)PoolWithTag + 2) + 64LL);
    v24 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v23 + 512));
    if ( PoolWithTag == (_BYTE *)(v23 + 552) )
    {
      --*(_DWORD *)(v23 + 544);
    }
    else
    {
      v25 = *(_QWORD *)PoolWithTag;
      v26 = (_QWORD *)*((_QWORD *)PoolWithTag + 1);
      if ( *(_BYTE **)(*(_QWORD *)PoolWithTag + 8LL) != PoolWithTag || (_BYTE *)*v26 != PoolWithTag )
        __fastfail(3u);
      *v26 = v25;
      *(_QWORD *)(v25 + 8) = v26;
      *(_QWORD *)PoolWithTag = 0LL;
      *((_QWORD *)PoolWithTag + 1) = 0LL;
    }
    --*(_DWORD *)(v23 + 520);
    if ( *((_DWORD *)PoolWithTag + 7) == 1836348225 && --*(_DWORD *)(v23 + 524) == -1 )
      KeSetEvent((PRKEVENT)(v23 + 776), 1, 0);
    if ( !*(_DWORD *)(v23 + 520) )
      KeSetEvent((PRKEVENT)(v23 + 664), 1, 0);
    if ( *(_QWORD *)(v23 + 528) == v23 + 528 )
      v14 = (struct _KEVENT *)(v23 + 744);
    if ( PoolWithTag[48] )
    {
      ExFreePoolWithTag(PoolWithTag, 0);
    }
    else if ( PoolWithTag != (_BYTE *)(v23 + 552) )
    {
      sub_1C0023700(PoolWithTag, 0LL, 56LL);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v23 + 512), v24);
    if ( v14 )
      KeSetEvent(v14, 1, 0);
  }
  IofCompleteRequest(Irp, 0);
  return (unsigned int)v15;
}
