/*
 * XREFs of UsbDevice_RegisterCompositeDevice @ 0x1C0009B38
 * Callers:
 *     Controller_EvtDefaultIoInternalDeviceControl @ 0x1C000E4C0 (Controller_EvtDefaultIoInternalDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0001268 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0001330 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_q @ 0x1C000158C (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qD @ 0x1C0007138 (WPP_RECORDER_SF_qD_ea_1C0007138.c)
 *     WPP_RECORDER_SF_qdd @ 0x1C0007200 (WPP_RECORDER_SF_qdd.c)
 *     _guard_dispatch_icall_nop @ 0x1C0019FD0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001A340 (memset.c)
 */

__int64 __fastcall UsbDevice_RegisterCompositeDevice(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v5; // r14
  int v7; // ebx
  __int64 v8; // rsi
  KIRQL v9; // al
  KSPIN_LOCK *v10; // rcx
  KIRQL v11; // dl
  __int64 v12; // rax
  unsigned int v13; // edx
  char *v14; // r9
  __int64 v15; // rcx
  __int64 v16; // r8
  int v18; // [rsp+20h] [rbp-60h]
  __int64 v19; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v20[7]; // [rsp+48h] [rbp-38h] BYREF
  void *v21; // [rsp+B8h] [rbp+38h] BYREF

  v19 = 0LL;
  v5 = (_QWORD *)a3;
  if ( !a2 || !a3 )
  {
    WPP_RECORDER_SF_(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      5u,
      0x34u,
      (__int64)&WPP_ca3569ab30c1f6102bd0a7ec46f521c0_Traceguids);
    v7 = -1073741811;
LABEL_19:
    if ( v19 )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
             WdfDriverGlobals,
             a4,
             (unsigned int)v7);
  }
  if ( *(_WORD *)(a2 + 2) != 24 )
  {
    WPP_RECORDER_SF_qdd((__int64)WPP_GLOBAL_Control->DeviceExtension, a2, a3, 0x35u, v18);
LABEL_5:
    v7 = -1073741811;
    goto LABEL_19;
  }
  if ( *(_WORD *)a2 != 256 )
  {
    WPP_RECORDER_SF_qD((__int64)WPP_GLOBAL_Control->DeviceExtension, a2, a3, a4, v18);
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
      (__int64)&WPP_ca3569ab30c1f6102bd0a7ec46f521c0_Traceguids,
      *(_DWORD *)(a2 + 20));
    goto LABEL_5;
  }
  memset(v20, 0, sizeof(v20));
  v20[3] = 0x100000001LL;
  v20[4] = *(_QWORD *)(a1 + 16);
  LODWORD(v20[0]) = 56;
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *, _QWORD, __int64, __int64, __int64 *, void **))(WdfFunctions_01015 + 1536))(
         WdfDriverGlobals,
         v20,
         (unsigned int)ExDefaultNonPagedPoolType,
         1145260117LL,
         40 * v8,
         &v19,
         &v21);
  if ( v7 < 0 )
  {
    WPP_RECORDER_SF_(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      5u,
      0x38u,
      (__int64)&WPP_ca3569ab30c1f6102bd0a7ec46f521c0_Traceguids);
    goto LABEL_19;
  }
  memset(v21, 0, 40 * v8);
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 320));
  v10 = (KSPIN_LOCK *)(a1 + 320);
  v11 = v9;
  if ( *(_QWORD *)(a1 + 312) )
  {
    KeReleaseSpinLock(v10, v9);
    WPP_RECORDER_SF_q(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      5u,
      0x39u,
      (__int64)&WPP_ca3569ab30c1f6102bd0a7ec46f521c0_Traceguids,
      *(_QWORD *)(a1 + 312));
    v7 = -1073741436;
    goto LABEL_19;
  }
  *(_QWORD *)(a1 + 304) = v21;
  v12 = v19;
  v19 = 0LL;
  *(_QWORD *)(a1 + 312) = v12;
  *(_DWORD *)(a1 + 296) = v8;
  KeReleaseSpinLock(v10, v11);
  v13 = 0;
  if ( (_DWORD)v8 )
  {
    v14 = (char *)v21;
    v15 = 0LL;
    v16 = 0LL;
    do
    {
      *(_DWORD *)&v14[v15] = v13++;
      v15 += 40LL;
      *(_DWORD *)((char *)v21 + v15 - 36) = 1668183366;
      *(_QWORD *)((char *)v21 + v15 - 32) = a1;
      v14 = (char *)v21;
      *v5++ = (char *)v21 + v16;
      v16 += 40LL;
    }
    while ( v13 < (unsigned int)v8 );
  }
  v7 = 0;
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
           WdfDriverGlobals,
           a4,
           (unsigned int)v7);
}
