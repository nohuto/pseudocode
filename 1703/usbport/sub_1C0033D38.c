/*
 * XREFs of sub_1C0033D38 @ 0x1C0033D38
 * Callers:
 *     sub_1C0018360 @ 0x1C0018360 (sub_1C0018360.c)
 * Callees:
 *     sub_1C0003A80 @ 0x1C0003A80 (sub_1C0003A80.c)
 *     sub_1C00043A0 @ 0x1C00043A0 (sub_1C00043A0.c)
 *     sub_1C0008D4C @ 0x1C0008D4C (sub_1C0008D4C.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0018A80 @ 0x1C0018A80 (sub_1C0018A80.c)
 *     sub_1C001C9EC @ 0x1C001C9EC (sub_1C001C9EC.c)
 *     sub_1C001CA8C @ 0x1C001CA8C (sub_1C001CA8C.c)
 *     _guard_dispatch_icall_nop @ 0x1C0023300 (_guard_dispatch_icall_nop.c)
 *     sub_1C0023700 @ 0x1C0023700 (sub_1C0023700.c)
 *     sub_1C00327D0 @ 0x1C00327D0 (sub_1C00327D0.c)
 *     sub_1C0033034 @ 0x1C0033034 (sub_1C0033034.c)
 *     sub_1C0037558 @ 0x1C0037558 (sub_1C0037558.c)
 *     sub_1C0038F44 @ 0x1C0038F44 (sub_1C0038F44.c)
 *     sub_1C0038F78 @ 0x1C0038F78 (sub_1C0038F78.c)
 *     sub_1C003A3CC @ 0x1C003A3CC (sub_1C003A3CC.c)
 *     sub_1C003BE78 @ 0x1C003BE78 (sub_1C003BE78.c)
 *     sub_1C003D66C @ 0x1C003D66C (sub_1C003D66C.c)
 */

