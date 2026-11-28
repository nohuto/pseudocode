/*
 * XREFs of sub_1C0011110 @ 0x1C0011110
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0002D8C @ 0x1C0002D8C (sub_1C0002D8C.c)
 *     sub_1C00115A0 @ 0x1C00115A0 (sub_1C00115A0.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0016E1C @ 0x1C0016E1C (sub_1C0016E1C.c)
 *     sub_1C0020738 @ 0x1C0020738 (sub_1C0020738.c)
 *     sub_1C0021EAC @ 0x1C0021EAC (sub_1C0021EAC.c)
 *     sub_1C0021F28 @ 0x1C0021F28 (sub_1C0021F28.c)
 *     sub_1C0021FE8 @ 0x1C0021FE8 (sub_1C0021FE8.c)
 *     sub_1C0023700 @ 0x1C0023700 (sub_1C0023700.c)
 *     sub_1C0036A30 @ 0x1C0036A30 (sub_1C0036A30.c)
 *     sub_1C0039EB8 @ 0x1C0039EB8 (sub_1C0039EB8.c)
 *     sub_1C003DE68 @ 0x1C003DE68 (sub_1C003DE68.c)
 *     sub_1C003DFE0 @ 0x1C003DFE0 (sub_1C003DFE0.c)
 *     sub_1C003E2C0 @ 0x1C003E2C0 (sub_1C003E2C0.c)
 *     sub_1C003E39C @ 0x1C003E39C (sub_1C003E39C.c)
 *     sub_1C003E5CC @ 0x1C003E5CC (sub_1C003E5CC.c)
 *     sub_1C003E658 @ 0x1C003E658 (sub_1C003E658.c)
 *     sub_1C003EAD4 @ 0x1C003EAD4 (sub_1C003EAD4.c)
 */

__int64 __fastcall sub_1C0011110(_DEVICE_OBJECT *DeviceObject, PIRP Irp)
{
  __int64 v2; // rdi
  unsigned __int8 *v3; // r13
  char v5; // bp
  char v6; // al
  unsigned int v8; // r15d
  KIRQL v9; // dl
  int v10; // eax
  _BYTE *PoolWithTag; // rsi
  __int64 v12; // rdi
  _QWORD *v13; // rcx
  __int64 v14; // rcx
  ULONG_PTR v15; // rbp
  __int64 v16; // r9
  unsigned int v17; // eax
  __int64 v19; // rax
  _DWORD *v20; // rcx
  _DWORD *v21; // rdx
  struct _KEVENT *v22; // r14
  __int64 v23; // rdi
  KSPIN_LOCK *v24; // rbp
  KIRQL v25; // al
  _QWORD *v26; // rdi
  _QWORD *v27; // rcx
  _IRP *v28; // rdx
  __int64 v29; // rdi
  KIRQL v30; // r12
  __int64 v31; // rdx
  _QWORD *v32; // rcx
  int v33; // ecx
  int v34; // ecx
  int v35; // ecx
  __int64 v36; // rax
  __int64 v37; // rdx
  int v38; // eax
  unsigned int v39; // eax
  unsigned int v40; // eax
  unsigned int v41; // eax
  unsigned int v42; // eax
  _DEVICE_OBJECT **v43; // rcx
  ULONG_PTR v44; // rdi
  unsigned int v45; // eax
  unsigned int v46; // eax
  unsigned int v47; // eax
  KIRQL v48; // [rsp+60h] [rbp+8h]

  v2 = *((_QWORD *)DeviceObject + 8);
  v3 = (unsigned __int8 *)*((_QWORD *)Irp + 23);
  v5 = 0;
  v6 = 0;
  v8 = 0;
  if ( *(_DWORD *)v2 == 1329877074 )
  {
    v5 = 1;
    v6 = 1;
  }
  else if ( *(_DWORD *)v2 == 1329874504 )
  {
    v5 = 0;
    v6 = 1;
  }
  if ( *v3 == 22 && v6 )
  {
    v35 = v3[1];
    *(_DWORD *)(v2 + 92) = v35;
    v36 = ((unsigned __int8)_InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 96), 1u) + 1) & 0xF;
    v37 = (unsigned int)v36;
    *(_BYTE *)(v36 + v2 + 100) = v35;
    if ( (_BYTE)v35 )
    {
      if ( (unsigned __int8)(v35 - 2) > 1u )
      {
        v38 = -1;
        goto LABEL_55;
      }
      v38 = *((_DWORD *)v3 + 6);
      if ( *((_DWORD *)v3 + 4) )
      {
LABEL_55:
        *(_DWORD *)(v2 + 4 * v37 + 116) = v38;
        goto LABEL_4;
      }
    }
    else
    {
      v38 = *((_DWORD *)v3 + 2);
    }
    v38 |= 0x80000000;
    goto LABEL_55;
  }
