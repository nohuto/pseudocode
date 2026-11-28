/*
 * XREFs of USBPORT_ValidateRootPortApi @ 0x1C003EEE8
 * Callers:
 *     USBPORT_UserClearRootPortFeature @ 0x1C0038BC0 (USBPORT_UserClearRootPortFeature.c)
 *     USBPORT_UserSetRootPortFeature @ 0x1C0039070 (USBPORT_UserSetRootPortFeature.c)
 *     USBPORT_GetRootPortStatus @ 0x1C003CB6C (USBPORT_GetRootPortStatus.c)
 *     USBPORT_UserRawResetPort @ 0x1C003E45C (USBPORT_UserRawResetPort.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D580 (USBPORT_AssertSig.c)
 *     __security_check_cookie @ 0x1C0021390 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0021470 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall USBPORT_ValidateRootPortApi(__int64 a1, unsigned int a2)
{
  ULONG_PTR v2; // rbx
  _DWORD v5[4]; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v2, *(_DWORD *)v2, 0x4F444648u);
  (*(void (__fastcall **)(_QWORD, _DWORD *))(*(_QWORD *)(v2 + 1096) + 304LL))(*(_QWORD *)(v2 + 1088), v5);
  return a2 <= v5[0] && a2 && (*(_BYTE *)(v2 + 1676) & 4) == 0;
}
