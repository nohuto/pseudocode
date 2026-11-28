/*
 * XREFs of sub_1C0001FB4 @ 0x1C0001FB4
 * Callers:
 *     sub_1C0001DB0 @ 0x1C0001DB0 (sub_1C0001DB0.c)
 * Callees:
 *     sub_1C0002168 @ 0x1C0002168 (sub_1C0002168.c)
 *     sub_1C000222C @ 0x1C000222C (sub_1C000222C.c)
 *     sub_1C0008C30 @ 0x1C0008C30 (sub_1C0008C30.c)
 *     sub_1C0008D4C @ 0x1C0008D4C (sub_1C0008D4C.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0023700 @ 0x1C0023700 (sub_1C0023700.c)
 */

void __fastcall sub_1C0001FB4(__int64 a1)
{
  ULONG_PTR v1; // rdi
  __int64 v3; // rdx
  int v4; // ebp
  __int64 v5; // rcx
  KIRQL v6; // al
  KIRQL v7; // r14
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rdx
  KIRQL v14; // al
  KIRQL v15; // al

  v1 = *(_QWORD *)(a1 + 64);
  sub_1C0014520(v1);
  v3 = *(_QWORD *)(a1 + 64);
  v4 = *(_DWORD *)(v1 + 1320);
  if ( *(_QWORD *)(v3 + 40) )
  {
    v5 = *(_QWORD *)(v3 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32));
    *(_QWORD *)(v5 + 8) = 0LL;
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_QWORD *)(v5 + 24) = 0LL;
    *(_DWORD *)v5 = 1852792643;
  }
  *(_DWORD *)(v1 + 1676) &= ~0x20u;
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 2336));
  *(_DWORD *)(v1 + 1332) |= 2u;
  v7 = v6;
  if ( (v4 & 0x1000) == 0 )
    sub_1C0023700(*(_QWORD *)(v1 + 1088), 0LL, *(unsigned int *)(*(_QWORD *)(v1 + 1096) + 72LL));
  KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 2336), v7);
  v8 = sub_1C0008C30(v1, v1 + 1896, 1LL);
  v10 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v10 + 40) )
  {
    v9 = *(_QWORD *)(v10 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_QWORD *)(v9 + 16) = 0LL;
    *(_QWORD *)(v9 + 24) = 0LL;
    *(_DWORD *)v9 = 1397911661;
    *(_QWORD *)(v9 + 8) = v8;
  }
  if ( v8 )
  {
    v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4696));
    *(_DWORD *)(v1 + 1676) |= 0x40u;
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4696), v15);
    IoInvalidateDeviceState(*(PDEVICE_OBJECT *)(v1 + 1024));
  }
  else
  {
    _InterlockedOr((volatile signed __int32 *)(v1 + 1324), 1u);
    v11 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v11 + 40) )
    {
      v12 = *(_QWORD *)(v11 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
      *(_QWORD *)(v12 + 8) = 0LL;
      *(_QWORD *)(v12 + 16) = 0LL;
      *(_QWORD *)(v12 + 24) = 0LL;
      *(_DWORD *)v12 = 1364347250;
    }
    sub_1C000222C(a1, v9, v11, v8);
    LOBYTE(v13) = 1;
    sub_1C0008D4C(a1, v13);
    sub_1C0002168(v1, 0LL);
    v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 2336));
    *(_DWORD *)(v1 + 1332) &= 0xFFFFFFF8;
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 2336), v14);
  }
  *(_DWORD *)(v1 + 1676) &= ~2u;
}
