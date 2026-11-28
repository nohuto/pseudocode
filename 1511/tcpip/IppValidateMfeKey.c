/*
 * XREFs of IppValidateMfeKey @ 0x1C0162DAC
 * Callers:
 *     IppSetAllMulticastForwardingParameters @ 0x1C0162C08 (IppSetAllMulticastForwardingParameters.c)
 * Callees:
 *     IppFindCompartmentById @ 0x1C0061194 (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C006124C (IppDereferenceCompartment.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     IppIsInvalidSourceAddressStrict @ 0x1C016267C (IppIsInvalidSourceAddressStrict.c)
 */

bool __fastcall IppValidateMfeKey(__int64 a1, __int64 a2, __int64 a3, const IN6_ADDR *a4, int a5)
{
  bool result; // al
  volatile signed __int32 *CompartmentById; // rax

  result = a5 == 8 * *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL)
        && (CompartmentById = IppFindCompartmentById(a1, a2)) != 0LL
        && (IppDereferenceCompartment((__int64)CompartmentById),
            (*(unsigned int (__fastcall **)(__int64))(a1 + 176))(a3) == 3)
        && IppIsInvalidSourceAddressStrict(a1, a4) == 0;
  return result;
}
