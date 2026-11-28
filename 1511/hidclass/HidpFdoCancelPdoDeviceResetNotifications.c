/*
 * XREFs of HidpFdoCancelPdoDeviceResetNotifications @ 0x1C00142C8
 * Callers:
 *     HidpPdoPnp @ 0x1C0021B00 (HidpPdoPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0004110 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C0006C70 (WPP_RECORDER_SF_qqd.c)
 */

__int64 **__fastcall HidpFdoCancelPdoDeviceResetNotifications(_QWORD *a1, __int64 **a2)
{
  __int64 **v2; // rsi
  KIRQL v4; // r10
  __int64 ***v5; // rcx
  __int64 ***v6; // rdx
  __int64 **v7; // r9
  __int64 ***v8; // rax
  __int64 ***v9; // r9
  int v10; // edx
  __int64 *v11; // rbx
  __int64 **result; // rax
  __int64 *v13; // rax
  _IRP *v14; // rbx
  __int64 v15; // [rsp+38h] [rbp-18h]
  __int64 *v16; // [rsp+40h] [rbp-10h] BYREF
  __int64 **v17; // [rsp+48h] [rbp-8h]

  v2 = a2;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      10,
      23,
      (__int64)&WPP_a98f41918b055bac341337bfc3550a7d_Traceguids);
  }
  v4 = KeAcquireSpinLockRaiseToDpc(a1 + 218);
  v5 = (__int64 ***)a1[220];
  v17 = &v16;
  v16 = (__int64 *)&v16;
  while ( v5 != a1 + 220 )
  {
    v6 = v5 - 21;
    if ( *(v5 - 6) == v2 )
    {
      v7 = *v5;
      v8 = (__int64 ***)v5[1];
      if ( (*v5)[1] != (__int64 *)v5 || *v8 != (__int64 **)v5 )
        __fastfail(3u);
      *v8 = v7;
      v7[1] = (__int64 *)v8;
      v9 = (__int64 ***)v17;
      *v5 = &v16;
      v5[1] = (__int64 **)v9;
      if ( *v9 != &v16 )
        __fastfail(3u);
      *v9 = (__int64 **)v5;
      v17 = (__int64 **)v5;
      v5 = v8;
      _InterlockedExchange64((volatile __int64 *)v6 + 13, 0LL);
    }
    v5 = (__int64 ***)*v5;
  }
  KeReleaseSpinLock(a1 + 218, v4);
  while ( 1 )
  {
    v11 = v16;
    result = &v16;
    if ( v16 == (__int64 *)&v16 )
      break;
    v13 = (__int64 *)*v16;
    if ( (__int64 **)v16[1] != &v16 || (__int64 *)v13[1] != v16 )
      __fastfail(3u);
    v16 = (__int64 *)*v16;
    v14 = (_IRP *)(v11 - 21);
    v13[1] = (__int64)&v16;
    v14->IoStatus.Status = -1073741536;
    LODWORD(v15) = -1073741536;
    WPP_RECORDER_SF_qqd(
      a1[74],
      4u,
      0xAu,
      0xAu,
      (__int64)&WPP_a98f41918b055bac341337bfc3550a7d_Traceguids,
      *a1,
      v14,
      v15);
    IofCompleteRequest(v14, 0);
  }
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v10) = 5;
    return (__int64 **)WPP_RECORDER_SF_(
                         WPP_GLOBAL_Control->DeviceExtension,
                         v10,
                         10,
                         24,
                         (__int64)&WPP_a98f41918b055bac341337bfc3550a7d_Traceguids);
  }
  return result;
}
