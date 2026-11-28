/*
 * XREFs of USBPORT_SelectiveSuspendRegistry @ 0x1C0007B20
 * Callers:
 *     USBPORT_StartDevice @ 0x1C00085E0 (USBPORT_StartDevice.c)
 * Callees:
 *     USBPORT_GetRegistryKeyValueForPdo @ 0x1C0009120 (USBPORT_GetRegistryKeyValueForPdo.c)
 *     USBPORT_AssertSig @ 0x1C000FAD0 (USBPORT_AssertSig.c)
 */

bool __fastcall USBPORT_SelectiveSuspendRegistry(__int64 a1)
{
  ULONG_PTR v1; // rbx
  __int64 v2; // r8
  __int64 v3; // rcx
  int v5; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  v5 = 0;
  USBPORT_AssertSig(v1);
  LOBYTE(v2) = 1;
  USBPORT_GetRegistryKeyValueForPdo(v3, *(_QWORD *)(v1 + 1024), v2, L"HcDisableAllSelectiveSuspend", 58, &v5, 4);
  return v5 == 0;
}