LABEL_4:
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 512));
  v10 = *(_DWORD *)(v2 + 64);
  if ( v10 != 5 && v10 != 7 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 512), v9);
    goto LABEL_7;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 512), v9);
  if ( v5 )
  {
    if ( *v3 == 22 )
    {
      *((_DWORD *)Irp + 12) = 0;
LABEL_123:
      PoStartNextPowerIrp(Irp);
      goto LABEL_43;
    }
  }
  else
  {
    if ( *v3 == 22 )
    {
      v8 = -1073741130;
      *((_DWORD *)Irp + 12) = -1073741130;
      goto LABEL_123;
    }
    if ( *v3 != 27 )
    {
      v8 = -1073741130;
      *((_DWORD *)Irp + 12) = -1073741130;
LABEL_43:
      IofCompleteRequest(Irp, 0);
      return v8;
    }
  }
LABEL_7:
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
    v8 = -1073741670;
    *((_DWORD *)Irp + 12) = -1073741670;
    goto LABEL_43;
  }
  v12 = *((_QWORD *)DeviceObject + 8);
  v48 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v12 + 512));
  *((_DWORD *)PoolWithTag + 6) = 1380927861;
  *((_QWORD *)PoolWithTag + 2) = DeviceObject;
  if ( PoolWithTag == (_BYTE *)(v12 + 552) )
  {
    *((_WORD *)PoolWithTag + 24) = 256;
    ++*(_DWORD *)(v12 + 544);
  }
  else
  {
    *((_DWORD *)PoolWithTag + 7) = 1347570025;
    *((_WORD *)PoolWithTag + 24) = 1;
    *((_QWORD *)PoolWithTag + 4) = Irp;
    *((_QWORD *)PoolWithTag + 5) = Irp;
    v13 = *(_QWORD **)(v12 + 536);
    if ( *v13 != v12 + 528 )
      __fastfail(3u);
    *(_QWORD *)PoolWithTag = v12 + 528;
    *((_QWORD *)PoolWithTag + 1) = v13;
    *v13 = PoolWithTag;
    *(_QWORD *)(v12 + 536) = PoolWithTag;
  }
  ++*(_DWORD *)(v12 + 520);
  KeReadStateEvent((PRKEVENT)(v12 + 744));
  KeReleaseSpinLock((PKSPIN_LOCK)(v12 + 512), v48);
  v14 = *v3;
  if ( (_DWORD)v14 == 15 )
  {
    if ( !v5 )
      return (unsigned int)sub_1C003DFE0(DeviceObject, Irp, PoolWithTag);
    v15 = *((_QWORD *)DeviceObject + 8);
    v16 = *((_QWORD *)Irp + 23);
    if ( *(_DWORD *)v15 != 1329877074 )
      KeBugCheckEx(0xFEu, 6uLL, v15, 0x4F445052uLL, 0LL);
    v17 = *(_DWORD *)(v16 + 24);
    if ( v17 == 2228227 )
      return (unsigned int)sub_1C00115A0(DeviceObject, *(_QWORD *)(v15 + 16), Irp, *(_QWORD *)(v16 + 8), PoolWithTag);
    if ( v17 == 2228243 )
    {
      v19 = *(_QWORD *)(v15 + 16);
      v20 = *(_DWORD **)(v16 + 8);
      v21 = *(_DWORD **)(v19 + 64);
      if ( *v21 != 1329874504 )
        KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(v19 + 64), 0x4F444648uLL, 0LL);
      if ( v20 )
      {
        *v20 = 3;
        if ( (v21[419] & 0x20) != 0 )
          *v20 = 2;
      }
      else
      {
        v8 = -1073741811;
      }
      goto LABEL_24;
    }
    if ( v17 > 0x220437 )
    {
      if ( v17 > 0x491404 )
      {
        v47 = v17 - 4789256;
        if ( !v47 )
        {
          v8 = sub_1C003E2C0(v14, *(_QWORD *)(v15 + 16), Irp);
          goto LABEL_24;
        }
        if ( v47 == 7 )
        {
          v8 = sub_1C003E5CC(DeviceObject, *(_QWORD *)(v15 + 16), Irp);
          goto LABEL_24;
        }
        goto LABEL_72;
      }
      if ( v17 == 4789252 )
      {
        v8 = sub_1C003E39C(v14, *(_QWORD *)(v15 + 16), Irp);
        goto LABEL_24;
      }
      v39 = v17 - 2229311;
      if ( !v39 )
      {
        v8 = sub_1C0021FE8(v14, *(_QWORD *)(v15 + 16), Irp);
LABEL_24:
        *((_DWORD *)Irp + 12) = v8;
        v22 = 0LL;
        *((_QWORD *)Irp + 7) = 0LL;
        v23 = *(_QWORD *)(*((_QWORD *)PoolWithTag + 2) + 64LL);
        v24 = (KSPIN_LOCK *)(v23 + 512);
        v25 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v23 + 512));
        v26 = (_QWORD *)(v23 + 528);
        v27 = (_QWORD *)*v26;
        if ( (_QWORD *)*v26 != v26 )
        {
          while ( 1 )
          {
            v28 = (_IRP *)v27[4];
            if ( v28 == Irp )
            {
              if ( v28 )
                break;
            }
            v27 = (_QWORD *)*v27;
            if ( v27 == v26 )
              goto LABEL_30;
          }
          v27[4] = 0LL;
          *((_BYTE *)v27 + 49) = 1;
        }
