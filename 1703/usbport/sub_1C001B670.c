/*
 * XREFs of sub_1C001B670 @ 0x1C001B670
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0001300 @ 0x1C0001300 (sub_1C0001300.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0015240 @ 0x1C0015240 (sub_1C0015240.c)
 *     sub_1C0017028 @ 0x1C0017028 (sub_1C0017028.c)
 *     sub_1C00173C0 @ 0x1C00173C0 (sub_1C00173C0.c)
 *     sub_1C001A658 @ 0x1C001A658 (sub_1C001A658.c)
 *     sub_1C001B8D4 @ 0x1C001B8D4 (sub_1C001B8D4.c)
 *     sub_1C001B98C @ 0x1C001B98C (sub_1C001B98C.c)
 *     sub_1C001F8E0 @ 0x1C001F8E0 (sub_1C001F8E0.c)
 *     _guard_dispatch_icall_nop @ 0x1C0023300 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1C001B670(_DEVICE_OBJECT *DeviceObject)
{
  ULONG_PTR v1; // r15
  ULONG_PTR v3; // r14
  unsigned int v4; // esi
  __int64 v5; // rdx
  __int64 v6; // rcx
  KIRQL v7; // al
  struct _KEVENT *v8; // rdi
  KIRQL v9; // al
  __int64 v10; // rax
  __int64 (__fastcall *v11)(_QWORD); // rax
  char v12; // al

  v1 = *((_QWORD *)DeviceObject + 8);
  sub_1C0014520(v1, *(_DWORD *)v1, 0x4F445052u);
  v3 = *(_QWORD *)(*(_QWORD *)(v1 + 16) + 64LL);
  sub_1C0014520(v3, *(_DWORD *)v3, 0x4F444648u);
  if ( (*(_DWORD *)(v3 + 1328) & 0x80u) != 0 )
    return (unsigned int)-1073741823;
  v4 = 0;
  if ( *(_DWORD *)(v3 + 4680) )
  {
    return (unsigned int)-1073741823;
  }
  else
  {
    v5 = *(_QWORD *)(*(_QWORD *)(v3 + 16) + 64LL);
    if ( *(_QWORD *)(v5 + 40) )
    {
      v6 = *(_QWORD *)(v5 + 40)
         + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
      *(_DWORD *)v6 = 1213363539;
      *(_QWORD *)(v6 + 8) = DeviceObject;
      *(_QWORD *)(v6 + 16) = 0LL;
      *(_QWORD *)(v6 + 24) = 0LL;
    }
    KeWaitForSingleObject((PVOID)(v1 + 1120), Executive, 0, 0, 0LL);
    *(_BYTE *)(v1 + 1116) = 1;
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 2336));
    *(_DWORD *)(v3 + 1332) |= 4u;
    KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 2336), v7);
    sub_1C0017028(*(_QWORD **)(v3 + 16));
    sub_1C0001300(*(_QWORD *)(v3 + 16));
    sub_1C001A658(v3, 1);
    sub_1C001B98C(*(_QWORD *)(v3 + 16));
    KeReleaseSemaphore((PRKSEMAPHORE)(v1 + 1120), 16, 1, 0);
    v8 = *(struct _KEVENT **)(v1 + 1024);
    v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 4696));
    *(_DWORD *)(v3 + 1676) |= 4u;
    KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 4696), v9);
    if ( (int)sub_1C001F8E0(*(_QWORD *)(v1 + 16), v8, DeviceObject) >= 0 )
    {
      sub_1C001B8D4(*(_QWORD *)(v1 + 16), v8, 1LL);
      sub_1C0015240(*(_QWORD *)(v1 + 16), v8, (__int64)DeviceObject, 0x44496361u, 0);
    }
    v10 = *(_QWORD *)(v3 + 1096);
    if ( *(_DWORD *)(v10 + 32) >= 0x136u && (v11 = *(__int64 (__fastcall **)(_QWORD))(v10 + 1048)) != 0LL )
      v12 = v11(*(_QWORD *)(v3 + 1088));
    else
      v12 = 0;
    if ( v12 == 1 )
      sub_1C00173C0(*(_QWORD *)(v1 + 16));
    PoSetPowerState(DeviceObject, DevicePowerState, (POWER_STATE)3);
  }
  return v4;
}
