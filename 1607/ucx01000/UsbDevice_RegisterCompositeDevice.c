/*
 * XREFs of UsbDevice_RegisterCompositeDevice @ 0x1C0009A88
 * Callers:
 *     Controller_EvtDefaultIoInternalDeviceControl @ 0x1C000E440 (Controller_EvtDefaultIoInternalDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0001268 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0001330 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_q @ 0x1C000158C (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qD @ 0x1C0007018 (WPP_RECORDER_SF_qD_ea_1C0007018.c)
 *     WPP_RECORDER_SF_qdd @ 0x1C00070E0 (WPP_RECORDER_SF_qdd.c)
 *     _guard_dispatch_icall_nop @ 0x1C001A0D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001A440 (memset.c)
 */

__int64 __fastcall UsbDevice_RegisterCompositeDevice(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v5; // r14
  int v7; // ebx
  __int64 v8; // rsi
  __int64 (__fastcall *v9)(PWDF_DRIVER_GLOBALS, _QWORD *, _QWORD, __int64, __int64, __int64 *, void **); // rax
  KIRQL v10; // al
  KSPIN_LOCK *v11; // rcx
  KIRQL v12; // dl
  __int64 v13; // rax
  unsigned int v14; // edx
  char *v15; // r9
  __int64 v16; // rcx
  __int64 v17; // r8
  int v19; // [rsp+20h] [rbp-60h]
  __int64 v20; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v21[7]; // [rsp+48h] [rbp-38h] BYREF
  void *v22; // [rsp+B8h] [rbp+38h] BYREF

  v20 = 0LL;
  v5 = (_QWORD *)a3;
  if ( !a2 || !a3 )
  {
    WPP_RECORDER_SF_(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      5u,
      0x34u,
      (__int64)&WPP_ca601bf506cb3b5b3e65ba7d761adedc_Traceguids);
    v7 = -1073741811;
LABEL_19:
    if ( v20 )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
             WdfDriverGlobals,
             a4,
             (unsigned int)v7);
  }
  if ( *(_WORD *)(a2 + 2) != 24 )
  {
    WPP_RECORDER_SF_qdd((__int64)WPP_GLOBAL_Control->DeviceExtension, a2, a3, 0x35u, v19);
LABEL_5:
    v7 = -1073741811;
    goto LABEL_19;
  }
  if ( *(_WORD *)a2 != 256 )
  {
    WPP_RECORDER_SF_qD((__int64)WPP_GLOBAL_Control->DeviceExtension, a2, a3, a4, v19);
    goto LABEL_5;
  }
  v8 = *(unsigned int *)(a2 + 20);
  if ( (unsigned int)(v8 - 1) > 0xFE )
  {
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      5u,
      0x37u,
      (__int64)&WPP_ca601bf506cb3b5b3e65ba7d761adedc_Traceguids,
      *(_DWORD *)(a2 + 20));
    goto LABEL_5;
  }
  memset(v21, 0, sizeof(v21));
  v21[3] = 0x100000001LL;
  v21[4] = *(_QWORD *)(a1 + 16);
  v9 = *(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *, _QWORD, __int64, __int64, __int64 *, void **))(WdfFunctions_01015 + 1536);
  LODWORD(v21[0]) = 56;
  v7 = v9(WdfDriverGlobals, v21, (unsigned int)ExDefaultNonPagedPoolType, 1145260117LL, 40 * v8, &v20, &v22);
  if ( v7 < 0 )
  {
    WPP_RECORDER_SF_(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      5u,
      0x38u,
      (__int64)&WPP_ca601bf506cb3b5b3e65ba7d761adedc_Traceguids);
    goto LABEL_19;
  }
  memset(v22, 0, 40 * v8);
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 336));
  v11 = (KSPIN_LOCK *)(a1 + 336);
  v12 = v10;
  if ( *(_QWORD *)(a1 + 328) )
  {
    KeReleaseSpinLock(v11, v10);
    WPP_RECORDER_SF_q(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      5u,
      0x39u,
      (__int64)&WPP_ca601bf506cb3b5b3e65ba7d761adedc_Traceguids,
      *(_QWORD *)(a1 + 328));
    v7 = -1073741436;
    goto LABEL_19;
  }
  *(_QWORD *)(a1 + 320) = v22;
  v13 = v20;
  v20 = 0LL;
  *(_QWORD *)(a1 + 328) = v13;
  *(_DWORD *)(a1 + 312) = v8;
  KeReleaseSpinLock(v11, v12);
  v14 = 0;
  if ( (_DWORD)v8 )
  {
    v15 = (char *)v22;
    v16 = 0LL;
    v17 = 0LL;
    do
    {
      *(_DWORD *)&v15[v16] = v14++;
      v16 += 40LL;
      *(_DWORD *)((char *)v22 + v16 - 36) = 1668183366;
      *(_QWORD *)((char *)v22 + v16 - 32) = a1;
      v15 = (char *)v22;
      *v5++ = (char *)v22 + v17;
      v17 += 40LL;
    }
    while ( v14 < (unsigned int)v8 );
  }
  v7 = 0;
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
           WdfDriverGlobals,
           a4,
           (unsigned int)v7);
}
