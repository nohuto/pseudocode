/*
 * XREFs of InetDeleteCompartment @ 0x1C01B2444
 * Callers:
 *     InetCreateOrReferenceCompartmentById @ 0x1C00B4A60 (InetCreateOrReferenceCompartmentById.c)
 *     InetDereferenceCompartmentById @ 0x1C01B24AC (InetDereferenceCompartmentById.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall InetDeleteCompartment(__int64 a1, _QWORD *a2)
{
  (*(void (__fastcall **)(_QWORD, _QWORD))(a1 + 344))(a2[4], *(unsigned int *)a2);
  ExFreePoolWithTag(a2, 0x6F436E49u);
}