LABEL_30:
        KeReleaseSpinLock(v24, v25);
        v29 = *(_QWORD *)(*((_QWORD *)PoolWithTag + 2) + 64LL);
        v30 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v29 + 512));
        if ( PoolWithTag == (_BYTE *)(v29 + 552) )
        {
          --*(_DWORD *)(v29 + 544);
        }
        else
        {
          v31 = *(_QWORD *)PoolWithTag;
          v32 = (_QWORD *)*((_QWORD *)PoolWithTag + 1);
          if ( *(_BYTE **)(*(_QWORD *)PoolWithTag + 8LL) != PoolWithTag || (_BYTE *)*v32 != PoolWithTag )
            __fastfail(3u);
          *v32 = v31;
          *(_QWORD *)(v31 + 8) = v32;
          *(_QWORD *)PoolWithTag = 0LL;
          *((_QWORD *)PoolWithTag + 1) = 0LL;
        }
        --*(_DWORD *)(v29 + 520);
        if ( *((_DWORD *)PoolWithTag + 7) == 1836348225 && --*(_DWORD *)(v29 + 524) == -1 )
          KeSetEvent((PRKEVENT)(v29 + 776), 1, 0);
        if ( !*(_DWORD *)(v29 + 520) )
          KeSetEvent((PRKEVENT)(v29 + 664), 1, 0);
        if ( *(_QWORD *)(v29 + 528) == v29 + 528 )
          v22 = (struct _KEVENT *)(v29 + 744);
        if ( PoolWithTag[48] )
        {
          ExFreePoolWithTag(PoolWithTag, 0);
        }
        else if ( PoolWithTag != (_BYTE *)(v29 + 552) )
        {
          sub_1C0023700(PoolWithTag, 0LL, 56LL);
        }
        KeReleaseSpinLock((PKSPIN_LOCK)(v29 + 512), v30);
        if ( v22 )
          KeSetEvent(v22, 1, 0);
        goto LABEL_43;
      }
      v40 = v39 - 4;
      if ( v40 )
      {
        if ( v40 == 2920 )
        {
          *(_BYTE *)(v16 + 3) |= 1u;
          return 259;
        }
LABEL_72:
        v8 = -1073741808;
        goto LABEL_24;
      }
