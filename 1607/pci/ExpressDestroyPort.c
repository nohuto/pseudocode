/*
 * XREFs of ExpressDestroyPort @ 0x1C00142BC
 * Callers:
 *     PciDestroyDevice @ 0x1C001314C (PciDestroyDevice.c)
 *     ExpressBridgeProcessMaxPayloadSize @ 0x1C002CD14 (ExpressBridgeProcessMaxPayloadSize.c)
 *     ExpressProcessNewPort @ 0x1C002E5E0 (ExpressProcessNewPort.c)
 *     PciProcessNewDevice @ 0x1C00305A0 (PciProcessNewDevice.c)
 * Callees:
 *     <none>
 */

void __fastcall ExpressDestroyPort(__int64 a1)
{
  _QWORD **v1; // rax
  __int64 v3; // rax
  void *v4; // rcx
  void *v5; // rcx

  v1 = *(_QWORD ***)(a1 + 72);
  if ( v1 )
  {
    if ( (_QWORD **)**v1 == v1 )
      **v1 = 0LL;
    ExFreePoolWithTag(*(PVOID *)(a1 + 72), 0x42696350u);
  }
  v3 = *(_QWORD *)(a1 + 8);
  if ( v3 )
    *(_QWORD *)(v3 + 136) = 0LL;
  v4 = *(void **)(a1 + 1544);
  if ( v4 )
    ExFreePoolWithTag(v4, 0x42696350u);
  v5 = *(void **)(a1 + 1632);
  if ( v5 )
    ExFreePoolWithTag(v5, 0x42696350u);
  ExFreePoolWithTag((PVOID)a1, 0x42696350u);
}