__int64 __fastcall sub_1C0033D38(_DEVICE_OBJECT *DeviceObject)
{
  ULONG_PTR v1; // rsi
  __int64 v3; // rdx
  __int64 v4; // rcx
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  ULONG_PTR v7; // rdi
  KIRQL v8; // al
  int *v9; // rbx
  int *v10; // rbx
  char v11; // bl
  KIRQL v12; // al
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // eax
  void *v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  PVOID *v19; // rbx
  __int64 v20; // rdi
  __int64 v21; // rbx
  void *v22; // rcx
  PVOID Object[2]; // [rsp+40h] [rbp-28h] BYREF

  v1 = *((_QWORD *)DeviceObject + 8);
  sub_1C0014520(v1, *(_DWORD *)v1, 0x4F444648u);
  v3 = *((_QWORD *)DeviceObject + 8);
  if ( *(_QWORD *)(v3 + 40) )
  {
    v4 = *(_QWORD *)(v3 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32));
    *(_DWORD *)v4 = 1148220531;
    *(_QWORD *)(v4 + 8) = 0LL;
    *(_QWORD *)(v4 + 16) = 0LL;
    *(_QWORD *)(v4 + 24) = 0LL;
  }
  sub_1C0038F78(DeviceObject);
  v5 = sub_1C001CA8C((__int64)DeviceObject, 6);
  v6 = v5;
  if ( v5 )
  {
    sub_1C003A3CC(DeviceObject, v5);
    sub_1C001C9EC((__int64)DeviceObject, v6, 6);
  }
  sub_1C003BE78(DeviceObject);
  v7 = *((_QWORD *)DeviceObject + 8);
  sub_1C0014520(v7, *(_DWORD *)v7, 0x4F444648u);
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 4672));
  KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 4672), v8);
  v9 = (int *)*((_QWORD *)DeviceObject + 8);
  sub_1C0014520((ULONG_PTR)v9, *v9, 0x4F444648u);
  Object[0] = v9 + 1102;
  Object[1] = v9 + 1112;
  KeWaitForMultipleObjects(2u, Object, WaitAll, Executive, 0, 0, 0LL, 0LL);
  if ( (*(_BYTE *)(v1 + 1324) & 1) != 0 && (*(_BYTE *)(v1 + 1328) & 0x10) == 0 )
    sub_1C00043A0(v1);
  v10 = (int *)*((_QWORD *)DeviceObject + 8);
  sub_1C0014520((ULONG_PTR)v10, *v10, 0x4F444648u);
  sub_1C00327D0((__int64)DeviceObject, v10 + 636);
  sub_1C00327D0((__int64)DeviceObject, v10 + 750);
  sub_1C00327D0((__int64)DeviceObject, v10 + 864);
  sub_1C00327D0((__int64)DeviceObject, v10 + 978);
  if ( (*(_DWORD *)(v1 + 1324) & 1) != 0 )
  {
    v11 = 1;
    if ( (*(_BYTE *)(v1 + 1896) & 4) != 0 && (*(_BYTE *)(v1 + 1328) & 1) != 0 )
      sub_1C0008D4C((__int64)DeviceObject, 0);
    *(_DWORD *)(v1 + 1324) &= ~1u;
    v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 2336));
    if ( (*(_DWORD *)(v1 + 1328) & 0x10) != 0 )
    {
      *(_DWORD *)(v1 + 1332) |= 2u;
      v11 = 0;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 2336), v12);
    sub_1C0003A80(v1, v11);
  }
  sub_1C0037558(DeviceObject);
  if ( (*(_DWORD *)(v1 + 1328) & 1) != 0 )
  {
    IoDisconnectInterrupt(*(PKINTERRUPT *)(v1 + 1888));
    v13 = *((_QWORD *)DeviceObject + 8);
    if ( *(_QWORD *)(v13 + 40) )
    {
      v14 = *(_QWORD *)(v13 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
      *(_DWORD *)v14 = 1682132809;
      *(_QWORD *)(v14 + 8) = 0LL;
      *(_QWORD *)(v14 + 16) = 0LL;
      *(_QWORD *)(v14 + 24) = 0LL;
    }
    *(_DWORD *)(v1 + 1328) &= ~1u;
    *(_QWORD *)(v1 + 1888) = 0LL;
    *(_QWORD *)(v1 + 1928) = 0LL;
    if ( _InterlockedDecrement((volatile signed __int32 *)(v1 + 1880)) == -1 )
      sub_1C0018A80((__int64)DeviceObject, (_BYTE *)(v1 + 5840), 1);
  }
  v15 = *(_DWORD *)(v1 + 1328);
  if ( (v15 & 0x800) != 0 )
  {
    *(_DWORD *)(v1 + 1328) = v15 & 0xFFFFF7FF;
    sub_1C0018A80((__int64)DeviceObject, (_BYTE *)(v1 + 608), 1);
    KeWaitForSingleObject((PVOID)(v1 + 664), Executive, 0, 0, 0LL);
  }
  v16 = *(void **)(v1 + 1936);
  if ( v16 && (*(_DWORD *)(v1 + 1896) & 0xA) != 0 )
  {
    MmUnmapIoSpace(v16, *(unsigned int *)(v1 + 1944));
    *(_QWORD *)(v1 + 1936) = 0LL;
    *(_DWORD *)(v1 + 1944) = 0;
  }
  sub_1C0033034((__int64)DeviceObject);
  v17 = *(_QWORD *)(v1 + 2144);
  if ( v17 )
  {
    if ( v17 != *(_QWORD *)(v1 + 2128) )
      (*(void (**)(void))(*(_QWORD *)(v17 + 8) + 8LL))();
    *(_QWORD *)(v1 + 2144) = 0LL;
  }
  v18 = *(_QWORD *)(v1 + 2128);
  if ( v18 )
  {
    (*(void (**)(void))(*(_QWORD *)(v18 + 8) + 8LL))();
    *(_QWORD *)(v1 + 2128) = 0LL;
  }
  if ( (*(_DWORD *)(v1 + 1328) & 8) != 0 )
  {
    IoDeleteSymbolicLink((PUNICODE_STRING)(v1 + 2320));
    RtlFreeUnicodeString((PUNICODE_STRING)(v1 + 2320));
    *(_DWORD *)(v1 + 1328) &= ~8u;
  }
  if ( (*(_DWORD *)(v1 + 1328) & 0x4000) != 0 )
  {
    ExFreePoolWithTag(*(PVOID *)(v1 + 1080), 0x70627375u);
    *(_DWORD *)(v1 + 1328) &= ~0x4000u;
    *(_QWORD *)(v1 + 1080) = 0LL;
  }
  sub_1C0038F44(v1);
  if ( (*(_DWORD *)(v1 + 1328) & 0x200) != 0 )
    sub_1C003D66C(DeviceObject);
  if ( *(_WORD *)(v1 + 1376) == 64 )
  {
    (*(void (__fastcall **)(_QWORD))(v1 + 1400))(*(_QWORD *)(v1 + 1384));
    sub_1C0023700((__int64 *)(v1 + 1376), 0LL, 0x40uLL);
  }
  v19 = (PVOID *)(v1 + 992);
  v20 = 2LL;
  do
  {
    if ( *v19 )
    {
      ExFreePoolWithTag(*v19, 0);
      *v19 = 0LL;
    }
    ++v19;
    --v20;
  }
  while ( v20 );
  v21 = *((_QWORD *)DeviceObject + 8);
  if ( IoWMIRegistrationControl(DeviceObject, 2u) >= 0 )
    *(_BYTE *)(v21 + 5778) = 0;
  v22 = *(void **)(v1 + 1512);
  if ( v22 )
  {
    ExFreePoolWithTag(v22, 0x70627375u);
    *(_QWORD *)(v1 + 1512) = 0LL;
  }
  return 0LL;
}
