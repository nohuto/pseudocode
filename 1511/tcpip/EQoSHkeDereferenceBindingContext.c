/*
 * XREFs of EQoSHkeDereferenceBindingContext @ 0x1C014BE48
 * Callers:
 *     EQoSHkeDeregister @ 0x1C01DE8B0 (EQoSHkeDeregister.c)
 *     EQoSHkeRegister @ 0x1C01E1900 (EQoSHkeRegister.c)
 * Callees:
 *     <none>
 */

void EQoSHkeDereferenceBindingContext()
{
  __int64 v0; // rcx

  v0 = EQoSHkeBindingContext;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)EQoSHkeBindingContext, 0xFFFFFFFE) == 3 )
    NmrClientDetachProviderComplete(*(HANDLE *)(v0 + 24));
}
