/*
 * XREFs of sub_1C00025F8 @ 0x1C00025F8
 * Callers:
 *     sub_1C00019E0 @ 0x1C00019E0 (sub_1C00019E0.c)
 * Callees:
 *     sub_1C00023F8 @ 0x1C00023F8 (sub_1C00023F8.c)
 *     sub_1C000367C @ 0x1C000367C (sub_1C000367C.c)
 *     sub_1C00036F8 @ 0x1C00036F8 (sub_1C00036F8.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0017004 @ 0x1C0017004 (sub_1C0017004.c)
 *     sub_1C0018BF0 @ 0x1C0018BF0 (sub_1C0018BF0.c)
 *     sub_1C0019360 @ 0x1C0019360 (sub_1C0019360.c)
 *     sub_1C001DDA8 @ 0x1C001DDA8 (sub_1C001DDA8.c)
 */

__int64 __fastcall sub_1C00025F8(_DEVICE_OBJECT *DeviceObject, _QWORD *Irp, __int64 a3)
{
  ULONG_PTR v3; // rsi
  __int64 v5; // rbx
  __int64 v7; // rax
  __int64 v8; // r12
  __int64 v9; // r15
  __int64 v10; // rdx
  unsigned __int32 v11; // edi
  __int64 v12; // rcx
  bool v13; // bl
  int v14; // ecx
  __int64 v15; // rax
  POWER_STATE v16; // ebx
  KIRQL v17; // al
  __int64 v18; // r8
  KIRQL v19; // r12
  __int64 v20; // r8
  __int64 v21; // rdx
  int v23; // eax
  int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rbx
  __int64 v28; // [rsp+70h] [rbp+18h] BYREF

  v28 = a3;
  v3 = *((_QWORD *)DeviceObject + 8);
  v5 = Irp[23];
  sub_1C0014520(v3);
  v7 = sub_1C0019360(DeviceObject);
  v8 = *(int *)(v5 + 24);
  LODWORD(v28) = *(_DWORD *)(v5 + 24);
  v9 = v7;
  KeResetEvent((PRKEVENT)(v3 + 5480));
  KeResetEvent((PRKEVENT)(v3 + 5456));
  v10 = *((_QWORD *)DeviceObject + 8);
  v11 = 0;
  if ( *(_QWORD *)(v10 + 40) )
  {
    v12 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_DWORD *)v12 = 1131443026;
    *(_QWORD *)(v12 + 8) = 0LL;
    *(_QWORD *)(v12 + 16) = DeviceObject;
    *(_QWORD *)(v12 + 24) = v8;
  }
  *(_DWORD *)(v3 + 1676) &= ~0x100u;
  *(_DWORD *)(v3 + 1684) = v8;
  v13 = 1;
  if ( (unsigned __int8)sub_1C00036F8(DeviceObject, Irp, &v28) )
  {
    if ( v9 )
      v13 = (unsigned int)(*(_DWORD *)(v9 + 440) - 2) > 1;
  }
  else
  {
    v23 = *(_DWORD *)(v3 + 1676);
    if ( (v23 & 0x80u) != 0 && (_DWORD)v8 == 5 )
    {
      v24 = v23 | 0x100;
      *(_DWORD *)(v3 + 1676) = v24;
      if ( (v24 & 1) != 0 )
      {
        sub_1C00023F8((__int64)DeviceObject);
        v25 = *((_QWORD *)DeviceObject + 8);
        if ( *(_QWORD *)(v25 + 40) )
        {
          v26 = *(_QWORD *)(v25 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v25 + 24)) & *(_DWORD *)(v25 + 32));
          *(_DWORD *)v26 = 826559824;
          *(_QWORD *)(v26 + 8) = 0LL;
          *(_QWORD *)(v26 + 16) = 0LL;
          *(_QWORD *)(v26 + 24) = 0LL;
        }
      }
    }
    else if ( v9 )
    {
      v13 = (unsigned int)(*(_DWORD *)(v9 + 440) - 2) > 1;
    }
  }
  v14 = *(_DWORD *)(v3 + 1676);
  *(_DWORD *)(v3 + 1688) = v28;
  if ( (v14 & 0x201) == 0x200 )
    v13 = 1;
  ++*(_DWORD *)(v3 + 1700);
  *(_DWORD *)(v3 + 1696) = v14 & 1;
  v15 = sub_1C001DDA8(DeviceObject, v3 + 1704);
  if ( v15 )
  {
    if ( v13 )
      v16.SystemState = PowerSystemSleeping3;
    else
      v16.SystemState = *(SYSTEM_POWER_STATE *)(v15 + 4);
    v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 5512));
    v18 = *(unsigned int *)(v3 + 1680);
    v19 = v17;
    if ( (_DWORD)v18 == 8 )
    {
      v20 = *((_QWORD *)DeviceObject + 8);
      if ( *(_QWORD *)(v20 + 40) )
      {
        v21 = *(_QWORD *)(v20 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v20 + 24)) & *(_DWORD *)(v20 + 32));
        *(_DWORD *)v21 = 2017751378;
        *(_QWORD *)(v21 + 8) = DeviceObject;
        *(_QWORD *)(v21 + 16) = *(int *)(v3 + 440);
        *(_QWORD *)(v21 + 24) = v16.SystemState;
      }
      sub_1C000367C(DeviceObject, Irp, 9LL, 11LL);
      KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 5512), v19);
      v11 = PoRequestPowerIrp(DeviceObject, 2u, v16, sub_1C0002820, Irp, 0LL);
      if ( v11 == 259 )
        return 3221225494LL;
    }
    else
    {
      sub_1C000367C(DeviceObject, Irp, v18, 11LL);
      KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 5512), v19);
    }
  }
  else
  {
    v11 = -1073741823;
    *((_DWORD *)Irp + 12) = -1073741823;
  }
  v27 = sub_1C0018BF0(DeviceObject, Irp);
  PoStartNextPowerIrp((PIRP)Irp);
  sub_1C0017004(v27);
  return v11;
}
