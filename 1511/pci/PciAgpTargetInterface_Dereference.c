/*
 * XREFs of PciAgpTargetInterface_Dereference @ 0x1C0049280
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG_PTR __fastcall PciAgpTargetInterface_Dereference(__int64 a1)
{
  LONG_PTR result; // rax

  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 1468), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return ObfDereferenceObject(*(PVOID *)(a1 + 64));
  return result;
}