LABEL_106:
      v8 = -1073741637;
      goto LABEL_24;
    }
    if ( v17 != 2229303 )
    {
      if ( v17 <= 0x220020 )
      {
        if ( v17 == 2228256 )
          return (unsigned int)sub_1C0036A30(DeviceObject, *(_QWORD *)(v15 + 16), Irp);
        v41 = v17 - 2228231;
        if ( !v41 )
        {
          v44 = *(_QWORD *)(*(_QWORD *)(v15 + 16) + 64LL);
          sub_1C0014520(v44);
          *(_DWORD *)(v44 + 1676) &= ~0x20u;
          v8 = sub_1C0039EB8(*(_QWORD *)(v15 + 16));
          goto LABEL_24;
        }
        v42 = v41 - 8;
        if ( !v42 )
        {
          v43 = *(_DEVICE_OBJECT ***)(v16 + 16);
          **(_QWORD **)(v16 + 8) = DeviceObject;
          *v43 = DeviceObject;
          goto LABEL_24;
        }
        if ( v42 == 12 )
        {
          ++**(_DWORD **)(v16 + 8);
          goto LABEL_24;
        }
        goto LABEL_72;
      }
      v45 = v17 - 2228263;
      if ( !v45 )
        goto LABEL_106;
      v46 = v45 - 4;
      if ( !v46 )
      {
        v8 = sub_1C003E658(DeviceObject, *(_QWORD *)(v15 + 16), Irp);
        goto LABEL_24;
      }
      if ( v46 != 1032 )
        goto LABEL_72;
    }
    v8 = sub_1C0021EAC(DeviceObject, Irp);
    goto LABEL_24;
  }
  if ( !*v3 || (LODWORD(v14) = v14 - 2, !(_DWORD)v14) )
  {
    sub_1C0016E1C(v14, (_DWORD)Irp, (_DWORD)PoolWithTag, 0, 0LL);
    return v8;
  }
  v33 = v14 - 12;
  if ( v33 )
  {
    v34 = v33 - 8;
    if ( v34 )
    {
      if ( v34 == 1 )
      {
        if ( !v5 )
          return (unsigned int)sub_1C0021F28(DeviceObject, Irp);
        v8 = *((_DWORD *)Irp + 12);
      }
      else
      {
        v8 = -1073741808;
      }
      sub_1C0016E1C(v34, (_DWORD)Irp, (_DWORD)PoolWithTag, v8, 0LL);
      return v8;
    }
    if ( v5 )
      return (unsigned int)sub_1C0020738(DeviceObject, Irp, PoolWithTag);
    else
      return (unsigned int)sub_1C0002D8C((__int64)DeviceObject, (__int64)Irp, (__int64)PoolWithTag);
  }
  else if ( v5 )
  {
    return (unsigned int)sub_1C003EAD4(DeviceObject, Irp, PoolWithTag);
  }
  else
  {
    return (unsigned int)sub_1C003DE68(DeviceObject, Irp, PoolWithTag);
  }
}
