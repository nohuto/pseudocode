/*
 * XREFs of USBPORTBUSIF_SetUsbPortMiniDumpFlags @ 0x1C0035680
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000FAD0 (USBPORT_AssertSig.c)
 */

LONG_PTR __fastcall USBPORTBUSIF_SetUsbPortMiniDumpFlags(ULONG_PTR a1)
{
  ULONG_PTR v2; // rbx
  _QWORD *v3; // rdi
  ULONG_PTR v4; // rbx
  LONG_PTR result; // rax
  void *v6; // rdi

  USBPORT_AssertSig(a1, *(_DWORD *)a1, 0x43737542u);
  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  USBPORT_AssertSig(v2, *(_DWORD *)v2, 0x4F445052u);
  v3 = *(_QWORD **)(v2 + 16);
  v4 = v3[8];
  USBPORT_AssertSig(v4, *(_DWORD *)v4, 0x4F444648u);
  *(_DWORD *)(v4 + 5960) = 0;
  *(_QWORD *)(v4 + 5952) = 0LL;
  result = ObfReferenceObject(v3);
  v6 = (void *)_InterlockedExchange64(&USBPORT_CurrentFdo, (__int64)v3);
  if ( v6 )
    return ObfDereferenceObject(v6);
  return result;
}
