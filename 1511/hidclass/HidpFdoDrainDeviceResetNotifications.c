/*
 * XREFs of HidpFdoDrainDeviceResetNotifications @ 0x1C00146C4
 * Callers:
 *     HidpFdoPnp @ 0x1C0022D60 (HidpFdoPnp.c)
 *     HidpRemoveDevice @ 0x1C0027AB8 (HidpRemoveDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_qq @ 0x1C00016D0 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_ @ 0x1C0004110 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_q @ 0x1C0004524 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C0006C70 (WPP_RECORDER_SF_qqd.c)
 */

void __fastcall HidpFdoDrainDeviceResetNotifications(__int64 a1)
{
  __int64 v2; // rsi
  int v3; // edx
  KIRQL v4; // bl
  __int64 v5; // rax
  __int64 ****v6; // rdx
  __int64 ***v7; // rax
  __int64 ***v8; // rcx
  __int64 **v9; // rax
  __int64 ***v10; // rax
  int v11; // edx
  __int64 *v12; // rbx
  __int64 *v13; // rax
  _IRP *v14; // rbx
  KIRQL v15; // al
  int v16; // ebx
  __int64 v17; // [rsp+38h] [rbp-18h]
  __int64 *v18; // [rsp+40h] [rbp-10h] BYREF
  __int64 **v19; // [rsp+48h] [rbp-8h]

  v2 = 0LL;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      10,
      19,
      (__int64)&WPP_a98f41918b055bac341337bfc3550a7d_Traceguids);
  v19 = &v18;
  v18 = (__int64 *)&v18;
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1744));
  if ( !*(_BYTE *)(a1 + 1752) )
  {
    *(_BYTE *)(a1 + 1752) = 1;
    LOBYTE(v3) = 4;
    WPP_RECORDER_SF_q(
      *(_QWORD *)(a1 + 592),
      v3,
      10,
      20,
      (__int64)&WPP_a98f41918b055bac341337bfc3550a7d_Traceguids,
      *(_QWORD *)a1);
    v5 = *(_QWORD *)(a1 + 1776);
    if ( v5 && !*(_DWORD *)(v5 + 120) )
    {
      *(_QWORD *)(v5 + 120) = 2LL;
      v2 = *(_QWORD *)(a1 + 1776);
      *(_QWORD *)(a1 + 1776) = 0LL;
    }
    v19 = &v18;
    v6 = (__int64 ****)(a1 + 1760);
    v18 = (__int64 *)&v18;
    while ( 1 )
    {
      v7 = *v6;
      if ( *v7 == (__int64 **)v7 )
        break;
      v8 = *v6;
      v9 = *v7;
      if ( (*v6)[1] != (__int64 **)v6 || v9[1] != (__int64 *)v8 )
        __fastfail(3u);
      *v6 = (__int64 ***)v9;
      v9[1] = (__int64 *)v6;
      v10 = (__int64 ***)v19;
      *v8 = &v18;
      v8[1] = (__int64 **)v10;
      if ( *v10 != &v18 )
        __fastfail(3u);
      *v10 = (__int64 **)v8;
      v19 = (__int64 **)v8;
      _InterlockedExchange64((volatile __int64 *)v8 - 8, 0LL);
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1744), v4);
  while ( 1 )
  {
    v12 = v18;
    if ( v18 == (__int64 *)&v18 )
      break;
    v13 = (__int64 *)*v18;
    if ( (__int64 **)v18[1] != &v18 || (__int64 *)v13[1] != v18 )
      __fastfail(3u);
    v18 = (__int64 *)*v18;
    v14 = (_IRP *)(v12 - 21);
    v13[1] = (__int64)&v18;
    v14->IoStatus.Status = -1073741536;
    LODWORD(v17) = -1073741536;
    WPP_RECORDER_SF_qqd(
      *(_QWORD *)(a1 + 592),
      4u,
      0xAu,
      0xAu,
      (__int64)&WPP_a98f41918b055bac341337bfc3550a7d_Traceguids,
      *(_QWORD *)a1,
      v14,
      v17);
    IofCompleteRequest(v14, 0);
  }
  if ( v2 )
  {
    LOBYTE(v11) = 4;
    WPP_RECORDER_SF_qq(
      *(_QWORD *)(a1 + 592),
      v11,
      10,
      21,
      (__int64)&WPP_a98f41918b055bac341337bfc3550a7d_Traceguids,
      *(_QWORD *)a1,
      v2);
    IoCancelIrp((PIRP)v2);
    v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1744));
    v16 = *(_DWORD *)(v2 + 120);
    *(_QWORD *)(v2 + 120) = 3LL;
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1744), v15);
    if ( v16 == 1 )
    {
      IoFreeIrp((PIRP)v2);
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 560), (PVOID)v2, 0x20u);
    }
  }
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      10,
      22,
      (__int64)&WPP_a98f41918b055bac341337bfc3550a7d_Traceguids);
}
