/*
 * XREFs of UsbDevice_EvtRemoteWakeRequestCancel @ 0x1C000A1F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C001AC00 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C001B090 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001B4C0 (memset.c)
 */

__int64 __fastcall UsbDevice_EvtRemoteWakeRequestCancel(__int64 a1)
{
  __int64 v2; // rbx
  _QWORD *v3; // rdi
  KIRQL v4; // al
  __int64 v5; // rcx
  _QWORD v7[5]; // [rsp+20h] [rbp-38h] BYREF

  memset(v7, 0, sizeof(v7));
  LOWORD(v7[0]) = 40;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2128))(WdfDriverGlobals, a1, v7);
  v2 = v7[1];
  v3 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
                   WdfDriverGlobals,
                   v7[2],
                   off_1C00200C8);
  v4 = KeAcquireSpinLockRaiseToDpc(v3 + 42);
  v5 = *(_QWORD *)(v2 + 8);
  if ( v5 )
  {
    if ( v3[41] )
    {
      *(_QWORD *)(v5 + 24) = 0LL;
      *(_QWORD *)(v5 + 32) = 0LL;
    }
  }
  else
  {
    v3[43] = 0LL;
    v3[44] = 0LL;
  }
  KeReleaseSpinLock(v3 + 42, v4);
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
           WdfDriverGlobals,
           a1,
           3221225760LL);
}
