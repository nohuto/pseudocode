/*
 * XREFs of HidpFdoDeviceResetNotificationCompletion @ 0x1C0014490
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0004110 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C0006C70 (WPP_RECORDER_SF_qqd.c)
 */

__int64 __fastcall HidpFdoDeviceResetNotificationCompletion(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // rdi
  KIRQL v5; // r8
  __int64 ****v6; // rdx
  __int64 ***v7; // rcx
  __int64 **v8; // rax
  __int64 ***v9; // rax
  int v10; // r15d
  __int64 *v11; // rbx
  __int64 *v12; // rax
  _IRP *v13; // rbx
  KIRQL v14; // al
  int v15; // ebx
  int v16; // edx
  int v18; // [rsp+38h] [rbp-18h]
  __int64 v19; // [rsp+38h] [rbp-18h]
  __int64 *v20; // [rsp+40h] [rbp-10h] BYREF
  __int64 **v21; // [rsp+48h] [rbp-8h]

  v4 = a2;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      10,
      16,
      (__int64)&WPP_a98f41918b055bac341337bfc3550a7d_Traceguids);
  }
  v18 = *(_DWORD *)(v4 + 48);
  WPP_RECORDER_SF_qqd(a3[74], 4u, 0xAu, 0x11u, (__int64)&WPP_a98f41918b055bac341337bfc3550a7d_Traceguids, *a3, v4, v18);
  v5 = KeAcquireSpinLockRaiseToDpc(a3 + 218);
  v6 = (__int64 ****)(a3 + 220);
  v21 = &v20;
  v20 = (__int64 *)&v20;
  while ( 1 )
  {
    v7 = *v6;
    if ( *v7 == (__int64 **)v7 )
      break;
    v8 = *v7;
    if ( v7[1] != (__int64 **)v6 || v8[1] != (__int64 *)v7 )
      __fastfail(3u);
    *v6 = (__int64 ***)v8;
    v8[1] = (__int64 *)v6;
    v9 = (__int64 ***)v21;
    *v7 = &v20;
    v7[1] = (__int64 **)v9;
    if ( *v9 != &v20 )
      __fastfail(3u);
    *v9 = (__int64 **)v7;
    v21 = (__int64 **)v7;
    _InterlockedExchange64((volatile __int64 *)v7 - 8, 0LL);
  }
  a3[222] = 0LL;
  KeReleaseSpinLock(a3 + 218, v5);
  v10 = *(_DWORD *)(v4 + 48);
  while ( 1 )
  {
    v11 = v20;
    if ( v20 == (__int64 *)&v20 )
      break;
    v12 = (__int64 *)*v20;
    if ( (__int64 **)v20[1] != &v20 || (__int64 *)v12[1] != v20 )
      __fastfail(3u);
    v20 = (__int64 *)*v20;
    v13 = (_IRP *)(v11 - 21);
    v12[1] = (__int64)&v20;
    v13->IoStatus.Status = v10;
    LODWORD(v19) = v10;
    WPP_RECORDER_SF_qqd(
      a3[74],
      4u,
      0xAu,
      0xAu,
      (__int64)&WPP_a98f41918b055bac341337bfc3550a7d_Traceguids,
      *a3,
      v13,
      v19);
    IofCompleteRequest(v13, 0);
  }
  v14 = KeAcquireSpinLockRaiseToDpc(a3 + 218);
  v15 = *(_DWORD *)(v4 + 120);
  *(_QWORD *)(v4 + 120) = 1LL;
  KeReleaseSpinLock(a3 + 218, v14);
  if ( !v15 || v15 == 3 )
  {
    IoFreeIrp((PIRP)v4);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 70), (PVOID)v4, 0x20u);
  }
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v16) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v16,
      10,
      18,
      (__int64)&WPP_a98f41918b055bac341337bfc3550a7d_Traceguids);
  }
  return 3221225494LL;
}
