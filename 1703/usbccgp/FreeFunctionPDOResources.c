/*
 * XREFs of FreeFunctionPDOResources @ 0x1C002937C
 * Callers:
 *     PrepareParentFDOForRemove @ 0x1C000F458 (PrepareParentFDOForRemove.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C0005AB0 (WPP_RECORDER_SF_qd.c)
 *     UsbcDereferencePdo @ 0x1C0011A9C (UsbcDereferencePdo.c)
 *     WaitForSignal @ 0x1C0021040 (WaitForSignal.c)
 *     FreeResourcesForFunctionSuspend @ 0x1C002940C (FreeResourcesForFunctionSuspend.c)
 */

void __fastcall FreeFunctionPDOResources(__int64 a1)
{
  int v2; // [rsp+30h] [rbp-18h]

  v2 = *(_DWORD *)(a1 + 4);
  WPP_RECORDER_SF_qd(
    *(_QWORD *)(a1 + 392),
    4u,
    2u,
    0x2Au,
    (__int64)&WPP_33a5a79d9bf438b5e956f002c926aece_Traceguids,
    *(_QWORD *)(a1 + 224),
    v2);
  FreeResourcesForFunctionSuspend(a1);
  *(_DWORD *)(a1 + 24) = *(_DWORD *)(a1 + 20);
  *(_DWORD *)(a1 + 20) = 10;
  UsbcDereferencePdo(a1);
  WaitForSignal((PVOID)(a1 + 312), "removeEvent", *(_QWORD *)(a1 + 392));
  IoDeleteDevice(*(PDEVICE_OBJECT *)(a1 + 224));
}
