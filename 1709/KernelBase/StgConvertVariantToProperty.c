/*
 * XREFs of StgConvertVariantToProperty @ 0x1800EB1C0
 * Callers:
 *     <none>
 * Callees:
 *     RaiseException @ 0x180013FE0 (RaiseException.c)
 */

SERIALIZEDPROPERTYVALUE *__stdcall StgConvertVariantToProperty(
        const PROPVARIANT *pvar,
        USHORT CodePage,
        SERIALIZEDPROPERTYVALUE *pprop,
        ULONG *pcb,
        PROPID pid,
        BOOLEAN fReserved,
        ULONG *pcIndirect)
{
  RaiseException(0xC0000139, 1u, 0, 0LL);
  return 0LL;
}
